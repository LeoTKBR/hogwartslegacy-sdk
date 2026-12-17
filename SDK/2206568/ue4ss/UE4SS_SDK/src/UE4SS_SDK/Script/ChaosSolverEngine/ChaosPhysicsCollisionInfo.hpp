#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChaosPhysicsCollisionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FChaosPhysicsCollisionInfo& operator=(const FChaosPhysicsCollisionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPrimitiveComponent* Component{}; // 0x0
        UPrimitiveComponent* OtherComponent{}; // 0x8
        FVector Location{}; // 0x10
        FVector normal{}; // 0x1C
        FVector AccumulatedImpulse{}; // 0x28
        FVector Velocity{}; // 0x34
        FVector OtherVelocity{}; // 0x40
        FVector AngularVelocity{}; // 0x4C
        FVector OtherAngularVelocity{}; // 0x58
        float Mass{}; // 0x64
        float OtherMass{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
