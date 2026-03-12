// Fill out your copyright notice in the Description page of Project Settings.


#include "VisionSense.h"
#include "AspectInterface.h"
#include "BaseEnemy.h"
#include "Kismet/GameplayStatics.h"

UVisionSense::UVisionSense()
{
	SenseCooldown = 0.5f;
	LoseTargetCooldown = 1.f;
	ViewRange = 2000.f;
	ViewAngle = 720.f;
}

void UVisionSense::PerformSense(UWorld* World, ABaseEnemy* Enemy)
{
	if (Enemy && World)
	{
		TArray<FHitResult> HitsResults;
		bool bHit = World->SweepMultiByChannel(
			HitsResults,
			Enemy->GetActorLocation(),
			Enemy->GetActorLocation(),
			FQuat::Identity,
			ECC_Visibility,
			FCollisionShape::MakeSphere(ViewRange)
			);
		if (bHit)
		{
			for (const FHitResult& Hit : HitsResults)
			{
				AActor* HitActor = Hit.GetActor();
				if (HitActor && HitActor->Implements<UAspectInterface>())
				{
					//UE_LOG(LogTemp, Warning, TEXT("Hit actor has aspect"));
					EAspect ActorAspect = IAspectInterface::Execute_GetAspect(HitActor);
					if (ActorAspect == TargetAspect)
					{
						//UE_LOG(LogTemp, Warning, TEXT("Hit actor is target aspect"));
						FVector DirectionToActor = HitActor->GetActorLocation() - Enemy->GetActorLocation();
						DirectionToActor.Normalize();
						if (IsInFOV(Enemy, HitActor))
						{
							//UE_LOG(LogTemp, Warning, TEXT("Hit actor in fov"));
							TArray<AActor*> Enemies;
							UGameplayStatics::GetAllActorsOfClass(World, ABaseEnemy::StaticClass(), Enemies);
							FCollisionQueryParams Params;
							Params.AddIgnoredActors(Enemies);
							FVector direction = (HitActor->GetActorLocation() - Enemy->GetActorLocation());
							direction.Normalize();
							FHitResult HitResult;
							World->LineTraceSingleByChannel(HitResult, Enemy->GetActorLocation(), Enemy->GetActorLocation() + DirectionToActor * 3000, ECollisionChannel::ECC_Visibility, Params);
							//UE_LOG(LogTemp, Warning, TEXT("Line trace"));
							//DrawDebugLine(World, Enemy->GetActorLocation(), Enemy->GetActorLocation() + DirectionToActor * 3000, FColor::Red, true, 4.f, false, 2.f);
							//UE_LOG(LogTemp, Warning, TEXT("%s"), *HitResult.ToString());
							if (HitResult.GetActor() == HitActor)
							{
								UE_LOG(LogTemp, Display, TEXT("Found Target"));
								TargetFound = true;
								return;
							}
						}
					}
				}
			}
		}
	}
	TargetFound = false;
	UE_LOG(LogTemp, Display, TEXT("Cant Find Target"));
}

bool UVisionSense::IsInFOV(ABaseEnemy* Enemy, AActor* Actor)
{
	FVector EnemyLocation = Enemy->GetActorLocation();
	FVector EnemyForwardVector = Enemy->GetActorForwardVector();
	FVector ActorLocation = Actor->GetActorLocation();
	FVector DirectionToActor = (ActorLocation - EnemyLocation).GetSafeNormal();
	float DotProduct = FVector::DotProduct(EnemyForwardVector, DirectionToActor);
	float AngleToActor = FMath::RadiansToDegrees(FMath::Acos(DotProduct));

	if (AngleToActor < ViewAngle / 2)
	{
		return true;
	}
	return false;
}


