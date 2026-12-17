#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEasingFuncType : uint8
    {
        Linear,
        Sinusoidal,
        Cubic,
        QuadraticInOut,
        CubicInOut,
        HermiteCubic,
        QuarticInOut,
        QuinticInOut,
        CircularIn,
        CircularOut,
        CircularInOut,
        ExpIn,
        ExpOut,
        ExpInOut,
        CustomCurve,
    };
}
