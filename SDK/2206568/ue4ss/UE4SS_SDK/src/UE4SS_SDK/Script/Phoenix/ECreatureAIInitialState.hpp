#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureAIInitialState : uint8
    {
        Auto,
        Idle,
        Stationary,
        FollowPath,
        RelaxNearSpawnLocation,
        SpawnOnDen,
        PostGrowUp,
        InCage,
        StationaryGrazing,
    };
}
