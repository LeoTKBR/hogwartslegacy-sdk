#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureMountErrorMessages : uint8
    {
        Error_GraphornDisabled,
        Error_HippogriffDisabled,
        Error_TakeOffUnavailable,
        Error_ChargeUnavailable,
        Error_ChargeOnCooldown,
        Error_InsufficientSpawnArea,
        Error_MountDeathCooldown,
        Error_InsideNoTakeOffZone,
        Error_InsideNoLandZone,
        Error_InsideNoMountingZone,
        Error_InsideNoMountingArea,
    };
}
