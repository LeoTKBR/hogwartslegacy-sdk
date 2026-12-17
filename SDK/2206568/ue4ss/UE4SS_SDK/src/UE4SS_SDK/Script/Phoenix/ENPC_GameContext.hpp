#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_GameContext : uint8
    {
        None,
        Swim,
        OnSlope,
        OnStairs,
        Crouching,
        Flying,
        Stealth,
        CCState,
        KnockedDown,
        Levitated,
    };
}
