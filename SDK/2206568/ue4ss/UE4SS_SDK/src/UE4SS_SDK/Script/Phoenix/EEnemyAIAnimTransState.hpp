#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EEnemyAIAnimTransState
    {
        enum Type
        {
            None,
            IdleStart,
            IdleBlended,
            LocomotionStart,
            LocomotionBlended,
        };
    }
}
