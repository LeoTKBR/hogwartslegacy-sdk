#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TickSequencer/TickSequencerBucketDelegateOptions.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FTickSequencerBucketDelegate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTickSequencerBucketDelegate& operator=(const FTickSequencerBucketDelegate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x20]{}; // 0x0
        FTickSequencerBucketDelegateOptions OPTIONS{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21

        // Functions.
    };


}
