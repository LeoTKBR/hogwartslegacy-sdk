#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAccountDisplayDetails.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNRealtimeNotification.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNFriendInvitationCreatedNotification : public WSDK::FWBPNRealtimeNotification
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWBPNFriendInvitationCreatedNotification& operator=(const FWBPNFriendInvitationCreatedNotification& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_invitationId{}; // 0x18
        FWBPNAccountDisplayDetails m_friend{}; // 0x28

        // Functions.
    };


}
