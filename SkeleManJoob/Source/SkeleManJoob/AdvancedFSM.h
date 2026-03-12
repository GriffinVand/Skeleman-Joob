// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMEnums.h"
#include "FSMState.h"
#include "AdvancedFSM.generated.h"

/**
 * 
 */
class ABaseEnemy;

UCLASS()
class SKELEMANJOOB_API UAdvancedFSM : public UObject
{
	GENERATED_BODY()

public:

	void AddState(UFSMState* State);

	void RemoveState(EFSMStateID StateID);
	
	void PerformTransition(EFSMTransition Transition);

	void UpdateCurrentState(UWorld* World, ABaseEnemy* Enemy);

	EFSMStateID GetCurrentStateID() const { return CurrentStateID; }

	UPROPERTY()
	ABaseEnemy* Owner;
	
private:
	UPROPERTY()
	TArray<UFSMState*> States;
	UPROPERTY()
	UFSMState* CurrentState;
	UPROPERTY()
	EFSMStateID CurrentStateID = EFSMStateID::None;
	
};
