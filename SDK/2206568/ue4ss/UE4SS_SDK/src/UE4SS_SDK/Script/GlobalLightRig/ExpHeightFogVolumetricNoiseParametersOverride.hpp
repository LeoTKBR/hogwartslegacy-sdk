#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricNoiseParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FExpHeightFogVolumetricNoiseParametersOverride& operator=(const FExpHeightFogVolumetricNoiseParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_NoiseMinFactor : 1{}; // 0x0 (0x1)
        uint8 bOverride_NoiseMaxFactor : 1{}; // 0x0 (0x2)
        uint8 bOverride_NoiseTilingSize : 1{}; // 0x0 (0x4)
        uint8 bOverride_NoiseSmoothStepMin : 1{}; // 0x0 (0x8)
        uint8 bOverride_NoiseSmoothStepMax : 1{}; // 0x0 (0x10)
        uint8 bOverride_BlueNoiseTexture : 1{}; // 0x0 (0x20)
        uint8 bOverride_WindFactor : 1{}; // 0x0 (0x40)
        uint8 bOverride_AddWindVelocity : 1{}; // 0x0 (0x80)
        uint8 bOverride_DensityTweakingLightingThreshold : 1{}; // 0x1 (0x1)
        uint8 bOverride_DensityTweakingMinPercentage : 1{}; // 0x1 (0x2)
        uint8 bOverride_AliasingReduction : 1{}; // 0x1 (0x4)
        uint8 bOverride_FullDensityDistance : 1{}; // 0x1 (0x8)
        uint8 bOverride_MinDensityFactor : 1{}; // 0x1 (0x10)
        uint8 padding_1 : 1{}; // 0x1 (0x20)
        uint8 padding_2 : 1{}; // 0x1 (0x40)
        uint8 padding_3 : 1{}; // 0x1 (0x80)
        uint8 padding_4[0x2]{}; // 0x2
        float NoiseMinFactor{}; // 0x4
        float NoiseMaxFactor{}; // 0x8
        float NoiseTilingSize{}; // 0xC
        float NoiseSmoothStepMin{}; // 0x10
        float NoiseSmoothStepMax{}; // 0x14
        float WindFactor{}; // 0x18
        FVector AddWindVelocity{}; // 0x1C
        UTexture* BlueNoiseTexture{}; // 0x28
        float DensityTweakingLightingThreshold{}; // 0x30
        float DensityTweakingMinPercentage{}; // 0x34
        float AliasingReduction{}; // 0x38
        float FullDensityDistance{}; // 0x3C
        float MinDensityFactor{}; // 0x40
        uint8 padding_5[0x4]{}; // 0x44

        // Functions.
    };


}
