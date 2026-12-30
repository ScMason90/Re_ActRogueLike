// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.


#include "AR_EnvQueryContext_TargetActor.h"

#include "AIController.h"
#include "BehaviorTree/BlackboardComponent.h"
#include "EnvironmentQuery/EnvQueryTypes.h"
#include "EnvironmentQuery/Items/EnvQueryItemType_Actor.h"
#include "Re_ActRogueLike/Re_ActLogChannels.h"
#include "Re_ActRogueLike/Re_ActRoguelikeTypes.h"

void UAR_EnvQueryContext_TargetActor::ProvideContext(FEnvQueryInstance& QueryInstance, FEnvQueryContextData& ContextData) const
{
	UObject* OwnerObj = QueryInstance.Owner.Get(); 
	if (!OwnerObj) return;
	
	// Expected Character - QuerierPawn
	const AActor* OwnerActor = Cast<AActor>(OwnerObj); 
	ensureMsgf(OwnerActor, TEXT("%s OwnerActor is nullptr!"), *AR_LOG_LOC());
	if (!OwnerActor)return;
	
	AAIController* AIController = Cast<AAIController>(OwnerActor->GetInstigatorController());
	check(AIController);

	const UBlackboardComponent* BB = AIController->GetBlackboardComponent();
	check(BB);
	
	const AActor* TargetActor = Cast<AActor>(BB->GetValueAsObject(NAME_TargetActor));
	if (!TargetActor) return;
	
	UEnvQueryItemType_Actor::SetContextHelper(ContextData, TargetActor);
}
