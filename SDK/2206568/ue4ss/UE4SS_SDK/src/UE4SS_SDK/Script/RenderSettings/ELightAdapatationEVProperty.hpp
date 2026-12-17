#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightAdapatationEVProperty : uint8
    {
        BaseEV,
        OutdoorsDayTimeEVBoost,
        MaxEV,
        MinEV,
        StartCutoffMaxEV,
        StartCutoffMinEV,
    };
}
