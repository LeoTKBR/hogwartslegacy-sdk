#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogBasicParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FExpHeightFogBasicParameters& operator=(const FExpHeightFogBasicParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ZOffset{}; // 0x0
        float FogDensity{}; // 0x4
        float FogHeightFalloff{}; // 0x8
        FLinearColor FogInscatteringColor{}; // 0xC
        float FogInscatteringIntensity{}; // 0x1C
        float FogInscatteringSaturation{}; // 0x20
        float FogInscatteringColorDirLightLuminanceModulate{}; // 0x24
        float FogMaxOpacity{}; // 0x28
        float StartDistance{}; // 0x2C
        float FogCutoffDistance{}; // 0x30
        float DistantFogCloudShadowsMinimum{}; // 0x34
        float ZBase{}; // 0x38

        // Functions.
    };


}
