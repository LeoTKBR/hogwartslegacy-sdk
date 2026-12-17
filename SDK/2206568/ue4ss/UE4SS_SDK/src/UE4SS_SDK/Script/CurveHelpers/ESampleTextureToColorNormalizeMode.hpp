#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESampleTextureToColorNormalizeMode : uint8
    {
        Intensity,
        Luminance,
        LuminanceBT709,
        LuminanceRMY,
        LuminanceYIQ,
        LuminanceATM,
        Magnitude,
        MagnitudeRG,
        MagnitudeGB,
        MagnitudeRB,
        RedComponent,
        GreenComponent,
        BlueComponent,
        MaxComponent,
    };
}
