#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/CacheEventBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCollisionEvent : public WSDK::FCacheEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FCollisionEvent& operator=(const FCollisionEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x8
        FVector AccumulatedImpulse{}; // 0x14
        FVector normal{}; // 0x20
        FVector Velocity1{}; // 0x2C
        FVector Velocity2{}; // 0x38
        FVector DeltaVelocity1{}; // 0x44
        FVector DeltaVelocity2{}; // 0x50
        FVector AngularVelocity1{}; // 0x5C
        FVector AngularVelocity2{}; // 0x68
        float Mass1{}; // 0x74
        float Mass2{}; // 0x78
        float PenetrationDepth{}; // 0x7C

        // Functions.
    };


}
