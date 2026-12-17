#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimationDirections : uint8
    {
        MovingDirection,
        FacingDirection,
        AimingDirection,
        LookingDirection,
        GazingDirection,
        kDirectionCount,
    };
}
