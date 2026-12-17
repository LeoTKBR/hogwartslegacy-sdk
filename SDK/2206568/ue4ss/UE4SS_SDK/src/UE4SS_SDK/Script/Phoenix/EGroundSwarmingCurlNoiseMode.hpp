#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroundSwarmingCurlNoiseMode : uint8
    {
        None,
        Simple2D,
        Faux3D,
        Local2D,
        Expensive3D,
    };
}
