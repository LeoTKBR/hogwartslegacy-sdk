#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricFogDensityMapParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricAdvancedParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FExpHeightFogVolumetricAdvancedParametersOverride& operator=(const FExpHeightFogVolumetricAdvancedParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_DensityTweakingLightingThreshold : 1{}; // 0x0 (0x1)
        uint8 bOverride_DensityTweakingMinPercentage : 1{}; // 0x0 (0x2)
        uint8 bOverride_AliasingReduction : 1{}; // 0x0 (0x4)
        uint8 bOverride_VolumetricFogHighQualityDistance : 1{}; // 0x0 (0x8)
        uint8 bOverride_EmptyCellSkyOcclusion : 1{}; // 0x0 (0x10)
        uint8 bOverride_bEnableVariableScatteringDistribution : 1{}; // 0x0 (0x20)
        uint8 bOverride_MinScatteringDistribution : 1{}; // 0x0 (0x40)
        uint8 bOverride_MaxScatteringDistribution : 1{}; // 0x0 (0x80)
        uint8 bOverride_ScatteringDistributionInterpStart : 1{}; // 0x1 (0x1)
        uint8 bOverride_ScatteringDistributionInterpEnd : 1{}; // 0x1 (0x2)
        uint8 bOverride_FullDensityDistance : 1{}; // 0x1 (0x4)
        uint8 bOverride_MinDensityFactor : 1{}; // 0x1 (0x8)
        uint8 padding_1 : 1{}; // 0x1 (0x10)
        uint8 padding_2 : 1{}; // 0x1 (0x20)
        uint8 padding_3 : 1{}; // 0x1 (0x40)
        uint8 padding_4 : 1{}; // 0x1 (0x80)
        uint8 padding_5[0x2]{}; // 0x2
        float DensityTweakingLightingThreshold{}; // 0x4
        float DensityTweakingMinPercentage{}; // 0x8
        float AliasingReduction{}; // 0xC
        float VolumetricFogHighQualityDistance{}; // 0x10
        float EmptyCellSkyOcclusion{}; // 0x14
        bool bEnableVariableScatteringDistribution{}; // 0x18
        uint8 padding_6[0x3]{}; // 0x19
        float MinScatteringDistribution{}; // 0x1C
        float MaxScatteringDistribution{}; // 0x20
        float ScatteringDistributionInterpStart{}; // 0x24
        float ScatteringDistributionInterpEnd{}; // 0x28
        uint8 padding_7[0x4]{}; // 0x2C
        FExpHeightFogVolumetricFogDensityMapParametersOverride DensityMap{}; // 0x30
        float FullDensityDistance{}; // 0x70
        float MinDensityFactor{}; // 0x74

        // Functions.
    };


}
