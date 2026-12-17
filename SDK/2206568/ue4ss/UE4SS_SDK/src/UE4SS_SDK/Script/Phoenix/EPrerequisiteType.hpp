#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPrerequisiteType : uint8
    {
        None,
        Disable_On_MissionStatus,
        Enable_On_MissionStatus,
        Disable_On_ProgressionLock,
        Enable_On_ProgressionLock,
    };
}
