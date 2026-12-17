#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAlphaBlendOption : uint8
    {
        Linear,
        Cubic,
        HermiteCubic,
        Sinusoidal,
        QuadraticInOut,
        CubicInOut,
        QuarticInOut,
        QuinticInOut,
        CircularIn,
        CircularOut,
        CircularInOut,
        ExpIn,
        ExpOut,
        ExpInOut,
        Custom,
    };
}
