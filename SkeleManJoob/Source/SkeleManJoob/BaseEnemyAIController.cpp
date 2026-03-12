// Fill out your copyright notice in the Description page of Project Settings.


#include "BaseEnemyAIController.h"

void ABaseEnemyAIController::MoveToTargetLocation(const FVector& TargetLocation)
{
	MoveToLocation(TargetLocation);
}

void ABaseEnemyAIController::StopMovementSlowly()
{
	FVector direction = GetPawn()->GetActorForwardVector();
	FVector currentLocation = GetPawn()->GetActorLocation();
	FVector newLocation = currentLocation + (50 * direction);
	MoveToTargetLocation(newLocation);
}

