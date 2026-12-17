#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicObstacleShape : uint8
    {
        SHAPE_NONE,
        SHAPE_BOX,
        SHAPE_CAPSULE,
        SHAPE_SPHERE,
    };
}
