#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneAction_CameraResetType : uint8
    {
        NoReset,
        BehindAvatar,
        CurrentCameraDirection,
        CurrentCameraYawAndDefaultPitch,
        LookAtLocation,
    };
}
