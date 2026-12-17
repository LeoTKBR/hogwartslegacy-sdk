#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETargetSpeedMode
    {
        enum Type
        {
            None,
            IsIdling,
            IsSlowWalking,
            IsWalking,
            IsWalkingOnly,
            IsFastWalking,
            IsFastWalkingOnly,
            IsJogging,
            IsJoggingOnly,
            IsSprinting,
        };
    }
}
