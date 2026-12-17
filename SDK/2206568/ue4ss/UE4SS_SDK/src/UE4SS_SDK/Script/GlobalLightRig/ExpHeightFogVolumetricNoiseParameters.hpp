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
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricNoiseParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FExpHeightFogVolumetricNoiseParameters& operator=(const FExpHeightFogVolumetricNoiseParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NoiseMinFactor{}; // 0x0
        float NoiseMaxFactor{}; // 0x4
        float NoiseTilingSize{}; // 0x8
        float NoiseSmoothStepMin{}; // 0xC
        float NoiseSmoothStepMax{}; // 0x10
        float WindFactor{}; // 0x14
        FVector AddWindVelocity{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x24
        UTexture* BlueNoiseTexture{}; // 0x28
        float DensityTweakingLightingThreshold{}; // 0x30
        float DensityTweakingMinPercentage{}; // 0x34
        float AliasingReduction{}; // 0x38
        float FullDensityDistance{}; // 0x3C
        float MinDensityFactor{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
