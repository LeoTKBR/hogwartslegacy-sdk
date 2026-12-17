#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialBoundaryConstraint : uint8
    {
        Fixed = 0x7,
        Refine = 0x5,
        Free = 0x1,
        Ignore = 0x0,
    };
}
