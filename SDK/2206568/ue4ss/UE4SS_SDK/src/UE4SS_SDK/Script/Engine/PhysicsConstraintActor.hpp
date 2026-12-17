#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyBase.hpp>

namespace WSDK
{
    class AActor;
    class UPhysicsConstraintComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API APhysicsConstraintActor : public WSDK::ARigidBodyBase
    {
    public:
        // Properties.
        UPhysicsConstraintComponent* ConstraintComp{}; // 0x248
        AActor* ConstraintActor1{}; // 0x250
        AActor* ConstraintActor2{}; // 0x258
        uint8 bDisableCollision : 1{}; // 0x260 (0x1)
        uint8 padding_1[0x7]{}; // 0x261

        // Functions.
    };


}
