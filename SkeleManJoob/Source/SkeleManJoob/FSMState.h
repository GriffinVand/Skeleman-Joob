// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMEnums.h"
#include "FSMState.generated.h"

/**
 * 
 */
class ABaseEnemy;

UCLASS()
class SKELEMANJOOB_API UFSMState : public UObject
{
	GENERATED_BODY()

public:

	UFSMState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) {}
	
	virtual void Reason(UWorld* World, ABaseEnemy* Enemy) {}

	virtual void Act(UWorld* World, ABaseEnemy* Enemy) {}

	virtual void OnExit(UWorld* World, ABaseEnemy* Enemy) {}

	void AddTransition(EFSMTransition Transition, EFSMStateID ResultingStateID);

	EFSMStateID GetOutputState(EFSMTransition Transition);

	UPROPERTY()
	EFSMStateID StateID;

protected:
	
	UPROPERTY()
	TMap<EFSMTransition, EFSMStateID> Transitions;
};
