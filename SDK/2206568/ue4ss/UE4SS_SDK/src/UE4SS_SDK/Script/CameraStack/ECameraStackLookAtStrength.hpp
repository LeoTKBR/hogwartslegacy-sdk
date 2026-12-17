#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackLookAtStrength : uint8
    {
        None,
        SoftPitchHint,
        SoftHint,
        Strong,
        StrongOverTheShoulder,
        PlayerInitiated,
        NUM,
    };
}
