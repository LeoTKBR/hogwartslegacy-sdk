#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureIdleOverrideState : uint8
    {
        None,
        Stationary,
        FollowPath,
        RelaxNearSpawnLocation,
        StationaryGrazing,
    };
}
