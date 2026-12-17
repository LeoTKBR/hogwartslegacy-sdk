#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAIRequestPriority
    {
        enum Type
        {
            SoftScript,
            Logic,
            HardScript,
            Reaction,
            Ultimate,
            MAX,
        };
    }
}
