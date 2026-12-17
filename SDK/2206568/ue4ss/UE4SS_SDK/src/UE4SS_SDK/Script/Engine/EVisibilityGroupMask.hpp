#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVisibilityGroupMask : uint8
    {
        Unset = 0x1,
        Inside,
        Outside = 0x4,
        InsideOutside = 0x8,
    };
}
