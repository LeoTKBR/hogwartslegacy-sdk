#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneRigCameraProxyActor_ValidCameraType : uint8
    {
        CheckObstructions,
        AlwaysValid,
        AlwaysInValid,
    };
}
