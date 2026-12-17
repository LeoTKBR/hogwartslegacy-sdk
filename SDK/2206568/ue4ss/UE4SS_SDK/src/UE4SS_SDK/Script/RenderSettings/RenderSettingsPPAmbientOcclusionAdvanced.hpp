#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRenderSettingsPPAmbientOcclusionAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FRenderSettingsPPAmbientOcclusionAdvanced& operator=(const FRenderSettingsPPAmbientOcclusionAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AmbientOcclusionStaticFraction : 1{}; // 0x0 (0x1)
        uint8 bOverride_AmbientOcclusionFadeDistance : 1{}; // 0x0 (0x2)
        uint8 bOverride_AmbientOcclusionFadeRadius : 1{}; // 0x0 (0x4)
        uint8 bOverride_AmbientOcclusionRadiusInWS : 1{}; // 0x0 (0x8)
        uint8 bOverride_AmbientOcclusionPower : 1{}; // 0x0 (0x10)
        uint8 bOverride_AmbientOcclusionBias : 1{}; // 0x0 (0x20)
        uint8 bOverride_AmbientOcclusionQuality : 1{}; // 0x0 (0x40)
        uint8 bOverride_AmbientOcclusionMipBlend : 1{}; // 0x0 (0x80)
        uint8 bOverride_AmbientOcclusionMipScale : 1{}; // 0x1 (0x1)
        uint8 bOverride_AmbientOcclusionMipThreshold : 1{}; // 0x1 (0x2)
        uint8 padding_1 : 1{}; // 0x1 (0x4)
        uint8 padding_2 : 1{}; // 0x1 (0x8)
        uint8 padding_3 : 1{}; // 0x1 (0x10)
        uint8 padding_4 : 1{}; // 0x1 (0x20)
        uint8 padding_5 : 1{}; // 0x1 (0x40)
        uint8 padding_6 : 1{}; // 0x1 (0x80)
        uint8 padding_7[0x2]{}; // 0x2
        float AmbientOcclusionStaticFraction{}; // 0x4
        uint8 AmbientOcclusionRadiusInWS : 1{}; // 0x8 (0x1)
        uint8 padding_8 : 1{}; // 0x8 (0x2)
        uint8 padding_9 : 1{}; // 0x8 (0x4)
        uint8 padding_10 : 1{}; // 0x8 (0x8)
        uint8 padding_11 : 1{}; // 0x8 (0x10)
        uint8 padding_12 : 1{}; // 0x8 (0x20)
        uint8 padding_13 : 1{}; // 0x8 (0x40)
        uint8 padding_14 : 1{}; // 0x8 (0x80)
        uint8 padding_15[0x3]{}; // 0x9
        float AmbientOcclusionFadeDistance{}; // 0xC
        float AmbientOcclusionFadeRadius{}; // 0x10
        float AmbientOcclusionPower{}; // 0x14
        float AmbientOcclusionBias{}; // 0x18
        float AmbientOcclusionQuality{}; // 0x1C
        float AmbientOcclusionMipBlend{}; // 0x20
        float AmbientOcclusionMipScale{}; // 0x24
        float AmbientOcclusionMipThreshold{}; // 0x28

        // Functions.
    };


}
