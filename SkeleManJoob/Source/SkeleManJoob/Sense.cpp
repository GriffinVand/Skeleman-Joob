// Fill out your copyright notice in the Description page of Project Settings.


#include "Sense.h"
#include "Kismet/GameplayStatics.h"

USense::USense()
{
	ElapsedTime = 0;
	SenseCooldown = 1;
	LoseTargetCooldown = 1;
	TargetFound = false;
	TargetAspect = EAspect::Player;
}

void USense::UpdateSense(UWorld* World, ABaseEnemy* Enemy)
{
	ElapsedTime += UGameplayStatics::GetWorldDeltaSeconds(World);
	if (ElapsedTime >= SenseCooldown) { PerformSense(World, Enemy); ElapsedTime = 0; }
}

void USense::PerformSense(UWorld* World, ABaseEnemy* Enemy)
{
	UE_LOG(LogTemp, Warning, TEXT("Try PerformSense()"));
}
