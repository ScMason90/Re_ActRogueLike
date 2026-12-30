// Copyright (c) 2026 ScMason90.
// Hand-written study implementation based on tomlooman/ActionRoguelike.
// Some structure and comments may be retained for learning purposes.
// Original code authored by ScMason90 is licensed under the MIT License.
// Upstream project and third-party assets remain subject to their own terms.

#pragma once

#include "Logging/LogMacros.h"

// Re_Act Log Channels
// -------------------

#define AR_LOG_LOC() FString::Printf(TEXT("[%s %d]"), __FUNCTIONW__, __LINE__)

DECLARE_LOG_CATEGORY_EXTERN(LogGame, Log, All);


// Other...
// --------

#define ONSCREENDEBUGKEY_SPAWNDIRECTOR 100 // - 199
