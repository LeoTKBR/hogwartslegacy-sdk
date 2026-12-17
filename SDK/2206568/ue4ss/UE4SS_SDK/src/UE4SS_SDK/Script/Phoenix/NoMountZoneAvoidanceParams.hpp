#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNoMountZoneAvoidanceParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FNoMountZoneAvoidanceParams& operator=(const FNoMountZoneAvoidanceParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float FrontTraceLengthGrounded{}; // 0x0
        float FrontTraceLengthGrounded_Jog{}; // 0x4
        float FrontTraceLengthGrounded_Sprint{}; // 0x8
        float FrontTraceLengthGrounded_Charge{}; // 0xC
        float FrontTraceLengthFlying{}; // 0x10
        float FrontTraceLengthFlying_Slow{}; // 0x14
        float FrontTraceLengthFlying_Fast{}; // 0x18

        // Functions.
    };


}
