#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAudioImpulseResponse;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSubmixEffectConvolutionReverbSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSubmixEffectConvolutionReverbSettings& operator=(const FSubmixEffectConvolutionReverbSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NormalizationVolumeDb{}; // 0x0
        bool bBypass{}; // 0x4
        bool bMixInputChannelFormatToImpulseResponseFormat{}; // 0x5
        bool bMixReverbOutputToOutputChannelFormat{}; // 0x6
        uint8 padding_1[0x1]{}; // 0x7
        float SurroundRearChannelBleedDb{}; // 0x8
        bool bInvertRearChannelBleedPhase{}; // 0xC
        bool bSurroundRearChannelFlip{}; // 0xD
        uint8 padding_2[0x2]{}; // 0xE
        float SurroundRearChannelBleedAmount{}; // 0x10
        uint8 padding_3[0x4]{}; // 0x14
        UAudioImpulseResponse* ImpulseResponse{}; // 0x18
        bool AllowHArdwareAcceleration{}; // 0x20
        uint8 padding_4[0x7]{}; // 0x21

        // Functions.
    };


}
