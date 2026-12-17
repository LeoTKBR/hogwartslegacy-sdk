#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDisplaceMeshToolDisplaceType : uint8
    {
        Constant,
        RandomNoise,
        PerlinNoise,
        DisplacementMap,
        SineWave,
    };
}
