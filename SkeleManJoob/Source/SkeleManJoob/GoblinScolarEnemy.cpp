// Fill out your copyright notice in the Description page of Project Settings.


#include "GoblinScolarEnemy.h"

#include "AdvancedFSM.h"
#include "AttackState.h"
#include "BuffingState.h"
#include "CallingState.h"
#include "ChaseState.h"
#include "DeadState.h"
#include "PatrolState.h"
#include "VisionSense.h"
#include "Kismet/GameplayStatics.h"

AGoblinScolarEnemy::AGoblinScolarEnemy()
{
	HeldProjectile = nullptr;
	MaxHealth = 20;
	CurrentHealth = MaxHealth;
	AttackRateMax = 2.5f;
	AttackRate = 2.f;
	AttackRange = 1000.f;
	Type = EEnemyType::Scholar;
}


void AGoblinScolarEnemy::PerformAttack()
{
	if (BuffTimer >= BuffTimerMax)
	{
		BuffTimer = 0.f;
		UE_LOG(LogTemp, Warning, TEXT("Transition to calling"))
		PerformTransition(EFSMTransition::SpecialReady);	
	}
	else if (AttackTimer <= 0)
	{
		if (!IsAttacking)
		{
			AttackTimer = FMath::RandRange(AttackRate, AttackRateMax);
			IsAttacking = true;
			PlayAttackMontage("Base Attack");
			UE_LOG(LogTemp, Display, TEXT("Base Attack"));
		}
	}
}

void AGoblinScolarEnemy::LaunchFireball_Implementation()
{
	FVector FireballLocation = GetMesh()->GetSocketLocation("Fireball_Socket");
	FVector PlayerLocation = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0)->GetActorLocation();
	FVector DirectionToPlayer = (PlayerLocation - FireballLocation);
	DirectionToPlayer.Normalize();
	FRotator FireballRotation = FRotationMatrix::MakeFromX(DirectionToPlayer).Rotator();
	HeldProjectile = GetWorld()->SpawnActor<AFireBall_Projectile>(AttackProjectile, FireballLocation, FireballRotation);
	UE_LOG(LogTemp, Warning, TEXT("LaunchGreenFireball"));
}



void AGoblinScolarEnemy::ConstructFSM()
{
	FSM = NewObject<UAdvancedFSM>();
	FSM->Owner = this;
	UPatrolState* PatrolState = NewObject<UPatrolState>();
	PatrolState->AddTransition(EFSMTransition::SeeTarget, EFSMStateID::Chase);
	PatrolState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UAttackState* AttackState = NewObject<UAttackState>();
	AttackState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Chase);
	AttackState->AddTransition(EFSMTransition::SpecialReady, EFSMStateID::Calling);
	AttackState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UChaseState* ChaseState = NewObject<UChaseState>();
	ChaseState->AddTransition(EFSMTransition::ReachTarget, EFSMStateID::Attack);
	ChaseState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UCallingState* CallingState = NewObject<UCallingState>();
	CallingState->AddTransition(EFSMTransition::SpecialReady, EFSMStateID::Buffing);
	CallingState->AddTransition(EFSMTransition::InDanger, EFSMStateID::Attack);
	CallingState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UBuffingState* BuffingState = NewObject<UBuffingState>();
	BuffingState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Chase);
	BuffingState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UDeadState* DeadState = NewObject<UDeadState>();

	FSM->AddState(PatrolState);
	FSM->AddState(AttackState);
	FSM->AddState(ChaseState);
	FSM->AddState(BuffingState);
	FSM->AddState(CallingState);
	FSM->AddState(DeadState);
	
	Sense = NewObject<UVisionSense>();
}

void AGoblinScolarEnemy::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (FSM->GetCurrentStateID() == EFSMStateID::Attack || FSM->GetCurrentStateID() == EFSMStateID::Chase)
	{
		BuffTimer += DeltaTime;
	}
}

void AGoblinScolarEnemy::OnTakeDamage(int Damage)
{
	Super::OnTakeDamage(Damage);
	if (FSM->GetCurrentStateID() == EFSMStateID::Calling)
	{
		PerformTransition(EFSMTransition::InDanger);
	}
}






