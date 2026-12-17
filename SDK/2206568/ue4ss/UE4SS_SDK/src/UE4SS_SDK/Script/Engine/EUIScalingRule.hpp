#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUIScalingRule : uint8
    {
        ShortestSide,
        LongestSide,
        Horizontal,
        Vertical,
        ScaleToFit,
        Custom,
    };
}
