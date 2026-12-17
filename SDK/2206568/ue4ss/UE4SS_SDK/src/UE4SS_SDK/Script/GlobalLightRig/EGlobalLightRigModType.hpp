#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightRigModType : uint8
    {
        Absolute,
        Multiply,
        Add,
        Minimum,
        Maximum,
    };
}
