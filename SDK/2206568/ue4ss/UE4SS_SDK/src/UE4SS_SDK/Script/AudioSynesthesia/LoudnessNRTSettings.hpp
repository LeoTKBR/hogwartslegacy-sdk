#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/AudioSynesthesiaNRTSettings.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/ELoudnessNRTCurveTypeEnum.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULoudnessNRTSettings : public WSDK::UAudioSynesthesiaNRTSettings
    {
    public:
        // Properties.
        float AnalysisPeriod{}; // 0x28
        float MinimumFrequency{}; // 0x2C
        float MaximumFrequency{}; // 0x30
        ELoudnessNRTCurveTypeEnum CurveType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float NoiseFloorDb{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
