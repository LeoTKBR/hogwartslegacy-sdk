#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELockStates : uint8
    {
        Unlocked,
        Locked,
        LastLockState,
    };
}
