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
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x54;
        }

        FExpHeightFogVolumetricParametersOverride& operator=(const FExpHeightFogVolumetricParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_bVolumetricFog : 1{}; // 0x0 (0x1)
        uint8 bOverride_VolumetricFogScatteringDistribution : 1{}; // 0x0 (0x2)
        uint8 bOverride_VolumetricFogAlbedo : 1{}; // 0x0 (0x4)
        uint8 bOverride_VolumetricFogEmissive : 1{}; // 0x0 (0x8)
        uint8 bOverride_VolumetricFogExtinctionScale : 1{}; // 0x0 (0x10)
        uint8 bOverride_VolumetricFogDistance : 1{}; // 0x0 (0x20)
        uint8 bOverride_bOverrideLightColorsWithFogInscatteringColors : 1{}; // 0x0 (0x40)
        uint8 bOverride_VolumetricFogStaticLightingScatteringIntensity : 1{}; // 0x0 (0x80)
        uint8 bOverride_VolumetricFogDepthDistributionScale : 1{}; // 0x1 (0x1)
        uint8 bOverride_VolumetricFogHistoryWeight : 1{}; // 0x1 (0x2)
        uint8 bOverride_VolumetricFogHistoryWeightFarFog : 1{}; // 0x1 (0x4)
        uint8 bOverride_OutsideVolumeSunMultiplier : 1{}; // 0x1 (0x8)
        uint8 bOverride_VolumetricInscatteringContribution : 1{}; // 0x1 (0x10)
        uint8 bOverride_VolumetricDirectionalInscatteringContribution : 1{}; // 0x1 (0x20)
        uint8 bOverride_VolumetricFogHeightFogNearStartDistance : 1{}; // 0x1 (0x40)
        uint8 bOverride_VolumetricFogHeightFogNearFullDistance : 1{}; // 0x1 (0x80)
        uint8 bOverride_VolumetricFogHeightFogColorationBlendStartDistance : 1{}; // 0x2 (0x1)
        uint8 bOverride_VolumetricFogHeightFogColorationBlendFullDistance : 1{}; // 0x2 (0x2)
        uint8 bOverride_VolumetricFogHeightFogColorationBlendStrength : 1{}; // 0x2 (0x4)
        uint8 padding_1 : 1{}; // 0x2 (0x8)
        uint8 padding_2 : 1{}; // 0x2 (0x10)
        uint8 padding_3 : 1{}; // 0x2 (0x20)
        uint8 padding_4 : 1{}; // 0x2 (0x40)
        uint8 padding_5 : 1{}; // 0x2 (0x80)
        bool bVolumetricFog{}; // 0x3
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
        uint8 padding_6[0x3]{}; // 0x51

        // Functions.
    };


}
