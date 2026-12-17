#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroundSwarmMemberState : uint8
    {
        Frozen,
        Freefalling,
        OnSurface,
        Burrowing,
        DeathLeap,
        Dead,
    };
}
