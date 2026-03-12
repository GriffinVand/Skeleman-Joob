// Fill out your copyright notice in the Description page of Project Settings.


#include "DeadState.h"

#include "BaseEnemy.h"
#include "SkeleManGoobEventManager.h"
#include "Components/CapsuleComponent.h"

UDeadState::UDeadState()
{
	StateID = EFSMStateID::Dead;
}

void UDeadState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	if (ASkeleManGoobEventManager::Instance) { ASkeleManGoobEventManager::Instance->OnEnemyKilled.Broadcast(); }
	if (Enemy->GetMesh() && Enemy->GetCapsuleComponent())
	{
		Enemy->GetMesh()->SetAnimInstanceClass(nullptr);
		Enemy->GetCapsuleComponent()->SetCollisionEnabled(ECollisionEnabled::NoCollision);
		Enemy->GetMesh()->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
		Enemy->GetMesh()->SetSimulatePhysics(true);
		Enemy->GetMesh()->SetAllBodiesSimulatePhysics(true);
	}
	Enemy->SetLifeSpan(5.f);
}
