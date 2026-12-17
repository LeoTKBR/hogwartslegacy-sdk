#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERootMotionSourceSettingsFlags
    {
        UseSensitiveLiftoffCheck = 0x1,
        DisablePartialEndTick,
        IgnoreZAccumulate = 0x4,
    };
}
