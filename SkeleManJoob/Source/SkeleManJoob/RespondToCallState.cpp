// Fill out your copyright notice in the Description page of Project Settings.


#include "RespondToCallState.h"

#include "BaseEnemy.h"
#include "Kismet/GameplayStatics.h"

URespondToCallState::URespondToCallState()
{
	StateID = EFSMStateID::RespondToCall;	
}

void URespondToCallState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy->GetEnemyTargetLocation() != FVector::ZeroVector && Enemy->AIController)
	{
		CallLocation = Enemy->GetEnemyTargetLocation();
		Enemy->AIController->ClearFocus(EAIFocusPriority::Gameplay);
		Enemy->AIController->MoveToTargetLocation(CallLocation);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("Could not get call location or ai so back to chase"));
		Enemy->PerformTransition(EFSMTransition::LoseTarget);
	}
}

void URespondToCallState::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	if (FVector::Dist(Enemy->GetActorLocation(), CallLocation) < 300 && Enemy->AIController)
	{
		Enemy->AIController->StopMovement();
		if (ACharacter* Player = UGameplayStatics::GetPlayerCharacter(World, 0))
		{
			Enemy->AIController->SetFocus(Player);
			if (FVector::Distance(Player->GetActorLocation(), Enemy->GetActorLocation()) <= Enemy->GetAttackRange())
			{
				Enemy->PerformAttack();
			}
		}
	}
	if (Enemy->GetCallingEnemy() == nullptr || Enemy->GetCallingEnemy()->GetCurrentStateID() == EFSMStateID::Dead)
	{
		UE_LOG(LogTemp, Warning, TEXT("Something is wrong leave respond to call state. Enemy probably dead"));
		Enemy->PerformTransition(EFSMTransition::LoseTarget);
	}
}

void URespondToCallState::Act(UWorld* World, ABaseEnemy* Enemy)
{
	
}

void URespondToCallState::OnExit(UWorld* World, ABaseEnemy* Enemy)
{
	
}


