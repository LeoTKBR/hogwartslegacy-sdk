#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNThirdPartyLink
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FWBPNThirdPartyLink& operator=(const FWBPNThirdPartyLink& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime m_createdAt{}; // 0x0
        FDateTime m_updatedAt{}; // 0x8
        FString m_authId{}; // 0x10
        FString m_lastSeenUsername{}; // 0x20

        // Functions.
    };


}
