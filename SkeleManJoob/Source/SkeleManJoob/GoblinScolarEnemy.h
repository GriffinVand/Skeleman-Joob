// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseEnemy.h"
#include "FireBall_Projectile.h"
#include "SkeletonAttacksInterface.h"
#include "GoblinScolarEnemy.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API AGoblinScolarEnemy : public ABaseEnemy, public ISkeletonAttacksInterface
{
	GENERATED_BODY()

public:
	AGoblinScolarEnemy();

	virtual void PerformAttack() override;

	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UNiagaraSystem* BuffEffect;
	
protected:
	virtual void ConstructFSM() override;

	UPROPERTY()
	float BuffTimer = 0.f;
	UPROPERTY()
	float BuffTimerMax = 10.f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TSubclassOf<AActor> AttackProjectile;

	UPROPERTY()
	AFireBall_Projectile* HeldProjectile;

	virtual void LaunchFireball_Implementation() override;

	virtual void OnTakeDamage(int Damage) override;
};
