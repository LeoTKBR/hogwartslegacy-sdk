#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBakedCurvatureTypeMode : int32
    {
        MeanAverage,
        Max,
        Min,
        Gaussian,
    };
}
