#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/PhysicsPD.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhysicsForceAndTorquePD
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FPhysicsForceAndTorquePD& operator=(const FPhysicsForceAndTorquePD& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPhysicsPD VerticalForce{}; // 0x0
        FPhysicsPD HorizontalForce{}; // 0xC
        FPhysicsPD Torque{}; // 0x18

        // Functions.
    };


}
