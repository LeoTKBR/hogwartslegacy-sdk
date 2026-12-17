#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightRigCurveLinearColorType : uint8
    {
        RGBA,
        RGBOneA,
        RGBZeroA,
        RGBTimesAOneA,
        RGBTimesAZeroA,
        RGBNormalizedOneA,
        RGBNormalizedZeroA,
        RGBNormalizedA,
        RGBNormalizedIntA,
        RGBGrayOneA,
        RGBGrayZeroA,
        RGBGrayA,
    };
}
