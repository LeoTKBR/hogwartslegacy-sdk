#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraCollisionEventPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FNiagaraCollisionEventPayload& operator=(const FNiagaraCollisionEventPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector CollisionPos{}; // 0x0
        FVector CollisionNormal{}; // 0xC
        FVector CollisionVelocity{}; // 0x18
        int32 ParticleIndex{}; // 0x24
        int32 PhysicalMaterialIndex{}; // 0x28

        // Functions.
    };


}
