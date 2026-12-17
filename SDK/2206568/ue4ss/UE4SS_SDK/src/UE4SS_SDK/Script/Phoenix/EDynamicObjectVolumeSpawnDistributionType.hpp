#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicObjectVolumeSpawnDistributionType : uint8
    {
        Uniform,
        UniformWithShuffle,
        VolumeDistribution,
        VolumeDistributionWithShuffle,
    };
}
