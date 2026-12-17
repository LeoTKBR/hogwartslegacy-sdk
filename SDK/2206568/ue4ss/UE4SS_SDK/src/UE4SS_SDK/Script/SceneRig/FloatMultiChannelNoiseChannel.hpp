#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/EFloatMultiChannelNoiseWaveform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFloatMultiChannelNoiseChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FFloatMultiChannelNoiseChannel& operator=(const FFloatMultiChannelNoiseChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Frequency{}; // 0x0
        float Amplitude{}; // 0x4
        float TimeOffset{}; // 0x8
        EFloatMultiChannelNoiseWaveform Waveform{}; // 0xC
        bool Enabled{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE

        // Functions.
    };


}
