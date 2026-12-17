#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemyAIDodgeState : uint8
    {
        None,
        DodgeLeft,
        DodgeRight,
        RollLeft,
        RollRight,
        SlideLeft,
        SlideRight,
        Duck,
        ApparateToLocation,
    };
}
