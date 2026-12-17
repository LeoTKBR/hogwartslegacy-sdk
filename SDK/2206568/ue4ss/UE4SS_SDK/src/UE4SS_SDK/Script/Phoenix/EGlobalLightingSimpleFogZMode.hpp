#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightingSimpleFogZMode : uint8
    {
        OffsetOnly,
        OffsetIsAbsolute,
        CameraZ,
        PlayerZ,
        SceneRigTransform,
        WorldBase,
    };
}
