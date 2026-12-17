#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimTrackRangedFloat.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimTrackPlaybackRange.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimTrackClipRange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FAnimTrackClipRange& operator=(const FAnimTrackClipRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAnimTrackPlaybackRange RangeType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FAnimTrackRangedFloat TimingOffset{}; // 0x4
        FAnimTrackRangedFloat StartOffset{}; // 0x10
        FAnimTrackRangedFloat EndOffset{}; // 0x1C
        FAnimTrackRangedFloat Duration{}; // 0x28

        // Functions.
    };


}
