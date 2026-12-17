#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPhoenixScalabilityCategory : uint8
    {
        ViewDistance,
        AntiAliasing,
        Shadow,
        PostProcess,
        Texture,
        Effects,
        Foliage,
        Shading,
        Volumetrics,
        Sky,
        Population,
    };
}
