// Fill out your copyright notice in the Description page of Project Settings.


#include "AdvancedFSM.h"

#include "BaseEnemy.h"

void UAdvancedFSM::AddState(UFSMState* State)
{
	if (States.Num() == 0)
	{
		States.Add(State);
		CurrentState = State;
		CurrentStateID = CurrentState->StateID;
		CurrentState->OnEnter(Owner->GetWorld(), Owner);
		UE_LOG(LogTemp, Display, TEXT("First State %s added"), *UEnum::GetValueAsString(State->StateID));
	}
	else if (!States.Contains(State))
	{
		States.Add(State);
		UE_LOG(LogTemp, Display, TEXT("State %s added"), *UEnum::GetValueAsString(State->StateID));
	}
}

void UAdvancedFSM::RemoveState(EFSMStateID StateID)
{
	for ( UFSMState* State : States)
	{
		if (State->StateID == StateID)
		{
			States.Remove(State);
			return;
		}
	}
}

void UAdvancedFSM::PerformTransition(EFSMTransition Transition)
{
	EFSMStateID OutputStateID = CurrentState->GetOutputState(Transition);
	if (OutputStateID == EFSMStateID::None)
	{
		UE_LOG(LogTemp, Display, TEXT("Current State does not have a transition for %s"), *UEnum::GetValueAsString(Transition));
	}
	else
	{
		for (UFSMState* State : States)
		{
			if (State->StateID == OutputStateID)
			{
				CurrentState->OnExit(Owner->GetWorld(), Owner);
				CurrentState = State;
				CurrentStateID = CurrentState->StateID;
				UE_LOG(LogTemp, Display, TEXT("Set Current State To %s"), *UEnum::GetValueAsString(State->StateID));
				CurrentState->OnEnter(Owner->GetWorld(), Owner);
				return;
			}
		}
		UE_LOG(LogTemp,Warning, TEXT("Output state not found"))
	}
}

void UAdvancedFSM::UpdateCurrentState(UWorld* World, ABaseEnemy* Enemy)
{
	if (CurrentState && Owner)
	{
		CurrentState->Reason(Owner->GetWorld(), Owner);
		CurrentState->Act(Owner->GetWorld(), Owner);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("No owner or current state"));
	}
}




