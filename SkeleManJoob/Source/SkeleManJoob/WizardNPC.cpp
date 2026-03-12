// Fill out your copyright notice in the Description page of Project Settings.


#include "WizardNPC.h"

#include "PatrolState.h"
#include "Talking.h"
#include "VisionSense.h"

void AWizardNPC::ConstructFSM()
{
	FSM = NewObject<UAdvancedFSM>();
	FSM->Owner = this;
	UPatrolState* PatrolState = NewObject<UPatrolState>();
	PatrolState->AddTransition(EFSMTransition::InteractedWith, EFSMStateID::Talking);
	UTalking* TalkingState = NewObject<UTalking>();
	TalkingState->AddTransition(EFSMTransition::LoseTarget, EFSMStateID::Patrol);

	FSM->AddState(PatrolState);
	FSM->AddState(TalkingState);

	Sense = NewObject<UVisionSense>();
	Sense->SetTargetAspect(EAspect::Enemy);
}

void AWizardNPC::StartTalking()
{
	PerformTransition(EFSMTransition::InteractedWith);
}

void AWizardNPC::StopTalking()
{
	PerformTransition(EFSMTransition::LoseTarget);
}
