#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightingFogZMode : uint8
    {
        BaseOfVolume,
        CenterOfVolume,
        CameraZ,
        PlayerZ,
        WorldBase,
        OffsetOnly,
        OffsetIsAbsolute,
    };
}
