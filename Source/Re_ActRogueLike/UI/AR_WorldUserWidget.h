// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "AR_WorldUserWidget.generated.h"


class USizeBox;


/**
 * 
 */
UCLASS()
class RE_ACTROGUELIKE_API UAR_WorldUserWidget : public UUserWidget
{
	GENERATED_BODY()
	
public:
	
	UPROPERTY(BlueprintReadOnly, Category = "UI")
	TObjectPtr<AActor> AttachedActor;
	
	/* ---------------- Tweakable Render Params ----------------- */
	
	UPROPERTY(EditAnywhere, Category = "UI")
	float DistRenderThreshold = 2000.0f;
	
	UPROPERTY(EditAnywhere, Category = "UI")
	float DistRenderScaleMultiplier = 1000.0f;
	
	UPROPERTY(EditAnywhere, Category = "UI")
	FVector WorldOffset;
	
protected:
	
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<USizeBox> ParentSizeBox;
	
	virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;
	
public:
	
	// Utility interface for set 'visibility' outside the class object
	UFUNCTION(BlueprintCallable, Category = "UI")
	void SetWidgetVisible(bool bVisible);
	
};
