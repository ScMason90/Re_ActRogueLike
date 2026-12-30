// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "GenericTeamAgentInterface.h"
#include "GameFramework/PlayerController.h"
#include "AR_PlayerController.generated.h"

class UInputAction;
class UInputMappingContext;
class UAR_InteractionComponent;

/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API AAR_PlayerController : public APlayerController, public IGenericTeamAgentInterface
{
	GENERATED_BODY()
	
public:
	
	AAR_PlayerController();
	
	virtual FGenericTeamId GetGenericTeamId() const override;
	
protected:
	
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> DefaultMappingContext;
	
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_Interact;
	
	UPROPERTY(EditDefaultsOnly, Category = "Components")
	TObjectPtr<UAR_InteractionComponent> InteractionComponent;
	
	virtual void BeginPlay() override;
	
	virtual void SetupInputComponent() override;
	
	void StartInteract();
	
};
