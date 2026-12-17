#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/ESubmixEffectDynamicsChannelLinkMode.hpp>
#include <UE4SS_SDK/Script/AudioMixer/ESubmixEffectDynamicsKeySource.hpp>
#include <UE4SS_SDK/Script/AudioMixer/ESubmixEffectDynamicsPeakMode.hpp>
#include <UE4SS_SDK/Script/AudioMixer/ESubmixEffectDynamicsProcessorType.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SubmixEffectDynamicProcessorFilterSettings.hpp>

namespace WSDK
{
    class UAudioBus;
    class USoundSubmix;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSubmixEffectDynamicsProcessorSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FSubmixEffectDynamicsProcessorSettings& operator=(const FSubmixEffectDynamicsProcessorSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESubmixEffectDynamicsProcessorType DynamicsProcessorType{}; // 0x0
        ESubmixEffectDynamicsPeakMode PeakMode{}; // 0x1
        ESubmixEffectDynamicsChannelLinkMode LinkMode{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        float InputGainDb{}; // 0x4
        float ThresholdDb{}; // 0x8
        float Ratio{}; // 0xC
        float KneeBandwidthDb{}; // 0x10
        float LookAheadMsec{}; // 0x14
        float AttackTimeMsec{}; // 0x18
        float ReleaseTimeMsec{}; // 0x1C
        ESubmixEffectDynamicsKeySource KeySource{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21
        UAudioBus* ExternalAudioBus{}; // 0x28
        USoundSubmix* ExternalSubmix{}; // 0x30
        uint8 bChannelLinked : 1{}; // 0x38 (0x1)
        uint8 bAnalogMode : 1{}; // 0x38 (0x2)
        uint8 bBypass : 1{}; // 0x38 (0x4)
        uint8 bKeyAudition : 1{}; // 0x38 (0x8)
        uint8 padding_3 : 1{}; // 0x38 (0x10)
        uint8 padding_4 : 1{}; // 0x38 (0x20)
        uint8 padding_5 : 1{}; // 0x38 (0x40)
        uint8 padding_6 : 1{}; // 0x38 (0x80)
        uint8 padding_7[0x3]{}; // 0x39
        float KeyGainDb{}; // 0x3C
        float OutputGainDb{}; // 0x40
        FSubmixEffectDynamicProcessorFilterSettings KeyHighshelf{}; // 0x44
        FSubmixEffectDynamicProcessorFilterSettings KeyLowshelf{}; // 0x50
        uint8 padding_8[0x4]{}; // 0x5C

        // Functions.
    };


}
