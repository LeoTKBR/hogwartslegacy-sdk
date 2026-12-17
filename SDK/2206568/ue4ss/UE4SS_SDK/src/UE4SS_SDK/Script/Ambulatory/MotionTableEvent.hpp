#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MotionTableEventState.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMotionTableEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMotionTableEvent& operator=(const FMotionTableEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FMotionTableEventState> EventStates{}; // 0x0
        TMap<FName, FName> StateToEventStateMap{}; // 0x50

        // Functions.
    };


}
