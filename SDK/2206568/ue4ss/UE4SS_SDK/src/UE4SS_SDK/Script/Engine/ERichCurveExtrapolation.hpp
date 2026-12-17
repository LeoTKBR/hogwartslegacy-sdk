#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ERichCurveExtrapolation
    {
        RCCE_Cycle,
        RCCE_CycleWithOffset,
        RCCE_Oscillate,
        RCCE_Linear,
        RCCE_Constant,
        RCCE_None,
    };
}
