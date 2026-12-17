#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightGroupsSunAngle : uint8
    {
        FullBrightSky,
        LowerLimbOnHorizon,
        CenterOnHorizon,
        UpperLimbOnHorizon,
        CivilTwilight,
        NauticalTwilight,
        AstronomicalTwilight,
    };
}
