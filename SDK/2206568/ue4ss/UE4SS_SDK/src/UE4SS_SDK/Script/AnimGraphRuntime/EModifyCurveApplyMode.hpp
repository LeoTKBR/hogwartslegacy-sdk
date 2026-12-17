#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EModifyCurveApplyMode : uint8
    {
        Add,
        Scale,
        Blend,
        WeightedMovingAverage,
        RemapCurve,
    };
}
