#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPerformTaskSpeedMode : uint8
    {
        Stopped,
        SlowWalk,
        Walk,
        Jog,
        MaxSpeedMode,
    };
}
