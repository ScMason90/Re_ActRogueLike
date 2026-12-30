// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "AR_AnimInstance.generated.h"

struct FGameplayTag;
class UAR_ActionSystemComponent;
/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_AnimInstance : public UAnimInstance
{
	GENERATED_BODY()
	
public:
	
	virtual void NativeInitializeAnimation() override;
	
	virtual void NativeBeginPlay() override;
	
protected:
	
	UPROPERTY(Transient, BlueprintReadOnly, Category = StatusEffects)
	bool bIsSprinting;
	
	UPROPERTY(Transient, BlueprintReadOnly, Category = StatusEffects)
	bool bIsStunned;
	
	UPROPERTY(Transient, BlueprintReadOnly)
	TObjectPtr<UAR_ActionSystemComponent> ASComp;	// ActionSystemComponent
	
	UFUNCTION()
	void OnTagUpdated(FGameplayTag UpdatedTag, int32 NewCount);
	
};
