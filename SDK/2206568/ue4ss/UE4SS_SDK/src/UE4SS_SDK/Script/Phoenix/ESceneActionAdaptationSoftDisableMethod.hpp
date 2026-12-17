#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneActionAdaptationSoftDisableMethod : uint8
    {
        MinExposure,
        AverageMinMaxExposure,
        Zero,
        NegativeTwenty,
    };
}
