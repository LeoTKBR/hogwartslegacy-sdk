#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x154 (unaligned: 0x154, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogBasicParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x154;
        }

        FExpHeightFogBasicParametersRelative& operator=(const FExpHeightFogBasicParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_FogInscatteringColor : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        FAdjustedValueFloat ZOffset{}; // 0x4
        FAdjustedValueFloat FogDensity{}; // 0x24
        FAdjustedValueFloat FogHeightFalloff{}; // 0x44
        FLinearColor FogInscatteringColor{}; // 0x64
        FAdjustedValueFloat FogInscatteringIntensity{}; // 0x74
        FAdjustedValueFloat FogInscatteringSaturation{}; // 0x94
        FAdjustedValueFloat FogInscatteringColorDirLightLuminanceModulate{}; // 0xB4
        FAdjustedValueFloat FogMaxOpacity{}; // 0xD4
        FAdjustedValueFloat StartDistance{}; // 0xF4
        FAdjustedValueFloat FogCutoffDistance{}; // 0x114
        FAdjustedValueFloat DistantFogCloudShadowsMinimum{}; // 0x134

        // Functions.
    };


}
