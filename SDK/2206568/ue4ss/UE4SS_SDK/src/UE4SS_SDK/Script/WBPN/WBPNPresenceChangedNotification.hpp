#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNPresenceState.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNRealtimeNotification.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNPresenceChangedNotification : public WSDK::FWBPNRealtimeNotification
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FWBPNPresenceChangedNotification& operator=(const FWBPNPresenceChangedNotification& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_friendId{}; // 0x18
        EWBPNPresenceState m_presence{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
