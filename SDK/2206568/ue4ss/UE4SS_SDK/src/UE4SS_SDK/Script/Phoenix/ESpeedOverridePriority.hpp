#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpeedOverridePriority
    {
        ScheduledEntityPriority,
        SplineWalkerPriority,
        PerformTaskPriority,
        PerformTaskForAIPriority,
        GhostStoryPriority,
        CrimeSystemPriority,
        ForcedNavigationPriority,
        WalkToStationPriority,
        ApparatePriority,
    };
}
