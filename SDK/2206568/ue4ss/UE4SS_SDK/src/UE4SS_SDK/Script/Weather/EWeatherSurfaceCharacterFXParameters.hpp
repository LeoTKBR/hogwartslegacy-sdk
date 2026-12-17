#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeatherSurfaceCharacterFXParameters : uint8
    {
        None,
        LocalCoverage,
        LocalCoverageRate,
        LocalDrying,
        CachedIndoors,
        StormCoverage,
        StormIntensity,
        StormPrecipitation,
        StormType,
        StormAge,
    };
}
