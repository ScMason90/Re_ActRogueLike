// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Re_ActRogueLike/GameModes/AR_GameModeBase.h"
#include "AR_PrimaryGameMode.generated.h"


struct FAR_DirectorData;

namespace EEnvQueryStatus
{
	enum Type : int;
}
struct FEnemySpawnData;
struct FEnvQueryResult;
class UCurveFloat;
class UDataTable;
class UEnvQuery;
class UEnvQueryInstanceBlueprintWrapper;


/** TODO: Legacy CreditSpawnSystem now remain an empty shell the AR_PlayerState class. 
 * And few Pickup EQS asset in this class. 
 */
UCLASS()
class RE_ACTROGUELIKE_API AAR_PrimaryGameMode : public AAR_GameModeBase
{
	GENERATED_BODY()
	
public:
	
	AAR_PrimaryGameMode();
	
	virtual void Tick(float DeltaSeconds) override;
	
	virtual void StartPlay() override;

protected:
	
	UPROPERTY(EditDefaultsOnly, Category = "Spawn System", meta = (TitleProperty = "DebugDisplayName"))
	TArray<FAR_DirectorData> Directors;
	
	UPROPERTY(EditDefaultsOnly, Category = "Spawn System")
	int32 GlobalStartingSeed = 0;	// For generate a global 'FRandomStream'
	
	void SpawnEnemyQueryCompleted(TSharedPtr<FEnvQueryResult> QueryResult, FEnemySpawnData* SelectedEnemy);
	
	void OnEnemyDataLoaded(const FSoftObjectPath& LoadedObjectPath, UObject* LoadedObject, FVector SpawnLocation, FEnemySpawnData* SelectedEnemy);
	
	bool TrySpawnEnemy(FAR_DirectorData& Director);


	/** @deprecated Legacy CreditSpawnSystem. Find some way to reuse them? */
	UFUNCTION()	
	void OnPickupSpawnQueryFinished(UEnvQueryInstanceBlueprintWrapper* QueryInstance, EEnvQueryStatus::Type QueryStatus);
	
public:
	
	UPROPERTY(EditDefaultsOnly, Category = "Legacy Spawn System | Pickup")
	TObjectPtr<UEnvQuery> PickupSpawnQuery;
	
	/** All pick-up classes used to spawn with EQS at match start */
	UPROPERTY(EditDefaultsOnly, Category = "Legacy Spawn System | Pickup")
	TArray<TSubclassOf<AActor>> PickupClasses;
	
	/** Distance required between pick-up spawn locations */
	UPROPERTY(EditDefaultsOnly, Category = "Legacy Spawn System | Pickup")
	float RequiredPickupDistance;
	
	/** Amount of pickups to spawn during match start 
	 * Please note that this amount should be larger than actual 'QueryResultLocations' amount of EQS. */
	UPROPERTY(EditDefaultsOnly, Category = "Legacy Spawn System | Pickup")
	int32 DesiredPickupCount;
	
	
	
	/** Kills all actors of a specific class - Exposed to Exec and Blueprint */
	UFUNCTION(Exec, BlueprintCallable, Category = "Debug")
	void KillAllOfClass(TSubclassOf<AActor> ClassToKill);

	/** Template version for convenient C++ usage */
	template<typename T>
	void KillAllOfClass() {KillAllOfClass(T::StaticClass());}   // Forwarding Call
	
};
