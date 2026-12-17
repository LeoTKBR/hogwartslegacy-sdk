#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/MotionTableTransition.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMotionTableState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMotionTableState& operator=(const FMotionTableState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bLoop{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Duration{}; // 0x4
        float TravelDistance{}; // 0x8
        uint8 padding_2[0x4]{}; // 0xC
        TMap<FName, FMotionTableTransition> Transitions{}; // 0x10

        // Functions.
    };


}
