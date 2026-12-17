#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldEventTimeSpan
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWorldEventTimeSpan& operator=(const FWorldEventTimeSpan& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Days{}; // 0x0
        int32 Hours{}; // 0x4
        int32 Minutes{}; // 0x8
        int32 Seconds{}; // 0xC

        // Functions.
    };


}
