#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhysicsAsset;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRagdollPhysicsBodyPredicate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRagdollPhysicsBodyPredicate& operator=(const FRagdollPhysicsBodyPredicate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPhysicsAsset* WhenPhysicsAsset{}; // 0x0
        TArray<FName> IncludedPhysicBodyBones{}; // 0x8
        TArray<FName> ExcludedPhysicBodyBones{}; // 0x18

        // Functions.
    };


}
