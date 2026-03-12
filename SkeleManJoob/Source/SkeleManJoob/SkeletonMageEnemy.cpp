// Fill out your copyright notice in the Description page of Project Settings.


#include "SkeletonMageEnemy.h"
#include "AdvancedFSM.h"
#include "AttackState.h"
#include "PatrolState.h"
#include "ChaseState.h"
#include "DeadState.h"
#include "RespondToCallState.h"
#include "SkeleManGoobEventManager.h"
#include "VisionSense.h"
#include "Kismet/GameplayStatics.h"

ASkeletonMageEnemy::ASkeletonMageEnemy()
{
	AttackRateMax = 6.f;
	AttackRate = 4.f;
	MaxHealth = 5;
	CurrentHealth = MaxHealth;
	Type = EEnemyType::Mage;
	HeldFireball = nullptr;
}


void ASkeletonMageEnemy::LaunchFireball_Implementation()
{
	FVector FireballLocation = GetMesh()->GetSocketLocation("Fireball_Socket");
	FVector PlayerLocation = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0)->GetActorLocation();
	FVector DirectionToPlayer = (PlayerLocation - FireballLocation);
	DirectionToPlayer.Normalize();
	FRotator FireballRotation = FRotationMatrix::MakeFromX(DirectionToPlayer).Rotator();
	HeldFireball = GetWorld()->SpawnActor<AFireBall_Projectile>(AttackProjectile, FireballLocation, FireballRotation);
	UE_LOG(LogTemp, Warning, TEXT("LaunchFireball"));
}



void ASkeletonMageEnemy::ConstructFSM()
{
	FSM = NewObject<UAdvancedFSM>();
	FSM->Owner = this;
	UPatrolState* PatrolState = NewObject<UPatrolState>();
	PatrolState->AddTransition(EFSMTransition::SeeTarget, EFSMStateID::Chase);
	PatrolState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UAttackState* AttackState = NewObject<UAttackState>();
	AttackState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Chase);
	AttackState->AddTransition(EFSMTransition::CalledToLocation, EFSMStateID::RespondToCall);
	AttackState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UChaseState* ChaseState = NewObject<UChaseState>();
	ChaseState->AddTransition(EFSMTransition::ReachTarget, EFSMStateID::Attack);
	ChaseState->AddTransition(EFSMTransition::CalledToLocation, EFSMStateID::RespondToCall);
	ChaseState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	URespondToCallState* RespondToCallState = NewObject<URespondToCallState>();
	RespondToCallState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Chase);
	RespondToCallState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UDeadState* DeadState = NewObject<UDeadState>();
	FSM->AddState(PatrolState);
	FSM->AddState(AttackState);
	FSM->AddState(ChaseState);
	FSM->AddState(RespondToCallState);
	FSM->AddState(DeadState);

	Sense = NewObject<UVisionSense>();
}


