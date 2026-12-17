#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EMaterialDomain
    {
        MD_Surface,
        MD_DeferredDecal,
        MD_LightFunction,
        MD_Volume,
        MD_PostProcess,
        MD_UI,
        MD_RuntimeVirtualTexture,
        MD_WeatherAnimation,
        MD_WeatherCoverage,
        MD_LocalForce,
    };
}
