#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightReportLighting
    {
        DirLightAzi,
        DirLightAlt,
        DirLightIntensity,
        DirLightColor,
        DirLightIndirectIntensity,
        DirLightSpecularScale,
        DirLightLightShaftBloom,
        DirLightLightShaftOcclusion,
        SkyLightIntensity,
        SkyLightIndirectIntensity,
    };
}
