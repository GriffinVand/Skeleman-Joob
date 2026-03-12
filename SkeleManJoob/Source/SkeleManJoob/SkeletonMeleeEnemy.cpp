// Fill out your copyright notice in the Description page of Project Settings.


#include "SkeletonMeleeEnemy.h"

#include "AdvancedFSM.h"
#include "AttackState.h"
#include "PatrolState.h"
#include "ChaseState.h"
#include "DeadState.h"
#include "RespondToCallState.h"
#include "SkeleManGoobEventManager.h"
#include "VisionSense.h"

class URespondToCallState;

ASkeletonMeleeEnemy::ASkeletonMeleeEnemy()
{
	AttackRateMax = 5.f;
	AttackRate = 3.f;
	MaxHealth =7;
	CurrentHealth = MaxHealth;
	AttackRange = 150.f;
	Type = EEnemyType::Swordsman;
}


void ASkeletonMeleeEnemy::ConstructFSM()
{
	FSM = NewObject<UAdvancedFSM>();
	FSM->Owner = this;
	UPatrolState* PatrolState = NewObject<UPatrolState>();
	PatrolState->AddTransition(EFSMTransition::SeeTarget, EFSMStateID::Chase);
	PatrolState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UChaseState* ChaseState = NewObject<UChaseState>();
	ChaseState->AddTransition(EFSMTransition::ReachTarget, EFSMStateID::Attack);
	ChaseState->AddTransition(EFSMTransition::CalledToLocation, EFSMStateID::RespondToCall);
	ChaseState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UAttackState* AttackState = NewObject<UAttackState>();
	AttackState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Chase);
	AttackState->AddTransition(EFSMTransition::CalledToLocation, EFSMStateID::RespondToCall);
	AttackState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	URespondToCallState* RespondToCallState = NewObject<URespondToCallState>();
	RespondToCallState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Chase);
	RespondToCallState->AddTransition(EFSMTransition::NoHealth, EFSMStateID::Dead);
	UDeadState* DeadState = NewObject<UDeadState>();
	FSM->AddState(PatrolState);
	FSM->AddState(ChaseState);
	FSM->AddState(AttackState);
	FSM->AddState(RespondToCallState);
	FSM->AddState(DeadState);

	Sense = NewObject<UVisionSense>();
}
