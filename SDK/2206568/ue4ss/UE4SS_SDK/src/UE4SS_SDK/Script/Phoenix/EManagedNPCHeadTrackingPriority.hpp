#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedNPCHeadTrackingPriority
    {
        Lowest,
        PointOfInterest,
        PerformTask,
        AttackTarget,
        Highest,
        Forced,
    };
}
