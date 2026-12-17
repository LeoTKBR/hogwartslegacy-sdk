#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroundSwarmingKillEventType : uint8
    {
        None,
        HitKillBox,
        HitTarget,
        Poof,
        StartBurrow,
    };
}
