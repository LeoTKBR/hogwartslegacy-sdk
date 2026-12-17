#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInteractOffsetRules : uint8
    {
        None,
        PlayerToTarget,
        TargetToPlayer,
        TargetAxis,
        TargetPlane,
    };
}
