#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMobilityActionState
    {
        enum Type
        {
            IsIdle,
            IsWalking,
            IsJogging,
            IsSprinting,
            IsJumping,
            IsFalling,
            IsSideStepping,
        };
    }
}
