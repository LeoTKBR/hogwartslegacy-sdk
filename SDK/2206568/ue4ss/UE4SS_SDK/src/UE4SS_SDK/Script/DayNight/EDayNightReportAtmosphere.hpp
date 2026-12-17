#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightReportAtmosphere
    {
        AtmosphereLightingAzi,
        AtmosphereLightingAlt,
        AtmosphereLightingIntensity,
        AtmosphereLightingColor,
        AtmosphereSunMultiplier,
        AtmosphereDesaturation,
        AtmosphereGroundOffset,
        AtmosphereDensityOffset,
        TwilightNightColorationU,
        TwilightNightColorationVBase,
        TwilightNightModColor,
        TwilightNightIntensity,
        TwilightNightDesaturation,
        TwilightNightFogIntensity,
        TwilightNightFogDesaturation,
        TwilightNightFogStart,
        TwilightNightFogEnd,
        TwilightNightFogPower,
        TwilightNightFogVNear,
        TwilightNightFogVFar,
    };
}
