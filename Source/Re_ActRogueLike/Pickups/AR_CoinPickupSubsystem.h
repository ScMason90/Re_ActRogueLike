// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "AR_CoinPickupSubsystem.generated.h"

class UAudioComponent;
struct FPrimitiveInstanceId;
class UInstancedStaticMeshComponent;
/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_CoinPickupSubsystem : public UTickableWorldSubsystem
{
	GENERATED_BODY()

public:
	
	virtual void OnWorldBeginPlay(UWorld& InWorld) override;
	
	virtual void Tick(float DeltaTime) override;
	
	virtual TStatId GetStatId() const override
	{
		RETURN_QUICK_DECLARE_CYCLE_STAT(UAR_CoinPickupSubsystem, STATGROUP_Tickables);
	};

protected:
	
	void OnPickupMeshLoadComplete(const FSoftObjectPath& SoftObjectPath, UObject* LoadedObject);
	
	void OnPickupSoundLoadComplete(const FSoftObjectPath& SoftObjectPath, UObject* LoadedObject);
	
	void PlayPickupSound();
	
	UPROPERTY()
	TObjectPtr<UInstancedStaticMeshComponent> WorldISM;
	
	UPROPERTY()
	TObjectPtr<UAudioComponent> WorldAudioComponent;
	
	/* Cached param from Developer Settings for 'Input' event ... 
	 * Corresponding in specific 'USoundBase' MetaSound asset set as 'WorldAudioComponent'.*/
	FName CoinPickupTriggerParamName;
	
	TArray<FVector/*, FNonshrinkingAllocator*/> CoinLocations;
	TArray<int32/*, FNonshrinkingAllocator*/> CoinAmounts;
	TArray<FPrimitiveInstanceId> MeshIDs;
	
public:
	
	void AddCoinPickups(TArray<FVector> NewLocations, TArray<int32> NewAmounts);
	
	void RemoveCoinPickup(int32 IndexToRemove);
	
};
