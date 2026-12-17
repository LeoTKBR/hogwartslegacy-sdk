#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureAIState : uint8
    {
        UtilitySelection,
        SpawnOnDen,
        FollowActor,
        PostGrowUp,
        Dead,
        Wander_DEPRECATED,
        NearDeathKneeling,
        InCage,
        CustomAbility,
        Mounted,
        Cinematic,
        ScheduledEntityMode,
    };
}
