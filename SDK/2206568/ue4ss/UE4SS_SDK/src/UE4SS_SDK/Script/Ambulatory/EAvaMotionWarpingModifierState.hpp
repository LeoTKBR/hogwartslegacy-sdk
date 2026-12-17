#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAvaMotionWarpingModifierState : uint8
    {
        Waiting,
        Active,
        MarkedForRemoval,
        Disabled,
    };
}
