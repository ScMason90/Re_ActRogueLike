// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.


#include "AR_BTService_CheckRangeTo.h"

#include "AIController.h"
#include "BehaviorTree/BlackboardComponent.h"
#include "Re_ActRogueLike/Re_ActRoguelikeTypes.h"

UAR_BTService_CheckRangeTo::UAR_BTService_CheckRangeTo()
{
	TargetActorKey.SelectedKeyName = NAME_TargetActor;
}

void UAR_BTService_CheckRangeTo::TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds)
{
	Super::TickNode(OwnerComp, NodeMemory, DeltaSeconds);
	
	UBlackboardComponent* BBComp = OwnerComp.GetBlackboardComponent();
	check(BBComp);
	
	AActor* TargetActor = Cast<AActor>(BBComp->GetValueAsObject(TargetActorKey.SelectedKeyName));
	if (IsValid(TargetActor))
	{
		AAIController* Controller = OwnerComp.GetAIOwner();
		
		APawn* OwningPawn = Controller->GetPawn();
		check(OwningPawn)
		
		float DistanceTo = FVector::Dist(TargetActor->GetActorLocation(), OwningPawn->GetActorLocation());
		bool bWithinRange = DistanceTo < MaxAttackRange;
		
		bool bHasLOS = Controller->LineOfSightTo(TargetActor); 
		
		BBComp->SetValueAsBool(WithinRangeKey.SelectedKeyName, bWithinRange && bHasLOS);
	}
}
