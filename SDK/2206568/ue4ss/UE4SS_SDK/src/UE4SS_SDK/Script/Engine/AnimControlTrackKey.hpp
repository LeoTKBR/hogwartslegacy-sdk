#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimControlTrackKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAnimControlTrackKey& operator=(const FAnimControlTrackKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float StartTime{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        UAnimSequence* AnimSeq{}; // 0x8
        float AnimStartOffset{}; // 0x10
        float AnimEndOffset{}; // 0x14
        float AnimPlayRate{}; // 0x18
        uint8 bLooping : 1{}; // 0x1C (0x1)
        uint8 bReverse : 1{}; // 0x1C (0x2)
        uint8 padding_2[0x3]{}; // 0x1D

        // Functions.
    };


}
