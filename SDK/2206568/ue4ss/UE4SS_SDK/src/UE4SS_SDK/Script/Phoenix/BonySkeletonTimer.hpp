#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBonySkeletonTimer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FBonySkeletonTimer& operator=(const FBonySkeletonTimer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Timeout{}; // 0x0
        bool bEnabled{}; // 0x4
        bool bTripped{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6

        // Functions.
    };


}
