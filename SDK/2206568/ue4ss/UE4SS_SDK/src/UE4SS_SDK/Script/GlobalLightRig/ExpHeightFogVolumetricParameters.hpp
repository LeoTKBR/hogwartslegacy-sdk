#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x54 (unaligned: 0x54, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x54;
        }

        FExpHeightFogVolumetricParameters& operator=(const FExpHeightFogVolumetricParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bVolumetricFog{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float VolumetricFogScatteringDistribution{}; // 0x4
        FColor VolumetricFogAlbedo{}; // 0x8
        FLinearColor VolumetricFogEmissive{}; // 0xC
        float VolumetricFogExtinctionScale{}; // 0x1C
        float VolumetricFogDistance{}; // 0x20
        float OutsideVolumeSunMultiplier{}; // 0x24
        float VolumetricInscatteringContribution{}; // 0x28
        float VolumetricDirectionalInscatteringContribution{}; // 0x2C
        float VolumetricFogHeightFogNearStartDistance{}; // 0x30
        float VolumetricFogHeightFogNearFullDistance{}; // 0x34
        float VolumetricFogHeightFogColorationBlendStartDistance{}; // 0x38
        float VolumetricFogHeightFogColorationBlendFullDistance{}; // 0x3C
        float VolumetricFogHeightFogColorationBlendStrength{}; // 0x40
        float VolumetricFogDepthDistributionScale{}; // 0x44
        float VolumetricFogHistoryWeight{}; // 0x48
        float VolumetricFogHistoryWeightFarFog{}; // 0x4C
        bool bOverrideLightColorsWithFogInscatteringColors{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51

        // Functions.
    };


}
