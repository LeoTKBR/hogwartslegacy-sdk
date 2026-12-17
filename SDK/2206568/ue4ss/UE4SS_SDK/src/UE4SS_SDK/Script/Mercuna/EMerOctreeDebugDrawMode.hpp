#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMerOctreeDebugDrawMode : uint8
    {
        DISABLED,
        UNNAVIGABLE,
        NAVIGABLE,
        CROSS_SECTION,
        REACHABLE,
        PATHFIND,
        REGION,
    };
}
