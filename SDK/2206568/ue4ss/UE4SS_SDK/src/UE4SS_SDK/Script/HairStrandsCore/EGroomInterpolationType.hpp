#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroomInterpolationType : uint8
    {
        None,
        RigidTransform = 0x2,
        OffsetTransform = 0x4,
        SmoothTransform = 0x8,
    };
}
