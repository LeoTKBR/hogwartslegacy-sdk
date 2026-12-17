#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogBasicParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FExpHeightFogBasicParametersOverride& operator=(const FExpHeightFogBasicParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_ZOffset : 1{}; // 0x0 (0x1)
        uint8 bOverride_FogDensity : 1{}; // 0x0 (0x2)
        uint8 bOverride_FogHeightFalloff : 1{}; // 0x0 (0x4)
        uint8 bOverride_FogInscatteringColor : 1{}; // 0x0 (0x8)
        uint8 bOverride_FogMaxOpacity : 1{}; // 0x0 (0x10)
        uint8 bOverride_StartDistance : 1{}; // 0x0 (0x20)
        uint8 bOverride_FogCutoffDistance : 1{}; // 0x0 (0x40)
        uint8 bOverride_FogInscatteringIntensity : 1{}; // 0x0 (0x80)
        uint8 bOverride_FogInscatteringSaturation : 1{}; // 0x1 (0x1)
        uint8 bOverride_DistantFogCloudShadowsMinimum : 1{}; // 0x1 (0x2)
        uint8 bOverride_FogInscatteringColorDirLightLuminanceModulate : 1{}; // 0x1 (0x4)
        uint8 padding_1 : 1{}; // 0x1 (0x8)
        uint8 padding_2 : 1{}; // 0x1 (0x10)
        uint8 padding_3 : 1{}; // 0x1 (0x20)
        uint8 padding_4 : 1{}; // 0x1 (0x40)
        uint8 padding_5 : 1{}; // 0x1 (0x80)
        uint8 padding_6[0x2]{}; // 0x2
        float ZOffset{}; // 0x4
        float FogDensity{}; // 0x8
        float FogHeightFalloff{}; // 0xC
        FLinearColor FogInscatteringColor{}; // 0x10
        float FogInscatteringIntensity{}; // 0x20
        float FogInscatteringSaturation{}; // 0x24
        float FogInscatteringColorDirLightLuminanceModulate{}; // 0x28
        float FogMaxOpacity{}; // 0x2C
        float StartDistance{}; // 0x30
        float FogCutoffDistance{}; // 0x34
        float DistantFogCloudShadowsMinimum{}; // 0x38

        // Functions.
    };


}
