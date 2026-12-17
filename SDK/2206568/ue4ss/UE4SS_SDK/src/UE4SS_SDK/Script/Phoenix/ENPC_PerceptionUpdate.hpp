#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_PerceptionUpdate : uint8
    {
        Target,
        Weapon_DEPRECATED,
        CrimeScene_DEPRECATED,
        GameEvent,
        Default,
    };
}
