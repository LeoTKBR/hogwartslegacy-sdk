#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimTrackPlaybackSpeed.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblAvaAnimationPlaybackOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAblAvaAnimationPlaybackOptions& operator=(const FAblAvaAnimationPlaybackOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAnimTrackPlaybackSpeed PlayRateType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        UFloatProvider* ForcedDuration{}; // 0x8
        UFloatProvider* ForcedPlayRate{}; // 0x10

        // Functions.
    };


}
