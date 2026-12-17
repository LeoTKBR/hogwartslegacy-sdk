#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERagdollDrivingSetting : uint8
    {
        KeepCurrent,
        AlwaysOverride,
        SetIfStronger,
        SetIfWeaker,
        SetIfAlreadyInFullRagdoll,
        SetIfNotAlreadyInFullRagdoll,
    };
}
