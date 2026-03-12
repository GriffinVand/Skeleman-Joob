// Fill out your copyright notice in the Description page of Project Settings.


#include "ChaseState.h"
#include "BaseEnemy.h"
#include "Kismet/GameplayStatics.h"

UChaseState::UChaseState()
{
	StateID = EFSMStateID::Chase;
}

void UChaseState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy && Enemy->AIController)
	{
		if (ACharacter* Player = UGameplayStatics::GetPlayerCharacter(World, 0))
		{
			Enemy->AIController->SetFocus(Player);
			Enemy->AIController->MoveToTargetLocation(Player->GetActorLocation());
		}
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("AI Controller not found"));
	}
}

void UChaseState::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy && Enemy->AIController)
	{
		if (ACharacter* Player = UGameplayStatics::GetPlayerCharacter(World, 0))
		{
			Enemy->AIController->MoveToTargetLocation(Player->GetActorLocation());
			float DistanceToPlayer = FVector::Distance(Player->GetActorLocation(), Enemy->GetActorLocation());
			if (DistanceToPlayer <= Enemy->GetAttackRange() && Enemy->GetSense()->IsTargetFound())
			{
				if (Enemy->AIController)
				{
					Enemy->AIController->StopMovementSlowly();
				}
				Enemy->PerformTransition(EFSMTransition::ReachTarget);
			}
		}
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("AI Controller not found"));
	}
}

void UChaseState::Act(UWorld* World, ABaseEnemy* Enemy)
{
	
}

void UChaseState::OnExit(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy->AIController) { Enemy->AIController->ClearFocus(EAIFocusPriority::Gameplay); }
}
