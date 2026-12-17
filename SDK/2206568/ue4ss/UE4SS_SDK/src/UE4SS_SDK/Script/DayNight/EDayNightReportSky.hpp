#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightReportSky
    {
        NightNegOneDayOne,
        NightDay,
        Night,
        Day,
        NightSkyStrength,
        SunAzi,
        SunAlt,
        SunDiskAzi,
        SunDiskAlt,
        SunLightAzi,
        SunLightAlt,
        SunVisibility,
        SunScale,
        MoonAzi,
        MoonAlt,
        MoonPhase,
        MoonSize,
        MoonVisibility,
        MoonScale,
        MoonSunAngle,
        PlanetVenus,
        PlanetMars,
        PlanetJupiter,
        PlanetSaturn,
    };
}
