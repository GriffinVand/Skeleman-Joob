// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SkeleManGoobEventManager.generated.h"

class ABaseEnemy;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGoToLocationEvent, FVector, TargetLocation, ABaseEnemy*, CallingEnemy);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FReleaseLocationEvent);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FEnemyKilled);

UCLASS()
class SKELEMANJOOB_API ASkeleManGoobEventManager : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ASkeleManGoobEventManager();

	static ASkeleManGoobEventManager* Instance;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	

public:


	UPROPERTY(BlueprintAssignable)
	FEnemyKilled OnEnemyKilled;
	
	UPROPERTY(BlueprintAssignable)
	FGoToLocationEvent OnCallToLocation;

	UPROPERTY(BlueprintAssignable)
	FReleaseLocationEvent OnReleaseLocation;

	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
