#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightRigCurveType : uint8
    {
        Absolute,
        Multiply,
        Add,
        Minimum,
        Maximum,
    };
}
