// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.


#include "AR_MagicProjectile.h"

// Necessary compilation header files
#include "Components/SphereComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Particles/ParticleSystemComponent.h"
#include "Re_ActRogueLike/ActionSystem/AR_ActionSystemComponent.h"
#include "Re_ActRogueLike/ActionSystem/AR_Effect.h"

// Temporarily headers enables Intelligent Completion & Highlighting functions of JetbrainsRider IDE to operate, thereby enhancing development efficiency



AAR_MagicProjectile::AAR_MagicProjectile()
{
	SphereComponent->SetSphereRadius(20.0f);
	
	ProjectileMovementComponent->InitialSpeed = 2000.0f;

	DamageAmount = 3.0f;
	InitialLifeSpan = 4.0f;
}

void AAR_MagicProjectile::LifeSpanExpired()
{
	PlayExplosionFXs(FHitResult());
	Super::LifeSpanExpired();
}

void AAR_MagicProjectile::OnImpact(UPrimitiveComponent* OtherComp, AActor* OtherActor, const FHitResult& Hit)
{
	Super::OnImpact(OtherComp, OtherActor, Hit);
	
	FVector HitFromDirection = GetActorRotation().Vector();	
	// FVector TravelDirection = (Hit.TraceEnd - Hit.TraceStart).GetSafeNormal();
	
	// Well we now want to pass the actual DamageCauser, the owner of this.
	UGameplayStatics::ApplyPointDamage(OtherActor, DamageAmount, HitFromDirection, Hit, 
		InstigatorActorRef->GetInstigatorController(), InstigatorActorRef, DmgTypeClass);
	
	if (OtherComp->IsSimulatingPhysics(Hit.BoneName))
	{
		OtherComp->AddImpulseAtLocation(HitFromDirection * ImpulseIntensity, Hit.Location, Hit.BoneName);
	}
	
	if (EffectOnHit)
	{
		UAR_ActionSystemComponent* ASComp = OtherActor->FindComponentByClass<UAR_ActionSystemComponent>();
		if (ASComp)	// Ensure 'TargetActor' been hit has a one
		{
			ASComp->GrantAction(EffectOnHit);
		}	
	}
	
}