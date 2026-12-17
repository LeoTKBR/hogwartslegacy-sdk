#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UFlyingBroomMovementComponent;
    class UFlyingBroomPhysicsScratch;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomPhysics : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool bDebugDraw{}; // 0x30
        bool bDisablePhysics{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
        void PhysicsUpdate(UFlyingBroomMovementComponent* FlyingBroomMovementComponent, UFlyingBroomPhysicsScratch* Scratch, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:PhysicsUpdate", 20)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomMovementComponent, UFlyingBroomMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scratch, UFlyingBroomPhysicsScratch*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void PhysicsRemoved(UFlyingBroomMovementComponent* FlyingBroomMovementComponent, UFlyingBroomPhysicsScratch* Scratch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:PhysicsRemoved", 16)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomMovementComponent, UFlyingBroomMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scratch, UFlyingBroomPhysicsScratch*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PhysicsPostIteration(UFlyingBroomMovementComponent* FlyingBroomMovementComponent, UFlyingBroomPhysicsScratch* Scratch, FVector& Adjusted, float timeTick)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:PhysicsPostIteration", 32)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomMovementComponent, UFlyingBroomMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scratch, UFlyingBroomPhysicsScratch*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(timeTick, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Adjusted, FVector, 0x10)
        }
        FVector PhysicsIteration(UFlyingBroomMovementComponent* FlyingBroomMovementComponent, UFlyingBroomPhysicsScratch* Scratch, float timeTick)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:PhysicsIteration", 32)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomMovementComponent, UFlyingBroomMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scratch, UFlyingBroomPhysicsScratch*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(timeTick, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x14)
        }
        void PhysicsAdded(UFlyingBroomMovementComponent* FlyingBroomMovementComponent, UFlyingBroomPhysicsScratch* Scratch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:PhysicsAdded", 16)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomMovementComponent, UFlyingBroomMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scratch, UFlyingBroomPhysicsScratch*, 0x8)
            UE_CALL_FUNCTION()
        }
        UFlyingBroomPhysicsScratch* CreateScratch(UFlyingBroomMovementComponent* InOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:CreateScratch", 16)
            UE_COPY_PROPERTY_CUSTOM(InOwner, UFlyingBroomMovementComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFlyingBroomPhysicsScratch*, 0x8)
        }
        void AnimationUpdate(UFlyingBroomMovementComponent* FlyingBroomMovementComponent, UFlyingBroomPhysicsScratch* Scratch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroomPhysics:AnimationUpdate", 16)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroomMovementComponent, UFlyingBroomMovementComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Scratch, UFlyingBroomPhysicsScratch*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
