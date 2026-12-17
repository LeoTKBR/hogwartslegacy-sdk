#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EFriendInvitationState.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAccountDisplayDetails.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNRealtimeNotification.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNFriendInvitationStateChangedNotification : public WSDK::FWBPNRealtimeNotification
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FWBPNFriendInvitationStateChangedNotification& operator=(const FWBPNFriendInvitationStateChangedNotification& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_invitationId{}; // 0x18
        EFriendInvitationState m_state{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FWBPNAccountDisplayDetails m_friend{}; // 0x30

        // Functions.
    };


}
