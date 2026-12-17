#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESubmixEffectDynamicsPeakMode : uint8
    {
        MeanSquared,
        RootMeanSquared,
        Peak,
        Count,
    };
}
