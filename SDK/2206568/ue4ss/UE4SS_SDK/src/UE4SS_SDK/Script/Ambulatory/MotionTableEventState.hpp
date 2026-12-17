#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMotionTableEventState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMotionTableEventState& operator=(const FMotionTableEventState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TimeToEvent{}; // 0x0
        float TravelDistanceToEvent{}; // 0x4
        float FollowThroughDuration{}; // 0x8
        float FollowThroughTravelDistance{}; // 0xC
        TSet<FName> EventStateVariations{}; // 0x10

        // Functions.
    };


}
