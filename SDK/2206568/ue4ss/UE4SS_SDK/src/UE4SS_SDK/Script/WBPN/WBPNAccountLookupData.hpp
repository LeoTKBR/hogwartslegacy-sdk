#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAvatarDetails.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNAccountLookupData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FWBPNAccountLookupData& operator=(const FWBPNAccountLookupData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_publicId{}; // 0x0
        FString m_username{}; // 0x10
        FWBPNAvatarDetails m_avatar{}; // 0x20

        // Functions.
    };


}
