#pragma once

#include "CoreMinimal.h"
#include "FSMEnums.generated.h"

UENUM(BlueprintType)
enum class EFSMStateID : uint8
{
	None UMETA(DisplayName = "None"),
	Patrol UMETA(DisplayName = "Patrol"),
	Chase UMETA(DisplayName = "Chase"),
	Attack UMETA(DisplayName = "Attack"),
	Calling UMETA(DisplayName = "Calling"),
	Buffing UMETA(DisplayName = "Buffing"),
	RespondToCall UMETA(DisplayName = "RespondToCall"),
	Dead UMETA(DisplayName = "Dead"),
	Talking UMETA(DisplayName = "Talking")
};

UENUM(BlueprintType)
enum class EFSMTransition : uint8
{
	None UMETA(DisplayName = "None"),
	SeeTarget UMETA(DisplayName = "SeeTarget"),
	LoseTarget UMETA(DisplayName = "LoseTarget"),
	ReachTarget UMETA(DisplayName = "ReachTarget"),
	InDanger UMETA(DisplayName = "InDanger"),
	CalledToLocation UMETA(DisplayName = "CalledToLocation"),
	SpecialReady UMETA(DisplayName = "SpecialReady"),
	NoHealth UMETA(DisplayName = "NoHealth"),
	LowHealth UMETA(DisplayName = "LowHealth"),
	InteractedWith UMETA(DisplayName = "InteractedWith"),
};