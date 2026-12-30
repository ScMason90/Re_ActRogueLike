// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "AR_Action.h"
#include "AR_Action_ProjectileAttack.generated.h"

class ACharacter;
class USoundBase;
class AAR_ProjectileBase;
class UNiagaraSystem;
class UAnimMontage;
class AActor;

/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_Action_ProjectileAttack : public UAR_Action
{
	GENERATED_BODY()
	
	UAR_Action_ProjectileAttack();

public:
	
	virtual void StartAction_Implementation() override;
	
protected:
	
	/* --- Post spawn tweaking param for functionality - 'AdjustedProjSpawnTransform()' --- */
	
	UPROPERTY(EditAnywhere, Category = "ProjectileAttack")
	FName MuzzleSocketName;
	
	UPROPERTY(EditAnywhere, Category = "ProjectileAttack")
	float LineTraceEndOffset;
	
	
	/* ----------- Projectile Sources ----------- */
	
	UPROPERTY(EditDefaultsOnly, Category = "ProjectileSource")
	TSubclassOf<AAR_ProjectileBase> ProjectileClass;
	
	
	/* ------------------- Effect --------------------- */
	//				Preferences & FXs
	/* Anim */
	
	UPROPERTY(EditDefaultsOnly, Category = "Effect | Anim")
	TObjectPtr<UAnimMontage> FireMontage;	// Casting Anim
	
	UPROPERTY(EditDefaultsOnly, Category = "Effect | Anim")
	float FireDelay = 0.0f;	// Casting Duration - Depend on how long 'FireMontage' takes
	
	/* VFX */	
	
	UPROPERTY(EditDefaultsOnly, Category = "Effect | VFX")
	TObjectPtr<UNiagaraSystem> CastingVFX;	// NS played during cast animation
	
	/* SFX */
	
	UPROPERTY(EditDefaultsOnly, Category = "Effects | SFX")
	TObjectPtr<USoundBase> CastingSFX;
	
public:
	
	FTransform AdjustedProjSpawnTransform(ACharacter& Character, FName InSocketName, float InLineTraceEndOffset);
	
};
