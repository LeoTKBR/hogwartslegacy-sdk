#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/ESubmixEffectDynamicsPeakMode.hpp>
#include <UE4SS_SDK/Script/AudioMixer/ESubmixEffectDynamicsProcessorType.hpp>
#include <UE4SS_SDK/Script/Synthesis/DynamicsBandSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSubmixEffectMultibandCompressorSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSubmixEffectMultibandCompressorSettings& operator=(const FSubmixEffectMultibandCompressorSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESubmixEffectDynamicsProcessorType DynamicsProcessorType{}; // 0x0
        ESubmixEffectDynamicsPeakMode PeakMode{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float LookAheadMsec{}; // 0x4
        bool bLinkChannels{}; // 0x8
        bool bAnalogMode{}; // 0x9
        bool bFourPole{}; // 0xA
        uint8 padding_2[0x5]{}; // 0xB
        TArray<FDynamicsBandSettings> Bands{}; // 0x10

        // Functions.
    };


}
