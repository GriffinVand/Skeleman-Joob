// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMState.h"
#include "ChaseState.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UChaseState : public UFSMState
{
	GENERATED_BODY()

public:

	UChaseState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;
	
	virtual void Reason(UWorld* World, ABaseEnemy* enemy) override;
	
	virtual void Act(UWorld* World, ABaseEnemy* enemy) override;

	virtual void OnExit(UWorld* World, ABaseEnemy* Enemy) override;
};
