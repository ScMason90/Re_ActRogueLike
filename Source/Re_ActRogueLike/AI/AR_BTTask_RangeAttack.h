// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTTaskNode.h"
#include "AR_BTTask_RangeAttack.generated.h"

// introduce a runtime prop-struct and override GetNodeMemory when design need keep runtime info between each instance

class AAR_MagicProjectile;
/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_BTTask_RangeAttack : public UBTTaskNode
{
	GENERATED_BODY()
	
protected:
	
	UPROPERTY(EditAnywhere, Category = "AI")
	FBlackboardKeySelector TargetActorKey;
 
	UPROPERTY(EditAnywhere, Category = "AI")
	FName MuzzleSocketName;
	
	// Misc projectile class?
	UPROPERTY(EditAnywhere, Category = "AI")
	TSubclassOf<AAR_MagicProjectile> ProjectileClass;
	
	UPROPERTY(EditAnywhere, Category = "AI")
	float MaxBulletSpread = 5.0f;
	
public:
	
	virtual EBTNodeResult::Type ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;
	
	UAR_BTTask_RangeAttack();
};
