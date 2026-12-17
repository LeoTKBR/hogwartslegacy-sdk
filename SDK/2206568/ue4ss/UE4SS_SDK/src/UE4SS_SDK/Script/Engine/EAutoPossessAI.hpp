#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAutoPossessAI : uint8
    {
        Disabled,
        PlacedInWorld,
        Spawned,
        PlacedInWorldOrSpawned,
    };
}
