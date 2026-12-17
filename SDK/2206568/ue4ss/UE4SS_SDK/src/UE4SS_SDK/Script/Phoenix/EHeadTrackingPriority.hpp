#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EHeadTrackingPriority
    {
        enum Type
        {
            None,
            LowestPriority,
            UpperBodyAlert,
            FullBodyUsage,
            FullBodySpecialUsage,
            UpperBodyUsage,
            UpperBodySpecialUsage,
            Cinematic,
            HighestPriority,
        };
    }
}
