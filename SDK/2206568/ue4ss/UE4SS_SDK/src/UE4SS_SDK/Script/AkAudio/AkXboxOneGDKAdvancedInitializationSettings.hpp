#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettingsWithMultiCoreRendering.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkXboxOneGDKAdvancedInitializationSettings : public WSDK::FAkAdvancedInitializationSettingsWithMultiCoreRendering
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FAkXboxOneGDKAdvancedInitializationSettings& operator=(const FAkXboxOneGDKAdvancedInitializationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 MaximumNumberOfXMAVoices{}; // 0x30
        bool UseHardwareCodecLowLatencyMode{}; // 0x32
        uint8 padding_1[0x1]{}; // 0x33

        // Functions.
    };


}
