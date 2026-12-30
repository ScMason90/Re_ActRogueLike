// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "AR_PickupActorBase.h"
#include "AR_HealthPotion.generated.h"

class UStaticMeshComponent;

UCLASS(Abstract)
class RE_ACTROGUELIKE_API AAR_HealthPotion : public AAR_PickupActorBase
{
	GENERATED_BODY()

public:
	// Sets default values for this actor's properties
	AAR_HealthPotion();

protected:

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "SFXs&Audios")
	TObjectPtr<USoundBase> PickupSound;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "SFXs&Audios")
	TObjectPtr<USoundBase> PickupFailedSound;
	
	virtual void OnActorOverlapped(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, 
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) override;
	
public:
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "PowerUp")
	float HealingAmount = 50.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "PowerUp")
	int32 CreditCost = 100;
	
};
