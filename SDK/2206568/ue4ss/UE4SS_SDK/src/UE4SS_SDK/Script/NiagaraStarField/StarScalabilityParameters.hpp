#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStarScalabilityParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FStarScalabilityParameters& operator=(const FStarScalabilityParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LowLimitStarsK{}; // 0x0
        float MediumLimitStarsK{}; // 0x4
        float HighLimitStarsK{}; // 0x8
        float EpicLimitStarsK{}; // 0xC
        int32 MinStars{}; // 0x10
        bool bUseLimitStars{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
