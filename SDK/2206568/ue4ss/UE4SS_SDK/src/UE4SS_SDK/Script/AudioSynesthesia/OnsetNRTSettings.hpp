#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioSynesthesia/AudioSynesthesiaNRTSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UOnsetNRTSettings : public WSDK::UAudioSynesthesiaNRTSettings
    {
    public:
        // Properties.
        bool bDownmixToMono{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float GranularityInSeconds{}; // 0x2C
        float Sensitivity{}; // 0x30
        float MinimumFrequency{}; // 0x34
        float MaximumFrequency{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
