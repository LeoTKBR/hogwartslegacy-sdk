#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkCommonInitializationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkCommonInitializationSettingsWithSampleRate : public WSDK::FAkCommonInitializationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FAkCommonInitializationSettingsWithSampleRate& operator=(const FAkCommonInitializationSettingsWithSampleRate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 SampleRate{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
