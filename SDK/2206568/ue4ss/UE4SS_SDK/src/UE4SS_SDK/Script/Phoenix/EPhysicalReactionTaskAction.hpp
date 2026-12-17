#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPhysicalReactionTaskAction : uint8
    {
        StartImpactReaction,
        StartReaction,
        HoverStart,
        HoverEnd,
        NoAction,
    };
}
