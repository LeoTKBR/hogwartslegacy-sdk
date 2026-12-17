#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkChannelConfigType.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkPanningRule.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkMainOutputSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAkMainOutputSettings& operator=(const FAkMainOutputSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString AudioDeviceShareset{}; // 0x0
        uint32 DeviceID{}; // 0x10
        EAkPanningRule PanningRule{}; // 0x14
        EAkChannelConfigType ChannelConfigType{}; // 0x18
        uint32 ChannelMask{}; // 0x1C
        uint32 NumberOfChannels{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
