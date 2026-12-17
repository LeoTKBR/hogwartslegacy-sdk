#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollPhysicsBodyPredicate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRagdollSensoryCollision
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRagdollSensoryCollision& operator=(const FRagdollSensoryCollision& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ImpactImpulseMin{}; // 0x0
        float ImpactImpulseMax{}; // 0x4
        bool IfOutOfRange{}; // 0x8
        bool RequireNormalToWorldUpRealitiveRange{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        float NormalToWorldUpAngleMin{}; // 0xC
        float NormalToWorldUpAngleMax{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14
        TArray<FRagdollPhysicsBodyPredicate> PhysicsBodyRequirements{}; // 0x18
        bool status{}; // 0x28
        uint8 padding_3[0x7]{}; // 0x29

        // Functions.
    };


}
