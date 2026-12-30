// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Re_ActRogueLike/Core/AR_InteractionInterface.h"
#include "AR_ItemChest.generated.h"


class UStaticMeshComponent;


/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API AAR_ItemChest : public AActor, public IAR_InteractionInterface
{
	GENERATED_BODY()

public:
	
	// Sets default values for this actor's properties
	AAR_ItemChest();

protected:
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UStaticMeshComponent> BaseMesh;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UStaticMeshComponent> LidMesh;
	
	float TargetPitch;

public:
	
	virtual void Interact_Implementation(APawn* InstigatorPawn) override;
	
};
