// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AR_CoinTestActor.generated.h"

UCLASS()
class RE_ACTROGUELIKE_API AAR_CoinTestActor : public AActor
{
	GENERATED_BODY()

public:
	
	// Sets default values for this actor's properties
	AAR_CoinTestActor();

protected:

	UPROPERTY(VisibleAnywhere, Category = Components)
	TObjectPtr<USceneComponent> DefaultSceneComponent;

public:
	
	UFUNCTION(BlueprintCallable)
	void SpawnCoins(int32 SpawnCount);
	
};
