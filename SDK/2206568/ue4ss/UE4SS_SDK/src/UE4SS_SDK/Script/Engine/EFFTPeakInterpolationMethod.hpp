#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFFTPeakInterpolationMethod : uint8
    {
        NearestNeighbor,
        Linear,
        Quadratic,
        ConstantQ,
    };
}
