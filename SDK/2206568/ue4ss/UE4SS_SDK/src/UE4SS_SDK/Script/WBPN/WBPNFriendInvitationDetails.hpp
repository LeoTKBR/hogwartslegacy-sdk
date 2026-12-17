#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EFriendInvitationState.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAccountDisplayDetails.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNFriendInvitationDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FWBPNFriendInvitationDetails& operator=(const FWBPNFriendInvitationDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_id{}; // 0x0
        FString m_sentFrom{}; // 0x10
        FString m_sentTo{}; // 0x20
        EFriendInvitationState m_state{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        FWBPNAccountDisplayDetails m_account{}; // 0x38

        // Functions.
    };


}
