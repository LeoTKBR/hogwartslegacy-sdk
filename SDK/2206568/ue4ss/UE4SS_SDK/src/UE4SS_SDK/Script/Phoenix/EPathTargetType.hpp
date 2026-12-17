#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPathTargetType : uint8
    {
        PATH_TARGET_NONE,
        PATH_TARGET_STATIC,
        PATH_TARGET_DYNAMIC,
        PATH_TARGET_BEACON,
        PATH_TARGET_WAYPOINT,
    };
}
