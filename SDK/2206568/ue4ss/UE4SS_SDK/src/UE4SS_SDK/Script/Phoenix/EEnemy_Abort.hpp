#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_Abort
    {
        None,
        AUS,
        Move,
        Idle,
        MoveCollision,
        MoveCorridor,
        Count,
    };
}
