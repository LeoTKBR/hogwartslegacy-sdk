#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightingBlendOps
    {
        LightDirection,
        LightParameters,
        SecondaryLightDirection,
        SecondaryLightParameters,
        SkyLightParameters,
        ExpHeightFogParameters,
        CloudsLightingParameters,
        CloudsPresetParameters,
        CloudsWindParameters,
        ProbeLightingParameters,
        SkyAtmosphereParameters,
        CustomBlendables,
    };
}
