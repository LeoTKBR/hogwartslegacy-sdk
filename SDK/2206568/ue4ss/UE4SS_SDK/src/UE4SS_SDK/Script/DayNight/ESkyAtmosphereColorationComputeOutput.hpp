#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkyAtmosphereColorationComputeOutput : uint8
    {
        Composited,
        ColorOnly,
        IntensityOnly,
        ColorRGBIntensityA,
    };
}
