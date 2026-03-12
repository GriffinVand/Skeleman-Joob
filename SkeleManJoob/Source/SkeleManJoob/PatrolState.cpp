// Fill out your copyright notice in the Description page of Project Settings.


#include "PatrolState.h"

#include "BaseEnemy.h"
#include "NavigationSystem.h"
#include "Navigation/PathFollowingComponent.h"

UPatrolState::UPatrolState()
{
	StateID = EFSMStateID::Patrol;
	TargetLocation = FVector::ZeroVector;
}

void UPatrolState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	TargetLocation = Enemy->GetActorLocation();
	UE_LOG(LogTemp, Warning, TEXT("UPatrolState::OnEnter"));
	if (Enemy->AIController)
	{
		TargetLocation = FindNewTargetLocation(World, Enemy);
		Enemy->AIController->MoveToTargetLocation(TargetLocation);
	}
}

void UPatrolState::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	if (Idling == true && IdleTimer <= 0)
	{
		Idling = false;
		TargetLocation = FindNewTargetLocation(World, Enemy);
		if (Enemy->AIController) { Enemy->AIController->MoveToTargetLocation(TargetLocation); }
	}
	if (Idling == false)
	{
		if (FVector::Distance(Enemy->GetActorLocation(), TargetLocation) < 50 && Idling == false)
		{
			StartIdling();
		}
		else if (Enemy->AIController->GetPathFollowingComponent()->GetStatus() == EPathFollowingStatus::Idle)
		{
			UE_LOG(LogTemp, Warning, TEXT("Path following idle go to idle state"));
			StartIdling();
		}
	}
	if (Enemy->GetSense())
	{
		if (Enemy->GetSense()->IsTargetFound())
		{
			Enemy->PerformTransition(EFSMTransition::SeeTarget);
			UE_LOG(LogTemp, Warning, TEXT("Transition to chase"));
		}
	}
}

void UPatrolState::Act(UWorld* World, ABaseEnemy* Enemy)
{
	if (Idling == true)
	{
		IdleTimer -= World->GetDeltaSeconds();
	}
}

FVector UPatrolState::FindNewTargetLocation(UWorld* World, ABaseEnemy* Enemy)
{
	FVector CurrentBest = Enemy->GetActorLocation();
	for (int i = 0; i < 3; i++)
	{
		FVector NextLocation;
		UNavigationSystemV1::K2_GetRandomLocationInNavigableRadius(Enemy, Enemy->GetActorLocation(), NextLocation, 2000);
		if (FVector::Dist(Enemy->GetActorLocation(), CurrentBest) < FVector::Dist(Enemy->GetActorLocation(), NextLocation))
		{
			CurrentBest = NextLocation;
		}
	}
	UE_LOG(LogTemp, Warning, TEXT("Set new target location %f, %f, %f"), CurrentBest[0], CurrentBest[1], CurrentBest[2]);
	return CurrentBest;
}

void UPatrolState::StartIdling()
{
	IdleTimer = FMath::RandRange(MinIdleTime, MaxIdleTime);
	Idling = true;
}


