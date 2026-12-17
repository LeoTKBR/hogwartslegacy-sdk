#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDisbandPriority
    {
        LowestPriority,
        PathUpdatePriority,
        JoinFailurePriority,
        ForcedRemovePriority,
        RemoveSplinePriority,
    };
}
