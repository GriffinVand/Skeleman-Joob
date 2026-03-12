// Fill out your copyright notice in the Description page of Project Settings.


#include "Talking.h"

#include "BaseEnemy.h"
#include "Kismet/GameplayStatics.h"

UTalking::UTalking()
{
	StateID = EFSMStateID::Talking;
}


void UTalking::OnEnter(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy->AIController)
	{
		Enemy->AIController->StopMovementSlowly();
		APawn* Player = UGameplayStatics::GetPlayerPawn(Enemy, 0);\
		if (Player) { Enemy->AIController->SetFocus(Player); }
	}
}

void UTalking::Reason(UWorld* World, ABaseEnemy* Enemy)
{
	
}

void UTalking::Act(UWorld* World, ABaseEnemy* Enemy)
{
	
}

void UTalking::OnExit(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy->AIController) { Enemy->AIController->ClearFocus(EAIFocusPriority::Gameplay); }
}



