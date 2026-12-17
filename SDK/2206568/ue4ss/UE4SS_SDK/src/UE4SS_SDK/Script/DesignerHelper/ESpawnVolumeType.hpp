#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpawnVolumeType : uint8
    {
        Point,
        Box,
        Sphere,
        Capsule,
        Spline,
    };
}
