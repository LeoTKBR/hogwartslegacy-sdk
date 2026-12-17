#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_MoveState
    {
        Loop,
        Start,
        Stop,
        LoopTurn,
        FollowSpline,
        TurnInPlace,
        Pivot,
        Count,
    };
}
