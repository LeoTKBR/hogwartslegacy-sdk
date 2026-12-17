#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemyMovementState : uint8
    {
        Stop,
        Walk,
        Jog,
        Gallop,
        Num,
    };
}
