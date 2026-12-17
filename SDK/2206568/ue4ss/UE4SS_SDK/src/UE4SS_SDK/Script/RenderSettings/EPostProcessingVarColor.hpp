#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPostProcessingVarColor : uint8
    {
        None,
        FilmWhitePoint,
        FilmShadowTint,
        FilmChannelMixerRed,
        FilmChannelMixerGreen,
        FilmChannelMixerBlue,
        SceneColorTint,
        Bloom1Tint,
        Bloom2Tint,
        Bloom3Tint,
        Bloom4Tint,
        Bloom5Tint,
        Bloom6Tint,
        BloomDirtMaskTint,
        AmbientCubemapTint,
        LensFlareTint,
        IndirectLightingColor,
        ColorSaturation,
        ColorContrast,
        ColorGamma,
        ColorGain,
        ColorOffset,
        ColorSaturationShadows,
        ColorContrastShadows,
        ColorGammaShadows,
        ColorGainShadows,
        ColorOffsetShadows,
        ColorSaturationMidtones,
        ColorContrastMidtones,
        ColorGammaMidtones,
        ColorGainMidtones,
        ColorOffsetMidtones,
        ColorSaturationHighlights,
        ColorContrastHighlights,
        ColorGammaHighlights,
        ColorGainHighlights,
        ColorOffsetHighlights,
        ReflectionCaptureOutsideColorTint,
        ReflectionCaptureInsideColorTint,
    };
}
