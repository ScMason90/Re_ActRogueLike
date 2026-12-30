// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.


#include "AR_PickupActorBase.h"

#include "Components/SphereComponent.h"


// Sets default values
AAR_PickupActorBase::AAR_PickupActorBase()
{
	OverlapComponent = CreateDefaultSubobject<USphereComponent>(TEXT("OverlapComp"));
	// Always start with decent defaults, let Blueprint decide the final tweaked values
	OverlapComponent->SetSphereRadius(128.0f);
	RootComponent = OverlapComponent;
	
	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComp"));
	// Disable collision, instead we use SphereComp(Named as OverlapComp) to handle interaction queries
	MeshComponent->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	MeshComponent->SetCollisionProfileName("NoCollision");
	MeshComponent->SetupAttachment(OverlapComponent);
	
}

void AAR_PickupActorBase::PostInitializeComponents()
{
	Super::PostInitializeComponents();
	
	OverlapComponent->OnComponentBeginOverlap.AddDynamic(this, &AAR_PickupActorBase::OnActorOverlapped);
}

void AAR_PickupActorBase::OnActorOverlapped(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	// Do nothing here
}
