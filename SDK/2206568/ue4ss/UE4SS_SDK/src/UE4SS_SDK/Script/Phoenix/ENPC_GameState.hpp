#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_GameState : uint8
    {
        None,
        Wander,
        Attack,
        FollowPath,
        Flee,
        ScheduledEntity,
        Alert,
        FollowPlayer,
        Close,
        RunTo,
        Retreat,
        RetreatSplit,
        FollowSpline,
    };
}
