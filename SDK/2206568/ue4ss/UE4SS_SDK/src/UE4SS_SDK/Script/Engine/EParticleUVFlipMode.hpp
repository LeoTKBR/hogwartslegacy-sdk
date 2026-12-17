#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EParticleUVFlipMode : uint8
    {
        None,
        FlipUV,
        FlipUOnly,
        FlipVOnly,
        RandomFlipUV,
        RandomFlipUOnly,
        RandomFlipVOnly,
        RandomFlipUVIndependent,
    };
}
