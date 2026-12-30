// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "Misc/App.h"
#include "UObject/SoftObjectPtr.h"
#include "AR_DeveloperSettings.generated.h"

class USoundBase;
class FApp;
class UStaticMesh;
/**
 * 
 */
UCLASS(Config=Game, DefaultConfig)
class RE_ACTROGUELIKE_API UAR_DeveloperSettings : public UDeveloperSettings
{
	GENERATED_BODY()
	
public:
	
	UPROPERTY(Config, EditDefaultsOnly, Category = Pickups)
	TSoftObjectPtr<UStaticMesh> CoinPickupMesh;
	
	UPROPERTY(Config, EditDefaultsOnly, Category = Pickups)
	TSoftObjectPtr<USoundBase> CoinPickupSound;
	
	UPROPERTY(Config, EditDefaultsOnly, Category = Pickups)
	FName CoinPickupTriggerParameter;
	
	virtual FName GetCategoryName() const override
	{
		return FApp::GetProjectName();
	}
	
};
