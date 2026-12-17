#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/PhysicsVirtualForcePD.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhysicsPoseDrivingConfig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FPhysicsPoseDrivingConfig& operator=(const FPhysicsPoseDrivingConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FPhysicsVirtualForcePD> VirtualForces{}; // 0x0
        float GravityCompensation{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
