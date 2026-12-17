#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPostProcessingVarTexture
    {
        None,
        BloomDirtMask,
        AutoExposureMeterMask,
        LensFlareBokehShape,
        ColorGradingLUT,
        BloomConvolutionTexture,
        AmbientCubemap,
    };
}
