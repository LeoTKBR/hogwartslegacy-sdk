#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNPresenceState.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAvatarDetails.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNAccountDisplayDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FWBPNAccountDisplayDetails& operator=(const FWBPNAccountDisplayDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_username{}; // 0x0
        FString m_accountId{}; // 0x10
        FWBPNAvatarDetails m_avatar{}; // 0x20
        EWBPNPresenceState m_presenceState{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
