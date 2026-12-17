#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightingMasterComponent
    {
        DirectionalLight,
        SecondaryDirectionalLight,
        SkyLight,
        SkyAtmosphere,
        ExponentialHeightFog,
        VolumetricClouds,
    };
}
