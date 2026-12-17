#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFlowWaveSystemSettingsData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFlowWaveSystemSettingsData& operator=(const FFlowWaveSystemSettingsData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FString> MapNames{}; // 0x0
        float FirstWaveCascadeSize{}; // 0x10
        int32 WaveFoamCascadeIndex{}; // 0x14
        float WaveHeightBias{}; // 0x18
        float WaterBleed{}; // 0x1C
        float WaterlineFadeRate{}; // 0x20
        float WetnessSoftening{}; // 0x24
        float FoamFadeRate{}; // 0x28
        float FoamCoverage{}; // 0x2C
        float FoamMultiplier{}; // 0x30
        float FoamDeterminantBias{}; // 0x34

        // Functions.
    };


}
