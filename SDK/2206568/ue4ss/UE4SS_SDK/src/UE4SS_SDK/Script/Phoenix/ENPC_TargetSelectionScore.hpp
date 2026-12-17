#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_TargetSelectionScore
    {
        Distance,
        MaintainTarget,
        StayIn,
        CognitionPriority,
        LargeCharacter,
        NumAttacking,
        RecentlyAttackedBy,
        RecentlyAttackedByPlayer,
        HighlightedByPlayer,
        Attacking,
        RecentlyAttackedPlayer,
        RecentlyAttackedTarget,
        Reacting,
        InCCReaction,
        InRagDoll,
        InAir,
        InCriticalHealth,
        InNearDeathKneeling,
        ShieldsOn,
        Level,
        Health,
        Threat,
        SpiderOnFire,
        InferiusOnFire,
        InferiusKamikaze,
        Leader,
        Perk,
        IneligibleToChange,
        Count,
    };
}
