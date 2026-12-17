#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroundSwarmingForceModifierType : uint8
    {
        Follow,
        Separation,
        SeparationDistance,
        Alignment,
        Cohesion,
        MaxSpeed,
        CurlNoiseScale,
        Velocity,
    };
}
