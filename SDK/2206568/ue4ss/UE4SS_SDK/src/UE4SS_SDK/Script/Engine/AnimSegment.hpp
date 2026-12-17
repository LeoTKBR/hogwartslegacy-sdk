#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimSegment
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAnimSegment& operator=(const FAnimSegment& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimSequenceBase* AnimReference{}; // 0x0
        float StartPos{}; // 0x8
        float AnimStartTime{}; // 0xC
        float AnimEndTime{}; // 0x10
        float AnimPlayRate{}; // 0x14
        int32 LoopingCount{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
