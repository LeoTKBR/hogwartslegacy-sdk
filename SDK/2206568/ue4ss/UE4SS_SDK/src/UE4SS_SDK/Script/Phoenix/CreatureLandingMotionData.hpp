#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCreatureLandingMotionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCreatureLandingMotionData& operator=(const FCreatureLandingMotionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TouchdownTime{}; // 0x0
        float PreTouchdownSpeed{}; // 0x4
        float PostTouchdownSpeed{}; // 0x8
        float PostTouchdownTravelDistance{}; // 0xC
        float DecelerationDelayTime{}; // 0x10
        float PreferenceFactor{}; // 0x14

        // Functions.
    };


}
