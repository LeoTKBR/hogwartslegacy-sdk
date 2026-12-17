#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Ragdoll/EPhysicsVirtualForceApplication.hpp>
#include <UE4SS_SDK/Script/Ragdoll/PhysicsPD.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhysicsVirtualForcePD
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FPhysicsVirtualForcePD& operator=(const FPhysicsVirtualForcePD& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPhysicsPD PD{}; // 0x0
        FVector ForceLocationLocal{}; // 0xC
        float GravityCompensation{}; // 0x18
        int32 Depth{}; // 0x1C
        EPhysicsVirtualForceApplication Application{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
