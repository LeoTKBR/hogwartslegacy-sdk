#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUberExposureColorGrading
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FUberExposureColorGrading& operator=(const FUberExposureColorGrading& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bUseColorSaturation : 1{}; // 0x0 (0x1)
        uint8 bUseColorContrast : 1{}; // 0x0 (0x2)
        uint8 bUseColorGamma : 1{}; // 0x0 (0x4)
        uint8 bUseColorGain : 1{}; // 0x0 (0x8)
        uint8 bUseColorOffset : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        uint8 padding_4[0x7]{}; // 0x1
        UCurveLinearColor* ColorSaturation{}; // 0x8
        UCurveLinearColor* ColorContrast{}; // 0x10
        UCurveLinearColor* ColorGamma{}; // 0x18
        UCurveLinearColor* ColorGain{}; // 0x20
        UCurveLinearColor* ColorOffset{}; // 0x28

        // Functions.
    };


}
