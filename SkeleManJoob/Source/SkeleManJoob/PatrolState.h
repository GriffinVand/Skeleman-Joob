// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FSMState.h"
#include "PatrolState.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UPatrolState : public UFSMState
{
	GENERATED_BODY()

public:

	UPatrolState();

	virtual void OnEnter(UWorld* World, ABaseEnemy* Enemy) override;
	
	virtual void Reason(UWorld* World, ABaseEnemy* Enemy) override;

	virtual void Act(UWorld* World, ABaseEnemy* Enemy) override;
protected:
	UPROPERTY()
	FVector TargetLocation;

	float IdleTimer = 0.f;
	float MinIdleTime = 3.f;
	float MaxIdleTime = 6.f;
	bool Idling = false;

	FVector FindNewTargetLocation(UWorld* World, ABaseEnemy* Enemy);

	void StartIdling();
};
