#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ELeftArmPriority
    {
        enum Type
        {
            None,
            LowestPriority,
            UpperBodyIdle,
            UpperBodyFlourish,
            FullBodyUsage,
            UpperBodyUsage,
            Cinematic,
            HighestPriority,
        };
    }
}
