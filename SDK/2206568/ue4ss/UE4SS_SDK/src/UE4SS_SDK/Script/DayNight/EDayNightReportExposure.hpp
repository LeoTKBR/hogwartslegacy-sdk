#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightReportExposure
    {
        ExposureMinMax,
        ExposureBias,
        ExposureHistMinMax,
        ExposureSpeed,
        ExposureLowHighPercent,
        ExposureLastFrameLuminance,
        ExposureLastFrameExposure,
        ExposureLastFrameBright,
    };
}
