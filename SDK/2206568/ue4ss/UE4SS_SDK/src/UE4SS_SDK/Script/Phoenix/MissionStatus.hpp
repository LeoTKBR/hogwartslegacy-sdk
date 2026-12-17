#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum MissionStatus
    {
        MISSION_STATUS_PREACTIVE,
        MISSION_STATUS_ACTIVATING,
        MISSION_STATUS_ACTIVE,
        MISSION_STATUS_POSTACTIVE,
        MISSION_STATUS_COMPLETE,
        MISSION_STATUS_FAILED,
        MISSION_STATUS_INVALID,
    };
}
