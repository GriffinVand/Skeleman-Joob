// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMState.h"
#include "RespondToCallState.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API URespondToCallState : public UFSMState
{
	GENERATED_BODY()

public:
	URespondToCallState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Reason(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Act(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void OnExit(UWorld* World, ABaseEnemy* Enemy) override;

	
protected:
	FVector CallLocation = FVector::ZeroVector;
};
