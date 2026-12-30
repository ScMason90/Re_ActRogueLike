// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "AR_InteractionComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class RE_ACTROGUELIKE_API UAR_InteractionComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	
	// Sets default values for this component's properties
	UAR_InteractionComponent();

protected:
	
	UPROPERTY(EditDefaultsOnly, Category = "Interaction")
	float InteractionRadius = 800.0f;
	
	UPROPERTY(EditDefaultsOnly, Category = "Interaction")
	float DistanceToWeightScale = 2.0f;
	
	UPROPERTY(EditDefaultsOnly, Category = "Interaction")
	float DirectionWeightScale = 1.0;
	
	UPROPERTY()
	TObjectPtr<AActor> SelectedActor;

public:
	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType,
	                           FActorComponentTickFunction* ThisTickFunction) override;
	
	void PrimaryInteraction();
	
};
