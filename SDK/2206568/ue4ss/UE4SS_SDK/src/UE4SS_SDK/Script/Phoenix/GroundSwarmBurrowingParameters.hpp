#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroundSwarmBurrowingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FGroundSwarmBurrowingParameters& operator=(const FGroundSwarmBurrowingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BurrowingMinDelay{}; // 0x0
        float BurrowingMaxDelay{}; // 0x4
        float BurrowingForce{}; // 0x8
        float BurrowingMaxSpeed{}; // 0xC
        float SwarmForceFactor{}; // 0x10
        float SurfaceVelocityDampening{}; // 0x14
        float BurrowingDeathTimeout{}; // 0x18
        float DeathLeapTimeout{}; // 0x1C
        float DeathLeapImpulse{}; // 0x20
        float DeathLeapThresholdAngleDegrees{}; // 0x24
        float FreefallingDeathDuration{}; // 0x28
        bool bAlignToVelocity{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
