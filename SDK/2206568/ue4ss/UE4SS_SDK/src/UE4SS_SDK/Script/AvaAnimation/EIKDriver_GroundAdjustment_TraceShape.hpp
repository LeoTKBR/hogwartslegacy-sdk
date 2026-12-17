#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EIKDriver_GroundAdjustment_TraceShape : uint8
    {
        Line,
        Box,
        Sphere,
        Capsule,
    };
}
