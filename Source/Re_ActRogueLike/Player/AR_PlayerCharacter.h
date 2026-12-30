// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "GenericTeamAgentInterface.h"
#include "GameFramework/Character.h"
#include "AR_PlayerCharacter.generated.h"

struct FGameplayTag;
struct FInputActionInstance;
struct FInputActionValue;
class UAR_ActionSystemComponent;
class UAnimMontage;
class UCameraComponent;
class UInputAction;
class USpringArmComponent;

/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API AAR_PlayerCharacter : public ACharacter, public IGenericTeamAgentInterface
{
	GENERATED_BODY()
	
protected:
	
	/* ------------------- Components ---------------------*/
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USpringArmComponent> SpringArmComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UCameraComponent> CameraComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UAR_ActionSystemComponent> ActionSystemComponent;
	
	/* ------------------- Effect --------------------- */
	//				Preferences & FXs
	/* Anim */
	
	UPROPERTY(EditDefaultsOnly, Category = "Effect | Anim")
	TObjectPtr<UAnimMontage> DeathMontage;
	
	UPROPERTY(EditAnywhere, Category = "Effect | Anim")
	float DeathMontageDuration = 1.0f;
	
	/* VFX */	
	
	
	
	/* ---------------------- Input Action ----------------------- */
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_TestObejct;
	
	/* Movements */
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_Move;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_Jump;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_Look;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_Sprint;
	
	/* Combat and fight */
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_FireMagicProj;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_FireTeleportProj;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Input")
	TObjectPtr<UInputAction> IA_FireBlackHole;
	
	/* ------------------- Material Relative ------------------- */
	
	// Encode indices of 'CustomPrimitiveData' for Overlay Material Instances?
	
	/* --------------------- Player State ---------------------- */
	
	/** Using GameplayTags to manage any 'PawnState' if needed. 
	 *  Usually we implement GameplayAbilitySystem modular of UE5 to achieve that.But not for our own 'GAS' now*/ 
	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Player State")
	bool bPlayerDying = false; 

public:
	
	// Sets default values for this character's properties
	AAR_PlayerCharacter();
	
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	virtual void PostInitializeComponents() override;
	
	virtual FGenericTeamId GetGenericTeamId() const override;
	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	
	virtual float TakeDamage(float DamageAmount, struct FDamageEvent const& DamageEvent, 
		class AController* EventInstigator, AActor* DamageCauser) override;

protected:
	
	/** Death logic (RAW). There is a bug when enter this execution that it might receive damage still... 
	 * Problem could be the collision set or untimely dead/lifespan ends. 
	 */
	void HandleDeath();
	
	void TestInput(const FInputActionValue& InValue);
	void Move(const FInputActionValue& InValue);
	void Look(const FInputActionInstance& InValue);
	
	void OnHealthChanged(FGameplayTag HealthAttributeTag, float NewHealth, float OldHealth);
	
	FDelegateHandle DelHandle_OnHealthChanged;
	
	FTimerHandle TimerHandle_Overlay;

public:
	
	// Get the ActionSystemComponent of an AR_PlayerCharacter class derived instance
	UAR_ActionSystemComponent* GetASComp() const {return ActionSystemComponent;}
	
	UFUNCTION()
	void StartAction(const FInputActionInstance& Instance, FGameplayTag InActionName);
	UFUNCTION()
	void StopAction(const FInputActionInstance& Instance, FGameplayTag InActionName);
	
	
	/* ------- 'sv_cheat 1' ------- */
	
	UFUNCTION(Exec, Category = ConsoleExecutionCheat)
	void HealSelf(float Amount = 100.0f);
	
	UFUNCTION(Exec, Category = ConsoleExecutionCheat)
	void GetCredits(float Amount = 1000.0f);
	
};
