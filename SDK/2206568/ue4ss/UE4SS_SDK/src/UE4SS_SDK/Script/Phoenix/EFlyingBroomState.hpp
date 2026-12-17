#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EFlyingBroomState
    {
        enum Type
        {
            None,
            Flying,
            Strafe,
            BarrelRollLft,
            BarrelRollRht,
            AimMode,
            AftView,
            CombatMode,
            Boosting,
            Turbo,
            React,
        };
    }
}
