#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAccountDisplayDetails.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNAccountContactDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FWBPNAccountContactDetails& operator=(const FWBPNAccountContactDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_ownerId{}; // 0x0
        FString m_contactId{}; // 0x10
        bool m_blocked{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FWBPNAccountDisplayDetails m_account{}; // 0x28

        // Functions.
    };


}
