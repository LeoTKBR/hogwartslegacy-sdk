#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemyAIState : uint8
    {
        None,
        Wander,
        Attack,
        FollowPath,
        Stationary,
        Dead,
        Deprecated_Reacting,
        DEPRECATED_Scared,
        Flee,
        FollowPlayer,
        ScheduledEntity,
        Sidekick,
        OnFire,
        Resurrecting,
        FollowSpline,
        Investigate,
    };
}
