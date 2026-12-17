#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkyAtmosphereColorationComputeType : uint8
    {
        SkyColorOnly,
        SunLightOnly,
        MoonLightOnly,
        DirLightOnly,
        SunLit,
        MoonLit,
        DirLit,
    };
}
