#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackResetType : uint8
    {
        NoReset,
        FullReset,
        CurrentCameraDirection,
        CurrentCameraYawAndDefaultPitch,
        LookAtLocation,
        FixedArmRotation,
        FullResetWithOffset,
    };
}
