// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseEnemy.h"
#include "WizardNPC.generated.h"

/**
 * 
 */
UCLASS()
class SKELEMANJOOB_API AWizardNPC : public ABaseEnemy
{
	GENERATED_BODY()

protected:
	virtual void ConstructFSM() override;
	
public:
	UFUNCTION(BlueprintCallable)
	virtual void StartTalking();
	UFUNCTION(BlueprintCallable)
	virtual void StopTalking();

};
