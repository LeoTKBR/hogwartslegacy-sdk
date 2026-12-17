#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaPlayerTrackOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FMediaPlayerTrackOptions& operator=(const FMediaPlayerTrackOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Audio{}; // 0x0
        int32 Caption{}; // 0x4
        int32 MetaData{}; // 0x8
        int32 Script{}; // 0xC
        int32 subTitle{}; // 0x10
        int32 Text{}; // 0x14
        int32 Video{}; // 0x18

        // Functions.
    };


}
