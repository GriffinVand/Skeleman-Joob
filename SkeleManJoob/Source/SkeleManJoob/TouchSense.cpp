// Fill out your copyright notice in the Description page of Project Settings.


#include "TouchSense.h"

#include "AspectInterface.h"
#include "BaseEnemy.h"

UTouchSense::UTouchSense()
{
	SenseCooldown = 0.5f;
	LoseTargetCooldown = 1.f;
	TouchRange = 250.f;
}

void UTouchSense::PerformSense(UWorld* World, ABaseEnemy* Enemy)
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
			FCollisionShape::MakeSphere(TouchRange)
			);
		//DrawDebugSphere(World, Enemy->GetActorLocation(), TouchRange, 12, FColor::Red);
		if (bHit)
		{
			for (const FHitResult& Hit : HitsResults)
			{
				AActor* HitActor = Hit.GetActor();
				if (HitActor && HitActor->Implements<UAspectInterface>())
				{
					EAspect ActorAspect = IAspectInterface::Execute_GetAspect(HitActor);
					if (ActorAspect == TargetAspect)
					{
						TargetFound = true;
					}
				}
			}
		}
	}
}



