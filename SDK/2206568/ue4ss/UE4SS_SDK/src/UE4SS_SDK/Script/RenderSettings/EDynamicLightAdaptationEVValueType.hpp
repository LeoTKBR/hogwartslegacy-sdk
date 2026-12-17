#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicLightAdaptationEVValueType : uint8
    {
        Absolute,
        MinMaxExposureTarget,
        LastFrameAverageLuminanceDelta,
        AutoAdaptationDelta,
        AutoAdaptationBloomDelta,
    };
}
