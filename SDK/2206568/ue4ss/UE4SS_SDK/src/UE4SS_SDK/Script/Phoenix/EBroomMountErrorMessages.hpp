#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBroomMountErrorMessages : uint8
    {
        Error_BroomDisabled,
        Error_InsideNoMountingZone,
        Error_InsideNoMountingArea,
        Error_SpeedBoostUnavailable,
        Error_SpeedBoostOnCooldown,
        Error_InsufficientSpawnArea,
    };
}
