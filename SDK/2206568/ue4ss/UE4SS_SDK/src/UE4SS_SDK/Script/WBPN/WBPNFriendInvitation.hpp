#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/WBPN/EFriendInvitationState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNFriendInvitation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FWBPNFriendInvitation& operator=(const FWBPNFriendInvitation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_id{}; // 0x0
        FDateTime m_createdAt{}; // 0x10
        FDateTime m_updatedAt{}; // 0x18
        FString m_sentFrom{}; // 0x20
        FString m_sentTo{}; // 0x30
        EFriendInvitationState m_state{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
