#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMountErrorMessages : uint8
    {
        Error_EnteringNoFlyZone,
        Error_EnteringNoGroundZone,
        Error_EnteringNoMountsZone,
        Error_InsideNoDismountZone,
        Error_SpeedUpUnavailable,
        Error_LandingUnavailable,
    };
}
