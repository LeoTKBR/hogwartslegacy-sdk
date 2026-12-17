#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EClimbingLadderState
    {
        enum Type
        {
            None,
            Mount,
            MountDown,
            ClimbingLadder,
            DescendingLadder,
            Paused,
            DismountTop,
            DismountBottom,
            MountJump,
        };
    }
}
