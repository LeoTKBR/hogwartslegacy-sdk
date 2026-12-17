#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroundSwarmingExternalForceType : uint8
    {
        Forward,
        Up,
        Right,
        Radial,
        RadialTangentUp,
        CurlNoise,
    };
}
