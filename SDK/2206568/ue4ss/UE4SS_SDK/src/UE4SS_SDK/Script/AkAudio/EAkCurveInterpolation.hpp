#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAkCurveInterpolation : uint8
    {
        Log3,
        Sine,
        Log1,
        InvSCurve,
        Linear,
        SCurve,
        Exp1,
        SineRecip,
        Exp3,
        LastFadeCurve = 0x8,
        Constant,
    };
}
