#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeightScheme : int32
    {
        Uniform,
        Umbrella,
        Valence,
        MeanValue,
        Cotangent,
        ClampedCotangent,
    };
}
