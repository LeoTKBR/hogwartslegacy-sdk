#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMovementMode
    {
        MOVE_None,
        MOVE_Walking,
        MOVE_NavWalking,
        MOVE_Falling,
        MOVE_Swimming,
        MOVE_Flying,
        MOVE_Custom,
    };
}
