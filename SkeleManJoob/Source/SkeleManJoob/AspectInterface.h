#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "AspectEnums.h"
#include "AspectInterface.generated.h"

UINTERFACE(MinimalAPI)
class UAspectInterface : public UInterface
{
	GENERATED_BODY()
};

class SKELEMANJOOB_API IAspectInterface
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
	EAspect GetAspect();
};