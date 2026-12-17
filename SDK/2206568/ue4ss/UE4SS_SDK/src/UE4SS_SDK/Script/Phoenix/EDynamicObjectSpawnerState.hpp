#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicObjectSpawnerState : uint8
    {
        Inactive,
        Active,
        Spawning,
        Dormant,
    };
}
