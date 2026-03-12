// Fill out your copyright notice in the Description page of Project Settings.


#include "BuffingState.h"
#include "BaseEnemy.h"
#include "GoblinScolarEnemy.h"
#include "NiagaraComponent.h"
#include "NiagaraFunctionLibrary.h"
#include "SkeleManGoobEventManager.h"
#include "Kismet/GameplayStatics.h"

UBuffingState::UBuffingState()
{
	StateID = EFSMStateID::Buffing;
}

void UBuffingState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	UE_LOG(LogTemp, Warning, TEXT("UBuffingState::OnEnter"));
	ExitTimer = 0.f;
	Enemy->PlayAttackMontage("Buff Attack");
	BuffNearby(World, Enemy);
}


void UBuffingState::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	if (!Enemy->GetIsAttacking() && ExitTimer >= ExitDelay)
	{
		UE_LOG(LogTemp, Warning, TEXT("Exit buffing and release enemies"));
		if (ASkeleManGoobEventManager::Instance) { ASkeleManGoobEventManager::Instance->OnReleaseLocation.Broadcast(); }
		Enemy->PerformTransition(EFSMTransition::LoseTarget);
	}
}

void UBuffingState::Act(UWorld* World, ABaseEnemy* Enemy)
{
	ExitTimer += World->GetDeltaSeconds();
}

void UBuffingState::OnExit(UWorld* World, ABaseEnemy* Enemy)
{
	
	ExitTimer = 0.f;
	UE_LOG(LogTemp, Warning, TEXT("UBuffingState::OnExit"));
}

void UBuffingState::BuffNearby(UWorld* World, ABaseEnemy* Enemy)
{
	UE_LOG(LogTemp, Warning, TEXT("UBuffingState::BuffNearby"));
	FVector Start = Enemy->GetActorLocation();
	FVector End = Start;
	TArray<FHitResult> OutHits;
	
	bool bHit = World->SweepMultiByChannel(
		OutHits,
		Start,
		End,
		FQuat::Identity,
		ECC_WorldDynamic,
		FCollisionShape::MakeSphere(1000.f)
	);
	//DrawDebugSphere(World, Enemy->GetActorLocation(), 1000.f, 20, FColor::White, true);
	if (bHit)
	{
		if (Enemy->HealSound) { UGameplayStatics::PlaySoundAtLocation(Enemy, Enemy->HealSound, Enemy->GetActorLocation()); }
		if (AGoblinScolarEnemy* Goblin = Cast<AGoblinScolarEnemy>(Enemy))
		{
			UE_LOG(LogTemp, Warning, TEXT("Try Spawn Buff Effect"));
			UNiagaraComponent* BuffSystem = UNiagaraFunctionLibrary::SpawnSystemAtLocation(World, Goblin->BuffEffect, Enemy->GetActorLocation() + Enemy->BuffLocation->GetRelativeLocation(),FRotator::ZeroRotator, FVector(1, 1, 1), true, true);
			//BuffSystem->SetVectorParameter(FName("User.SpawnLocation"), FVector(0, 0, 0));
		}
		UE_LOG(LogTemp, Warning, TEXT("Hit Anything"));
		TArray<AActor*> ProcessedActors;
		for (const FHitResult& Hit : OutHits)
		{
			UE_LOG(LogTemp, Warning, TEXT("Hit Enemy"));
			ABaseEnemy* HitEnemy = Cast<ABaseEnemy>(Hit.GetActor());
			if (HitEnemy && !ProcessedActors.Contains(HitEnemy))
			{
				ProcessedActors.Add(HitEnemy);
				if (HitEnemy->HealSystem)
				{
					FVector Scale =  FVector(1, 1, 1);
					UNiagaraComponent* HealSystem =  UNiagaraFunctionLibrary::SpawnSystemAtLocation(World, HitEnemy->HealSystem, HitEnemy->GetActorLocation(), FRotator::ZeroRotator, Scale,true, true);
					HealSystem->SetVectorParameter(FName("User.SpawnLocation"), HitEnemy->GetActorLocation() + HitEnemy->BuffLocation->GetRelativeLocation());
					UE_LOG(LogTemp, Warning, TEXT("TRIED TO SPAWN SYSTEM"));
				}
				UE_LOG(LogTemp, Warning, TEXT("Buff an enemy"));
				HitEnemy->CurrentHealth = HitEnemy->MaxHealth;
			}
		}
	}
}



