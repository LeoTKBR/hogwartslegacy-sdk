#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpectatorScreenMode : uint8
    {
        Disabled,
        SingleEyeLetterboxed,
        Undistorted,
        Distorted,
        SingleEye,
        SingleEyeCroppedToFill,
        Texture,
        TexturePlusEye,
    };
}
