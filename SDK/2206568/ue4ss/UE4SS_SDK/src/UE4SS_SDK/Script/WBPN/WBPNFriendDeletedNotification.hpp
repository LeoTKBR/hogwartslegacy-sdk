#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNRealtimeNotification.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNFriendDeletedNotification : public WSDK::FWBPNRealtimeNotification
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWBPNFriendDeletedNotification& operator=(const FWBPNFriendDeletedNotification& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_friendId{}; // 0x18

        // Functions.
    };


}
