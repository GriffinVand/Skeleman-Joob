// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseEnemy.h"
#include "SkeletonAttacksInterface.h"
#include "FireBall_Projectile.h"
#include "SkeletonMageEnemy.generated.h"


/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API ASkeletonMageEnemy : public ABaseEnemy, public ISkeletonAttacksInterface
{
	GENERATED_BODY()

public:

	ASkeletonMageEnemy();
	
	virtual void LaunchFireball_Implementation() override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TSubclassOf<AActor> AttackProjectile;

	UPROPERTY()
	AFireBall_Projectile* HeldFireball;
	
protected:
	virtual void ConstructFSM() override;

};
