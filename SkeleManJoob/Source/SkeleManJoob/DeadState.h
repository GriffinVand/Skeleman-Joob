// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMState.h"
#include "DeadState.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UDeadState : public UFSMState
{
	GENERATED_BODY()

public:
	UDeadState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;
};
