// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.


#include "AR_PlayerController.h"

#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "Re_ActRogueLike/Player/AR_InteractionComponent.h"
#include "Re_ActRogueLike/Re_ActRoguelikeTypes.h"

AAR_PlayerController::AAR_PlayerController()
{
	// In derived data only BP class - ClassDefaults - Controller - Transform...
	// Set '...Attach to Pawn' as true so that the InteractionComponent will match the position of this Controller Class's PawnOwner 
	
	InteractionComponent = CreateDefaultSubobject<UAR_InteractionComponent>(TEXT("InteractionComp"));
	
}

void AAR_PlayerController::BeginPlay()
{
	Super::BeginPlay();
	
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = 
		ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		Subsystem->AddMappingContext(DefaultMappingContext, 0);
	}
}

void AAR_PlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	
	UEnhancedInputComponent* EnhancedInputComponent = Cast<UEnhancedInputComponent>(InputComponent);
	
	EnhancedInputComponent->BindAction(IA_Interact, ETriggerEvent::Triggered, this, &AAR_PlayerController::StartInteract);
}

FGenericTeamId AAR_PlayerController::GetGenericTeamId() const
{
	return FGenericTeamId(TEAM_ID_PLAYERS);
}

void AAR_PlayerController::StartInteract()
{
	InteractionComponent->PrimaryInteraction();
}
