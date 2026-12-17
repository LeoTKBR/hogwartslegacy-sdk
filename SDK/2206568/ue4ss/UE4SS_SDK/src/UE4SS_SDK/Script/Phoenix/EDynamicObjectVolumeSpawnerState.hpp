#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicObjectVolumeSpawnerState
    {
        Inactive,
        GatheringData,
        Loading,
        Active,
        Spawning,
        Culling,
        Dormant,
    };
}
