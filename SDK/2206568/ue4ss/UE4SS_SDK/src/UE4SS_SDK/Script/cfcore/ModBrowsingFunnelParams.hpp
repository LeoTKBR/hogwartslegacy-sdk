#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModBrowsingFunnelParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FModBrowsingFunnelParams& operator=(const FModBrowsingFunnelParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString pageName{}; // 0x0
        FString pageComponent{}; // 0x10
        FString shelfName{}; // 0x20
        int64 modId{}; // 0x30
        int64 pageId{}; // 0x38
        int64 itemPosition{}; // 0x40
        FString actionType{}; // 0x48

        // Functions.
    };


}
