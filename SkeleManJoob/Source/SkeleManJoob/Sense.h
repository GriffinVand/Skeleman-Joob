// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AspectEnums.h"
#include "Sense.generated.h"

/**
 * 
 */
class ABaseEnemy;

UCLASS()
class SKELEMANJOOB_API USense : public UObject
{
	GENERATED_BODY()

public:
	USense();
	
protected:
	EAspect TargetAspect;
	float ElapsedTime;
	float SenseCooldown;
	float LoseTargetCooldown;
	bool TargetFound;
	
	
public:
	virtual void UpdateSense(UWorld* World, ABaseEnemy* Enemy);
	virtual void PerformSense(UWorld* World, ABaseEnemy* Enemy);
	bool IsTargetFound() const { return TargetFound; }
	void SetTargetAspect(EAspect NewAspect) { TargetAspect = NewAspect; }
	
};
