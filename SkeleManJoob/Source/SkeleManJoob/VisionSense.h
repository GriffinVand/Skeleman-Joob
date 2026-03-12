// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Sense.h"
#include "VisionSense.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UVisionSense : public USense
{
	GENERATED_BODY()
	
public:
	UVisionSense();

protected:
	float ViewRange;
	float ViewAngle;
	virtual void PerformSense(UWorld* World, ABaseEnemy* Enemy) override;
	virtual bool IsInFOV(ABaseEnemy* Enemy, AActor* Actor);
};
