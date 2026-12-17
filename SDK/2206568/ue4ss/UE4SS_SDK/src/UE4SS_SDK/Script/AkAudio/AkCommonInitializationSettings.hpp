#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMainOutputSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkSpatialAudioSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkCommonInitializationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAkCommonInitializationSettings& operator=(const FAkCommonInitializationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 MaximumNumberOfMemoryPools{}; // 0x0
        uint32 MaximumNumberOfPositioningPaths{}; // 0x4
        uint32 CommandQueueSize{}; // 0x8
        uint32 SamplesPerFrame{}; // 0xC
        FAkMainOutputSettings MainOutputSettings{}; // 0x10
        float StreamingLookAheadRatio{}; // 0x38
        uint16 NumberOfRefillsInVoice{}; // 0x3C
        uint8 padding_1[0x2]{}; // 0x3E
        FAkSpatialAudioSettings SpatialAudioSettings{}; // 0x40

        // Functions.
    };


}
