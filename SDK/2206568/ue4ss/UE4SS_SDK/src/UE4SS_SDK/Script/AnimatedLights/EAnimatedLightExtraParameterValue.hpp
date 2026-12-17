#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAnimatedLightExtraParameterValue : uint8
    {
        LightColor,
        LightIntensity,
        LightColorTimesIntensity,
        LightColorAndIntensity,
        OriginalColor,
        OriginalIntensity,
        OriginalColorTimesIntensity,
        OriginalColorAndIntensity,
        DeltaColor,
        DeltaIntensity,
        DeltaColorAndIntensity,
        RelativeIntensity,
    };
}
