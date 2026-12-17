#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettingsWithMultiCoreRendering.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkXSXAdvancedInitializationSettings : public WSDK::FAkAdvancedInitializationSettingsWithMultiCoreRendering
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FAkXSXAdvancedInitializationSettings& operator=(const FAkXSXAdvancedInitializationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 MaximumNumberOfXMAVoices{}; // 0x30
        bool UseHardwareCodecLowLatencyMode{}; // 0x32
        uint8 padding_1[0x1]{}; // 0x33
        uint16 MaximumNumberOfOpusVoices{}; // 0x34
        uint8 padding_2[0x2]{}; // 0x36
        uint32 uMaxSystemAudioObjects{}; // 0x38

        // Functions.
    };


}
