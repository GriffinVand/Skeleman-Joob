// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseEnemy.h"
#include "SkeletonMeleeEnemy.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API ASkeletonMeleeEnemy : public ABaseEnemy
{
	GENERATED_BODY()
	
public:
	ASkeletonMeleeEnemy();
	
protected:
	virtual void ConstructFSM() override;
};
