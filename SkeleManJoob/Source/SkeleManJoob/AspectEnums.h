#pragma once

#include "CoreMinimal.h"
#include "AspectEnums.generated.h"

UENUM(BlueprintType)
enum class EAspect : uint8
{
	None UMETA(DisplayName = "None"),
	Player UMETA(DisplayName = "Player"),
	Enemy UMETA(DisplayName = "Enemy"),
};