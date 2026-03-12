// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMState.h"
#include "Talking.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UTalking : public UFSMState
{
	GENERATED_BODY()

public:

	UTalking();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Reason(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Act(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void OnExit(UWorld* World, ABaseEnemy* Enemy) override;
};
