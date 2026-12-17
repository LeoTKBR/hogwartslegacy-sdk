#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_CharacterState : uint8
    {
        Wander,
        Stationary,
        StationaryUntilAware,
        FollowPath,
        StationaryUntilReleased,
        FollowSpline,
        None,
    };
}
