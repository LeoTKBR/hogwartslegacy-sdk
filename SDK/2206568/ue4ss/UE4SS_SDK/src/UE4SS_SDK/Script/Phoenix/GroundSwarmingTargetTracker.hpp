#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGroundSwarmingTargetTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGroundSwarmingTargetTracker& operator=(const FGroundSwarmingTargetTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Target{}; // 0x0
        int32 Hits{}; // 0x8
        float ThresholdMetDelayTimer{}; // 0xC
        bool bSignalledThresholdResult{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
