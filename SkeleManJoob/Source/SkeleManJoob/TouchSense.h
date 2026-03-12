// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Sense.h"
#include "UObject/NoExportTypes.h"
#include "TouchSense.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API UTouchSense : public USense
{
	GENERATED_BODY()

public:
	UTouchSense();


protected:
	float TouchRange;
	virtual void PerformSense(UWorld* World, ABaseEnemy* Enemy) override;
};
