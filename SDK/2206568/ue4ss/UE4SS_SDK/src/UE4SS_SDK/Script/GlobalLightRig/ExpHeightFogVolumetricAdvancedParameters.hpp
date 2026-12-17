#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricFogDensityMapParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricAdvancedParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FExpHeightFogVolumetricAdvancedParameters& operator=(const FExpHeightFogVolumetricAdvancedParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DensityTweakingLightingThreshold{}; // 0x0
        float DensityTweakingMinPercentage{}; // 0x4
        float AliasingReduction{}; // 0x8
        float VolumetricFogHighQualityDistance{}; // 0xC
        float EmptyCellSkyOcclusion{}; // 0x10
        bool bEnableVariableScatteringDistribution{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        float MinScatteringDistribution{}; // 0x18
        float MaxScatteringDistribution{}; // 0x1C
        float ScatteringDistributionInterpStart{}; // 0x20
        float ScatteringDistributionInterpEnd{}; // 0x24
        FExpHeightFogVolumetricFogDensityMapParameters DensityMap{}; // 0x28
        float FullDensityDistance{}; // 0x60
        float MinDensityFactor{}; // 0x64

        // Functions.
    };


}
