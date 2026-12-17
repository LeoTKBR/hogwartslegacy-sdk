#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EScheduleEnableDisable : uint8
    {
        Ignore,
        Enable,
        DisableAndAbandonStations,
        DisableButStayInStation,
    };
}
