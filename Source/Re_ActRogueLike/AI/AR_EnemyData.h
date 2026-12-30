// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "AR_EnemyData.generated.h"

class UAR_Action;
/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_EnemyData : public UDataAsset
{
	GENERATED_BODY()
	
public:
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TSubclassOf<APawn> EnemyClass;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TArray<TSubclassOf<UAR_Action>> Actions;
 	
	// Example: Behavior Tree (BTComp) from AI Controller...
	
};
