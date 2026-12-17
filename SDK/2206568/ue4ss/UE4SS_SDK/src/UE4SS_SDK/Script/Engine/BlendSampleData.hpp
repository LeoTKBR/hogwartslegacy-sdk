#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlendSampleData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FBlendSampleData& operator=(const FBlendSampleData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 SampleDataIndex{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        UAnimSequence* Animation{}; // 0x8
        float TotalWeight{}; // 0x10
        float Time{}; // 0x14
        float PreviousTime{}; // 0x18
        float SamplePlayRate{}; // 0x1C
        uint8 padding_2[0x20]{}; // 0x20

        // Functions.
    };


}
