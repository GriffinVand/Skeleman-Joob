// Fill out your copyright notice in the Description page of Project Settings.


#include "BaseEnemy.h"
#include "AdvancedFSM.h"
#include "BaseEnemyAIController.h"
#include "Animation/AnimInstance.h"
#include "Animation/AnimMontage.h"
#include "PatrolState.h"
#include "Sense.h"
#include "SkeleManGoobEventManager.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
ABaseEnemy::ABaseEnemy()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	MaxHealth = 1;
	CurrentHealth = MaxHealth;
	AttackRate = 4.f;
	AttackRateMax = 6.f;
	AttackTimer = 0.f;
	AttackRange = 1500.f;
	IsAttacking = false;
	Type = EEnemyType::None;
	AIControllerClass = ABaseEnemyAIController::StaticClass();
	BuffLocation = CreateDefaultSubobject<USceneComponent>(TEXT("BuffLocation"));
	BuffLocation->SetupAttachment(GetRootComponent());
}

void ABaseEnemy::PerformTransition(EFSMTransition Transition)
{
	UE_LOG(LogTemp, Display, TEXT("Perform Transition"));
	FSM->PerformTransition(Transition);
}

void ABaseEnemy::PerformAttack()
{
	if (AttackTimer <= 0)
	{
		if (!IsAttacking)
		{
			AttackTimer = FMath::RandRange(AttackRate, AttackRateMax);
			//IsAttacking = true;
			PlayAttackMontage("Base Attack");
			UE_LOG(LogTemp, Display, TEXT("Base Attack"));
		}
	}
}


// Called when the game starts or when spawned
void ABaseEnemy::BeginPlay()
{
	Super::BeginPlay();
	AIController = Cast<ABaseEnemyAIController>(GetController());
	if (!AIController) { UE_LOG(LogTemp, Error, TEXT("AIController is null")); }
	if (ASkeleManGoobEventManager::Instance)
	{
		ASkeleManGoobEventManager::Instance->OnCallToLocation.AddDynamic(this, &ABaseEnemy::CalledToLocation);
		ASkeleManGoobEventManager::Instance->OnReleaseLocation.AddDynamic(this, &ABaseEnemy::ReleasedFromLocation);
	}
	else UE_LOG(LogTemp, Warning, TEXT("EventManagerNotFound"))
	ConstructFSM();
}

void ABaseEnemy::ConstructFSM()
{
	FSM = NewObject<UAdvancedFSM>();
	FSM->Owner = this;
	UPatrolState* PatrolState = NewObject<UPatrolState>();
	PatrolState->AddTransition(EFSMTransition::SeeTarget, EFSMStateID::Attack);
	FSM->AddState(PatrolState);

	Sense = NewObject<USense>();
}

// Called every frame
void ABaseEnemy::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	AttackTimer -= DeltaTime;

	if (Sense && FSM)
	{
		Sense->UpdateSense(GetWorld(), this);
		FSM->UpdateCurrentState(GetWorld(), this);
	}

}

// Called to bind functionality to input
void ABaseEnemy::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void ABaseEnemy::PlayAttackMontage(FName MontageName)
{
	if (UAnimInstance* AnimInstance = GetMesh()->GetAnimInstance())
	{
		AnimInstance->OnMontageEnded.RemoveDynamic(this, &ABaseEnemy::OnAttackEnded);
		AnimInstance->OnMontageEnded.AddDynamic(this, &ABaseEnemy::OnAttackEnded);
		UAnimMontage* MontageToPlay = EnemyMontages.Contains(MontageName) ? EnemyMontages[MontageName] : nullptr;
		AnimInstance->Montage_Play(MontageToPlay);
	}
	else { IsAttacking = false; } //Just reset if anim instance isn't found
}

void ABaseEnemy::OnAttackEnded(UAnimMontage* Montage, bool bInterrupted)
{
	IsAttacking = false;
	if (UAnimInstance* AnimInstance = GetMesh()->GetAnimInstance())
	{
		AnimInstance->OnMontageEnded.RemoveDynamic(this, &ABaseEnemy::OnAttackEnded);	
	}
}

void ABaseEnemy::CalledToLocation(FVector Location, ABaseEnemy* CallingEnemy)
{
	if (CurrentHealth < MaxHealth || bAlwaysRespondToBuff)
	{
		UE_LOG(LogTemp, Display, TEXT("CalledToLocation"));
		TargetEnemy = CallingEnemy;
		TargetLocation = Location;
		PerformTransition(EFSMTransition::CalledToLocation);	
	}
}

void ABaseEnemy::ReleasedFromLocation()
{
	UE_LOG(LogTemp, Display, TEXT("Received Release Event"));
	PerformTransition(EFSMTransition::LoseTarget);
}

void ABaseEnemy::OnTakeDamage(int Damage)
{
	if (FSM->GetCurrentStateID() == EFSMStateID::Patrol) { PerformTransition(EFSMTransition::SeeTarget); }
	UE_LOG(LogTemp, Display, TEXT("TakeDamage"));
	CurrentHealth -= Damage;
	if (CurrentHealth <= 0)
	{
		if (DeathSound) { UGameplayStatics::PlaySoundAtLocation(this, DeathSound, GetActorLocation()); }
		PerformTransition(EFSMTransition::NoHealth);
	}
	else if (HurtSound)
	{
		UGameplayStatics::PlaySoundAtLocation(this, HurtSound, GetActorLocation());
		PlayAttackMontage("Base Hit Reaction");
	}
}




