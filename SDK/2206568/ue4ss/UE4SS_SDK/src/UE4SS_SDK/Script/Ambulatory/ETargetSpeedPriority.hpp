#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETargetSpeedPriority
    {
        enum Type
        {
            None,
            LowestPriority,
            FromWaterVolume,
            FromMechanic,
            FromReaction,
            FromTrigger,
            HighestPriority,
        };
    }
}
