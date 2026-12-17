#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGlobalLightRigModParamFamily
    {
        NoFamily,
        DirectionalLightDirection,
        DirectionalLightParameters,
        SkyLight,
        SkyAtmosphere,
        CloudLighting,
        CloudsWind,
        ProbeLighting,
        ExponentialHeightFog,
    };
}
