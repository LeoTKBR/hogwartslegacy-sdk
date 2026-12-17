#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightAdapatationProperty : uint8
    {
        BaseEV,
        OutdoorsDayTimeEVBoost,
        AdaptationStrengthPercent,
        MinMaxExposureTarget,
        MaxEV,
        MinEV,
        StartCutoffMaxEV,
        StartCutoffMinEV,
    };
}
