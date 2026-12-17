#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairExternalForces
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FHairExternalForces& operator=(const FHairExternalForces& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector GravityVector{}; // 0x0
        float AirDrag{}; // 0xC
        FVector AirVelocity{}; // 0x10

        // Functions.
    };


}
