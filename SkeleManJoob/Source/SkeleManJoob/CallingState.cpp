// Fill out your copyright notice in the Description page of Project Settings.


#include "CallingState.h"

#include "BaseEnemy.h"
#include "SkeleManGoobEventManager.h"

UCallingState::UCallingState()
{
	StateID = EFSMStateID::Calling;
}

void UCallingState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	UE_LOG(LogTemp, Warning, TEXT("CallingState::OnEnter"));
	TimeToBuff = 0.f;
	if (ASkeleManGoobEventManager::Instance) { ASkeleManGoobEventManager::Instance->OnCallToLocation.Broadcast(Enemy->GetActorLocation(), Enemy); }
}

void UCallingState::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	if (TimeToBuff >= MaxTimeToBuff)
	{
		Enemy->PerformTransition(EFSMTransition::SpecialReady);
	}
}

void UCallingState::Act(UWorld* World, ABaseEnemy* Enemy)
{
	TimeToBuff += World->GetDeltaSeconds();
}

void UCallingState::OnExit(UWorld* World, ABaseEnemy* Enemy)
{
	TimeToBuff = 0.f;
	UE_LOG(LogTemp, Warning, TEXT("CallingState::OnExit"));
}