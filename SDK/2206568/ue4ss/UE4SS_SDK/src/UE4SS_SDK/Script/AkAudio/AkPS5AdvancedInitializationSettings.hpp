#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettingsWithMultiCoreRendering.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkPS5AdvancedInitializationSettings : public WSDK::FAkAdvancedInitializationSettingsWithMultiCoreRendering
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FAkPS5AdvancedInitializationSettings& operator=(const FAkPS5AdvancedInitializationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool UseHardwareCodecLowLatencyMode{}; // 0x30
        bool bVorbisHwAcceleration{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32

        // Functions.
    };


}
