#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingScore.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRatingDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRatingDetails& operator=(const FRatingDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float rating{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        int64 totalRatings{}; // 0x8
        int64 positiveRatings{}; // 0x10
        ECFCoreRatingScore score{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
