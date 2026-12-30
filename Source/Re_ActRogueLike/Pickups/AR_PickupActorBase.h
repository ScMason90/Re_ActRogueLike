// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AR_PickupActorBase.generated.h"

class USphereComponent;
class UStaticMeshComponent;

UCLASS(Abstract)
class RE_ACTROGUELIKE_API AAR_PickupActorBase : public AActor
{
	GENERATED_BODY()

public:
	
	// Sets default values for this actor's properties
	AAR_PickupActorBase();

protected:
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USphereComponent> OverlapComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UStaticMeshComponent> MeshComponent;		// Considering leave this to SubClasses 
	
	UFUNCTION()
	virtual void OnActorOverlapped(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

public:
	
	virtual void PostInitializeComponents() override;
	
};
