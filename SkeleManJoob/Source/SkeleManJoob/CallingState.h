// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMState.h"
#include "CallingState.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UCallingState : public UFSMState
{
	GENERATED_BODY()

public:

	UCallingState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Reason(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Act(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void OnExit(UWorld* World, ABaseEnemy* Enemy) override;

protected:

	UPROPERTY()
	float TimeToBuff = 0.f;
	float MaxTimeToBuff = 5.f;
	float DangerRange = 200.f;
};
