#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOcclusionCalculationUIMode : uint8
    {
        GeneralizedWindingNumber,
        RaycastOcclusionSamples,
    };
}
