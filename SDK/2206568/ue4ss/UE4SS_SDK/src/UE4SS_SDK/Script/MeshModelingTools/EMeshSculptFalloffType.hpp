#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshSculptFalloffType : uint8
    {
        Smooth,
        Linear,
        Inverse,
        Round,
        BoxSmooth,
        BoxLinear,
        BoxInverse,
        BoxRound,
        LastValue,
    };
}
