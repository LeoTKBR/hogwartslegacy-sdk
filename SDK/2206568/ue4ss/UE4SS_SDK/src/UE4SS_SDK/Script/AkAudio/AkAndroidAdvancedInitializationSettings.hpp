#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAdvancedInitializationSettingsWithMultiCoreRendering.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkAndroidAdvancedInitializationSettings : public WSDK::FAkAdvancedInitializationSettingsWithMultiCoreRendering
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAkAndroidAdvancedInitializationSettings& operator=(const FAkAndroidAdvancedInitializationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 AudioAPI{}; // 0x30
        bool RoundFrameSizeToHardwareSize{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
