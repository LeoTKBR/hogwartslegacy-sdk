#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_PathSpec : uint8
    {
        None,
        Ground,
        Water,
        GroundAndWater,
        Custom,
    };
}
