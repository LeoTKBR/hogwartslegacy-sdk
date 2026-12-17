#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/BlockedDetails.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetBlockedDetailsResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FGetBlockedDetailsResponse& operator=(const FGetBlockedDetailsResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBlockedDetails Data{}; // 0x0

        // Functions.
    };


}
