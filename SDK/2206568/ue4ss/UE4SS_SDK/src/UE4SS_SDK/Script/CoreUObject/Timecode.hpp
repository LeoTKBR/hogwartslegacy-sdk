#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTimecode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FTimecode& operator=(const FTimecode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Hours{}; // 0x0
        int32 Minutes{}; // 0x4
        int32 Seconds{}; // 0x8
        int32 Frames{}; // 0xC
        bool bDropFrameFormat{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
