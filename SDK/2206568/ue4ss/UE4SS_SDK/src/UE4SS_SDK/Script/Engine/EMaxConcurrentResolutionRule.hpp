#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMaxConcurrentResolutionRule
    {
        enum Type
        {
            PreventNew,
            StopOldest,
            StopFarthestThenPreventNew,
            StopFarthestThenOldest,
            StopLowestPriority,
            StopQuietest,
            StopLowestPriorityThenPreventNew,
            Count,
        };
    }
}
