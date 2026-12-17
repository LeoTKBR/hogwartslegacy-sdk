#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicSplineUsageBits
    {
        None,
        Positions,
        Normals,
        Tangents = 0x4,
        WorldSpace = 0x8,
    };
}
