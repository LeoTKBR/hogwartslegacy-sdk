#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EBTFlowAbortMode
    {
        enum Type
        {
            None,
            LowerPriority,
            Self,
            Both,
        };
    }
}
