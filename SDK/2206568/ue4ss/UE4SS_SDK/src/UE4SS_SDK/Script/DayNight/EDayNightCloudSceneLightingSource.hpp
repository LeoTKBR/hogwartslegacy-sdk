#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightCloudSceneLightingSource : uint8
    {
        DirectionalLight,
        SunLight,
        SunDisk,
        MoonLight,
        Manual,
        Automatic,
    };
}
