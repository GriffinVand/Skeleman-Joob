#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "SkeletonAttacksInterface.generated.h"

UINTERFACE(MinimalAPI)
class USkeletonAttacksInterface : public UInterface
{
	GENERATED_BODY()
};

class SKELEMANJOOB_API ISkeletonAttacksInterface
{
GENERATED_BODY()
	
public:
	
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
	void LaunchFireball();
	
};