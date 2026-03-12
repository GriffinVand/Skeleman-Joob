// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AdvancedFSM.h"
#include "Sense.h"
#include "FSMEnums.h"
#include "BaseEnemyAIController.h"
#include "NiagaraSystem.h"
#include "GameFramework/Character.h"
#include "BaseEnemy.generated.h"

UENUM(BlueprintType)
enum class EEnemyType : uint8
{
	None UMETA(DisplayName = "None"),
	Mage UMETA(DisplayName = "Mage"),
	Swordsman UMETA(DisplayName = "Swordsman"),
	Scholar UMETA(DisplayName = "Scholar"),
};

class UAdvancedFSM;

UCLASS()
class SKELEMANJOOB_API ABaseEnemy : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ABaseEnemy();

	void PerformTransition(EFSMTransition Transition);

	virtual void PerformAttack();

	UPROPERTY()
	ABaseEnemyAIController* AIController;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float AttackRate;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float AttackRateMax;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float AttackTimer;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float AttackRange;

	void PlayAttackMontage(FName MontageName);
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	bool bAlwaysRespondToBuff = false;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	virtual void ConstructFSM();
	
	UPROPERTY()
	UAdvancedFSM* FSM;
	
	UPROPERTY()
	USense* Sense;

	UPROPERTY()
	bool IsAttacking;

	UPROPERTY()
	EEnemyType Type;

	UPROPERTY()
	FVector TargetLocation = FVector::ZeroVector;

	UPROPERTY()
	ABaseEnemy* TargetEnemy = nullptr;

	UFUNCTION(BlueprintCallable)
	void OnAttackEnded(UAnimMontage* Montage, bool bInterrupted);

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	USoundBase* HurtSound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	USoundBase* DeathSound;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UAnimMontage* HitReactionMontage;

public:

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	USceneComponent* BuffLocation;
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	float GetAttackRange() { return AttackRange; }
	
	USense* GetSense() { return Sense; }

	UAdvancedFSM* GetFSM() { return FSM; }

	UFUNCTION(BlueprintCallable)
	EFSMStateID GetCurrentStateID() { return FSM ? FSM->GetCurrentStateID() : EFSMStateID::None; }
	
	bool GetIsAttacking() { return IsAttacking; }

	FVector GetEnemyTargetLocation() const { return TargetLocation; }
	ABaseEnemy* GetCallingEnemy() const { return TargetEnemy; }
	
	UFUNCTION(BlueprintCallable)
	EEnemyType GetEnemyType() { return Type; }
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TMap<FName, UAnimMontage*> EnemyMontages;

	UFUNCTION()
	virtual void CalledToLocation(FVector Location, ABaseEnemy* CallingEnemy);

	UFUNCTION()
	virtual void ReleasedFromLocation();

	//
	//Health and Damage
	//
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int MaxHealth;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int CurrentHealth;
	UFUNCTION(BlueprintCallable)
	virtual void OnTakeDamage(int Damage);
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UNiagaraSystem* HealSystem;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	USoundBase* HealSound;

};
