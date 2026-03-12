// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "BaseEnemyAIController.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API ABaseEnemyAIController : public AAIController
{
	GENERATED_BODY()
	
public:
	void MoveToTargetLocation(const FVector& TargetLocation);

	void StopMovementSlowly();
};
