// Fill out your copyright notice in the Description page of Project Settings.


#include "SkeleManGoobEventManager.h"

ASkeleManGoobEventManager* ASkeleManGoobEventManager::Instance = nullptr;

// Sets default values
ASkeleManGoobEventManager::ASkeleManGoobEventManager()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
}

// Called when the game starts or when spawned
void ASkeleManGoobEventManager::BeginPlay()
{
	Super::BeginPlay();
	Instance = this;
}

// Called every frame
void ASkeleManGoobEventManager::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

