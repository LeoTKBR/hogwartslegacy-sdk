#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDayNightBlendOps
    {
        DirectionalLightDirection,
        DirectionalLightBasic,
        DirectionalLightShafts,
        SkyLightBasic,
        SkyLightHemisphere,
        SkyAtmosphere,
        VolumetricCloudsBasic,
        VolumetricCloudsAdvanced,
        VolumetricCloudsShadow,
        VolumetricCloudsSkyLight,
        VolumetricCloudsGroundShadow,
        VolumetricCloudsSceneLight,
        ProbeLightingAdjustment,
        ProbeLightingToneMap,
        ProbeContactShadows,
    };
}
