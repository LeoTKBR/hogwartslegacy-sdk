#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCreatureGaitMotionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCreatureGaitMotionData& operator=(const FCreatureGaitMotionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float StoppingDistance{}; // 0x0
        float TurnRadius{}; // 0x4
        float TurnRadius180{}; // 0x8
        float TurnLength180{}; // 0xC

        // Functions.
    };


}
