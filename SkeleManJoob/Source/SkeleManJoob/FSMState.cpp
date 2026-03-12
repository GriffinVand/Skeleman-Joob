// Fill out your copyright notice in the Description page of Project Settings.


#include "FSMState.h"

UFSMState::UFSMState()
{
	StateID = EFSMStateID::None;
}


void UFSMState::AddTransition(EFSMTransition Transition, EFSMStateID ResultingStateID)
{
	if (!Transitions.Contains(Transition))
	{
		Transitions.Add(Transition, ResultingStateID);
		UE_LOG(LogTemp, Display, TEXT("Transition added %s"), *UEnum::GetValueAsString(Transition));
	}
	else
	{
		Transitions[Transition] = StateID;
		UE_LOG(LogTemp, Display, TEXT("Transition changed"));
	}
}

EFSMStateID UFSMState::GetOutputState(EFSMTransition Transition)
{
	if (Transitions.Contains(Transition))
	{
		return Transitions[Transition];
	}
	return EFSMStateID::None;
}

