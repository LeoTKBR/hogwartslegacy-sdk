#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMountMovementState : uint8
    {
        Ground,
        Flying,
        Takeoff,
        Landing,
    };
}
