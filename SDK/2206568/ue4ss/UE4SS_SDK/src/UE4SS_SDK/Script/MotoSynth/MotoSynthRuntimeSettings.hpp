#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMotoSynthSource;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMotoSynthRuntimeSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FMotoSynthRuntimeSettings& operator=(const FMotoSynthRuntimeSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSynthToneEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float SynthToneVolume{}; // 0x4
        float SynthToneFilterFrequency{}; // 0x8
        int32 SynthOctaveShift{}; // 0xC
        bool bGranularEngineEnabled{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float GranularEngineVolume{}; // 0x14
        float GranularEnginePitchScale{}; // 0x18
        int32 NumSamplesToCrossfadeBetweenGrains{}; // 0x1C
        int32 NumGrainTableEntriesPerGrain{}; // 0x20
        int32 GrainTableRandomOffsetForConstantRPMs{}; // 0x24
        int32 GrainCrossfadeSamplesForConstantRPMs{}; // 0x28
        uint8 padding_3[0x4]{}; // 0x2C
        UMotoSynthSource* AccelerationSource{}; // 0x30
        UMotoSynthSource* DecelerationSource{}; // 0x38
        bool bStereoWidenerEnabled{}; // 0x40
        uint8 padding_4[0x3]{}; // 0x41
        float StereoDelayMsec{}; // 0x44
        float StereoFeedback{}; // 0x48
        float StereoWidenerWetlevel{}; // 0x4C
        float StereoWidenerDryLevel{}; // 0x50
        float StereoWidenerDelayRatio{}; // 0x54
        bool bStereoWidenerFilterEnabled{}; // 0x58
        uint8 padding_5[0x3]{}; // 0x59
        float StereoWidenerFilterFrequency{}; // 0x5C
        float StereoWidenerFilterQ{}; // 0x60
        uint8 padding_6[0x4]{}; // 0x64

        // Functions.
    };


}
