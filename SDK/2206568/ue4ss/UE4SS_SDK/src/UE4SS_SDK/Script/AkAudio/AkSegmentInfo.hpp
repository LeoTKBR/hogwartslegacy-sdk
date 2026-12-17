#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkSegmentInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FAkSegmentInfo& operator=(const FAkSegmentInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 CurrentPosition{}; // 0x0
        int32 PreEntryDuration{}; // 0x4
        int32 ActiveDuration{}; // 0x8
        int32 PostExitDuration{}; // 0xC
        int32 RemainingLookAheadTime{}; // 0x10
        float BeatDuration{}; // 0x14
        float BarDuration{}; // 0x18
        float GridDuration{}; // 0x1C
        float GridOffset{}; // 0x20

        // Functions.
    };


}
