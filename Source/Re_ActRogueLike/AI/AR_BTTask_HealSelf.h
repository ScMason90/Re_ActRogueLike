// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTTaskNode.h"
#include "AR_BTTask_HealSelf.generated.h"

// introduce a runtime prop-struct and override GetNodeMemory when design need keep runtime info between each instance

/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_BTTask_HealSelf : public UBTTaskNode
{
	GENERATED_BODY()

public:
	
	UAR_BTTask_HealSelf();

	UPROPERTY(EditAnywhere, Category = "Magnitude")
	float HealAmount = +50.0f;
	
	virtual EBTNodeResult::Type ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;
};
