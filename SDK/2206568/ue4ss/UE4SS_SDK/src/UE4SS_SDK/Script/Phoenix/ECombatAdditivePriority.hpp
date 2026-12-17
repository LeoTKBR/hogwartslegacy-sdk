#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ECombatAdditivePriority
    {
        enum Type
        {
            None,
            LowestPriority,
            UpperBodyIdle,
            FullBodyUsage,
            UpperBodyUsage,
            Cinematic,
            HighestPriority,
        };
    }
}
