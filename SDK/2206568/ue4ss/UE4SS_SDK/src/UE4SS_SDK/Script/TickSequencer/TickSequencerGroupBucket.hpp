#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TickSequencer/TickSequencerBucketDelegate.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTickSequencerGroupBucket
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTickSequencerGroupBucket& operator=(const FTickSequencerGroupBucket& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bucket{}; // 0x0
        TArray<FTickSequencerBucketDelegate> Delegates{}; // 0x8

        // Functions.
    };


}
