#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEngineHDROutputDevice
    {
        sRGB,
        Rec709,
        ExplicitGammaMapping,
        ACES1000nit_ST2084_DolbyPQ,
        ACES2000nit_ST2084_DolbyPQ,
        ACES1000nit_ScRGB,
        ACES2000nit_ScRGB,
        LinearEXR,
        LinearFinalColor,
        LinearFinalColorToneCurve,
        ACES_SSST_ST2084_DolbyPQ,
        ACES_SSTS_ScRGB,
    };
}
