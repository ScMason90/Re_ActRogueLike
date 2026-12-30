// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "AR_GameInstance.generated.h"

/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_GameInstance : public UGameInstance
{
	GENERATED_BODY()
	
public:
	
	UPROPERTY(Transient)
	TArray<TWeakObjectPtr<APawn>> AliveEnemies;
	
	virtual void OnWorldChanged(UWorld* OldWorld, UWorld* NewWorld) override;
	
};
