#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x164 (unaligned: 0x164, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricAdvancedParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x164;
        }

        FExpHeightFogVolumetricAdvancedParametersRelative& operator=(const FExpHeightFogVolumetricAdvancedParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueFloat DensityTweakingLightingThreshold{}; // 0x0
        FAdjustedValueFloat DensityTweakingMinPercentage{}; // 0x20
        FAdjustedValueFloat AliasingReduction{}; // 0x40
        FAdjustedValueFloat VolumetricFogHighQualityDistance{}; // 0x60
        FAdjustedValueFloat EmptyCellSkyOcclusion{}; // 0x80
        FAdjustedValueBoolean bEnableVariableScatteringDistribution{}; // 0xA0
        uint8 padding_1[0x3]{}; // 0xA1
        FAdjustedValueFloat MinScatteringDistribution{}; // 0xA4
        FAdjustedValueFloat MaxScatteringDistribution{}; // 0xC4
        FAdjustedValueFloat ScatteringDistributionInterpStart{}; // 0xE4
        FAdjustedValueFloat ScatteringDistributionInterpEnd{}; // 0x104
        FAdjustedValueFloat FullDensityDistance{}; // 0x124
        FAdjustedValueFloat MinDensityFactor{}; // 0x144

        // Functions.
    };


}
