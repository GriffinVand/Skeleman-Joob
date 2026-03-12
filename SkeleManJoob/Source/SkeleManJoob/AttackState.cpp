// Fill out your copyright notice in the Description page of Project Settings.


#include "AttackState.h"
#include "Kismet/GameplayStatics.h"
#include "BaseEnemy.h"

UAttackState::UAttackState()
{
	StateID = EFSMStateID::Attack;
}

void UAttackState::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy && Enemy->AIController)
	{
		if (ACharacter* Player = UGameplayStatics::GetPlayerCharacter(World, 0))
		{
			Enemy->AIController->SetFocus(Player);
		}
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("AI Controller not found"));
	}
}


void UAttackState::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	if (ACharacter* Player = UGameplayStatics::GetPlayerCharacter(World, 0))
	{
		if (FVector::Distance(Player->GetActorLocation(), Enemy->GetActorLocation()) > Enemy->GetAttackRange() || (!Enemy->GetSense()->IsTargetFound() && !Enemy->GetIsAttacking()))
		{
			Enemy->PerformTransition(EFSMTransition::LoseTarget);
		}
	}
}

void UAttackState::Act(UWorld* World, ABaseEnemy* Enemy)
{
	Enemy->PerformAttack();
}

void UAttackState::OnExit(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy->AIController) { Enemy->AIController->ClearFocus(EAIFocusPriority::Gameplay); }
}

