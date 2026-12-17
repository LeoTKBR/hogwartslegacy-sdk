#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOverrideNPCStateOnFinish : uint8
    {
        None,
        Idle,
        Move,
        Attack,
        Disengage,
        Dead,
        Destroy,
        Custom,
    };
}
