#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightGroupsMaskLockState : uint8
    {
        Unlocked,
        LockedOn,
        LockedOff,
    };
}
