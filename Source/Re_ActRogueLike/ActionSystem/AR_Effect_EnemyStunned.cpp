// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.


#include "AR_Effect_EnemyStunned.h"

#include "Re_ActRogueLike/SharedGameplayTags.h"

UAR_Effect_EnemyStunned::UAR_Effect_EnemyStunned()
{
	// Undefined variable - ActionName
	
	// Depends on selected/using BP animation duration for 'RangedMinion'
	Duration = 2.5f;
	GrantTags.AddTag(SharedGameplayTags::StatusEffect_Stunned);
	
}
