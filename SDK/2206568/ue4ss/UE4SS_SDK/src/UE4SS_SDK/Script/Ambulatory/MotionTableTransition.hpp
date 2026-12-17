#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatInterval.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMotionTableTransition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMotionTableTransition& operator=(const FMotionTableTransition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TransitionDuration{}; // 0x0
        float TransitionTravelDistance{}; // 0x4
        TArray<FFloatInterval> TransitionMarkerTimes{}; // 0x8
        float TargetStateCycleTime{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
