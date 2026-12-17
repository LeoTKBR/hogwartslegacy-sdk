#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkChannelConfiguration.hpp>
#include <UE4SS_SDK/Script/AkAudio/PanningRule.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkOutputSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAkOutputSettings& operator=(const FAkOutputSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString AudioDeviceSharesetName{}; // 0x0
        int32 IdDevice{}; // 0x10
        PanningRule PanRule{}; // 0x14
        AkChannelConfiguration ChannelConfig{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16

        // Functions.
    };


}
