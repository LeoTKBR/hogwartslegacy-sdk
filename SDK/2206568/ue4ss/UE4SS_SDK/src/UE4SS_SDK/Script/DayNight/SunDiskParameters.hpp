#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSunDiskParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSunDiskParameters& operator=(const FSunDiskParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bAreaBasedEmissive{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float BaseSizeEmissive{}; // 0x4
        float MinEmissive{}; // 0x8
        float MaxEmissive{}; // 0xC
        float EmissiveFactor{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        UCurveFloat* DiskOnlyBrightnessModCurve{}; // 0x18
        UCurveFloat* BrightnessModCurve{}; // 0x20
        UCurveFloat* ColorTempCurve{}; // 0x28
        UCurveLinearColor* ColorCurve{}; // 0x30
        bool bManualColoration{}; // 0x38
        bool bBlackBodyColorTemp{}; // 0x39
        bool bNormalizeUnrealColorTemp{}; // 0x3A
        bool bUseColorTemp{}; // 0x3B
        bool bUseBrightnessMod{}; // 0x3C
        uint8 padding_3[0x3]{}; // 0x3D
        float size{}; // 0x40
        float Distance{}; // 0x44

        // Functions.
    };


}
