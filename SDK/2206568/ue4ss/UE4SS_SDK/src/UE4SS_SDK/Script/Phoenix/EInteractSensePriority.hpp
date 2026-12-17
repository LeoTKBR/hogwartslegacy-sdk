#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInteractSensePriority
    {
        Lowest,
        NPC,
        Conversation,
        ActiveCinematic,
        PerformTask,
        HideTrigger,
        ScheduleTimeWindow,
        Highest,
    };
}
