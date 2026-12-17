#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESampleTextureToCurveAlphaChannel : uint8
    {
        TextureAlpha,
        FixedAlpha,
        AlphaIsOne,
        AlphaIsZero,
        AlphaIsIntensity,
    };
}
