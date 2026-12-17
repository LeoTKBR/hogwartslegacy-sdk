#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCurveAtlasColorAdjustments
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FCurveAtlasColorAdjustments& operator=(const FCurveAtlasColorAdjustments& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bChromaKeyTexture : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        float AdjustBrightness{}; // 0x4
        float AdjustBrightnessCurve{}; // 0x8
        float AdjustVibrance{}; // 0xC
        float AdjustSaturation{}; // 0x10
        float AdjustRGBCurve{}; // 0x14
        float AdjustHue{}; // 0x18
        float AdjustMinAlpha{}; // 0x1C
        float AdjustMaxAlpha{}; // 0x20

        // Functions.
    };


}
