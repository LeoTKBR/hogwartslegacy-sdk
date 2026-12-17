#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELockOnReticleType : uint8
    {
        None,
        LockedOn,
        AimMode,
        Both,
        Retaliate,
    };
}
