#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENoMountZoneError : uint8
    {
        Error_OutOfBounds,
        Error_NoFlyZone,
        Error_NoMountZone,
        Error_LeavingRaceTrack,
        Error_LeavingArea,
        Error_AbandoningRace,
    };
}
