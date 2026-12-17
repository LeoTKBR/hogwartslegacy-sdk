#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EConstantQNormalizationEnum : uint8
    {
        EqualEuclideanNorm,
        EqualEnergy,
        EqualAmplitude,
    };
}
