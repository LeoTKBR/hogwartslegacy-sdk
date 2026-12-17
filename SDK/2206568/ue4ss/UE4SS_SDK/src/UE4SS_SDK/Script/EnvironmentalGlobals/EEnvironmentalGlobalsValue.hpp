#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnvironmentalGlobalsValue : uint8
    {
        DayNight,
        DayNightLerp,
        Day,
        Night,
        SunAltitudeDegrees,
        MoonAltitudeDegrees,
        LightAltitudeDegrees,
        SunUnitIntensity,
        MoonUnitIntensity,
        LightUnitIntensity,
        CameraEyeIndoors,
        CameraEyeProbeIndoors,
        CameraEyeWeatherIndoors,
        Overcast,
        NormalizedTime,
        AverageLuminanceEV100,
        AutoExposureEV100,
        BrightnessEV100,
        PlayerSpeed,
        CameraSpeed,
        CameraAngle,
        SeasonSmooth,
        SeasonLerp,
        Season,
    };
}
