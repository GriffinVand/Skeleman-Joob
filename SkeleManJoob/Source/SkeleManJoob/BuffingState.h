// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseEnemy.h"
#include "FSMState.h"
#include "BuffingState.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UBuffingState : public UFSMState
{
	GENERATED_BODY()

protected:
	float DangerRange = 100.f;

	UPROPERTY()
	float ExitTimer = 0.f;
	float ExitDelay = 2.f;
	
public:
	
	UBuffingState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;
	
	virtual void Reason(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Act(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void OnExit(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void BuffNearby(UWorld* World, ABaseEnemy* Enemy);
	
};
