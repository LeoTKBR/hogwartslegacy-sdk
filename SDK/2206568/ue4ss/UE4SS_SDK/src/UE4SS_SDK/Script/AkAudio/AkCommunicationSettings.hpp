#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAkCommunicationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAkCommunicationSettings& operator=(const FAkCommunicationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 PoolSize{}; // 0x0
        uint16 DiscoveryBroadcastPort{}; // 0x4
        uint16 CommandPort{}; // 0x6
        uint16 NotificationPort{}; // 0x8
        uint8 padding_1[0x6]{}; // 0xA
        FString NetworkName{}; // 0x10

        // Functions.
    };


}
