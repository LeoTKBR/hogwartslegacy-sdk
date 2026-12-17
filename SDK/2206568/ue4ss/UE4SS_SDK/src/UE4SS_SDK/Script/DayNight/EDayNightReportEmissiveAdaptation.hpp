#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightReportEmissiveAdaptation
    {
        EmissiveAdaptationMinExposure,
        EmissiveAdaptationMaxExposure,
        EmissiveAdaptationTargetExposureEV,
        EmissiveAdaptationFinalMultiplier,
        EmissiveAdaptationOutdoorsDayTime,
        EmissiveAdaptationEnabled,
    };
}
