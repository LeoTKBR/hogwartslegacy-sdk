#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBroomNoFlyControl
    {
        NOFLY_Default,
        NOFLY_PUSH,
        NOFLY_180,
        NOFLY_TELEPORT,
        NOFLY_SLOWDOWN,
        NOFLY_HUG,
        NOFLY_NONE,
        NOFLY_COUNT,
    };
}
