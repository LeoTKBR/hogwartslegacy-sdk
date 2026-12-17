#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeBasedEffectType : uint8
    {
        UnaffectedByTimeCurve,
        TimeCurveEvaluatedByCurrentTime,
        TimeCurveEvaluatedByNormalizedTime,
    };
}
