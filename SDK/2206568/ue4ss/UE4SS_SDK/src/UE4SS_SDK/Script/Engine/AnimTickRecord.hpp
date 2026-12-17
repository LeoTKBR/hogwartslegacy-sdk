#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAnimationAsset;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimTickRecord
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAnimTickRecord& operator=(const FAnimTickRecord& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimationAsset* SourceAsset{}; // 0x0
        uint8 padding_1[0x48]{}; // 0x8

        // Functions.
    };


}
