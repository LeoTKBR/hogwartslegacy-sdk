#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELastFrameExposureValue : uint8
    {
        AverageLuminance,
        AverageHistogramLuminance,
        AutoExposure,
        Brightness,
        FilteredAverageLuminance,
        FilteredAverageHistogramLuminance,
        FilteredAutoExposure,
        FilteredBrightness,
    };
}
