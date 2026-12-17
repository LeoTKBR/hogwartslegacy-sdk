#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNFriendInvitationDetails.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNPaginatedFriendInvitations
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWBPNPaginatedFriendInvitations& operator=(const FWBPNPaginatedFriendInvitations& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 m_total{}; // 0x0
        int32 m_page{}; // 0x4
        int32 m_pageSize{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TArray<FWBPNFriendInvitationDetails> m_invitations{}; // 0x10

        // Functions.
    };


}
