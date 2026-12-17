#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x110
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UProjectileMovementComponent : public WSDK::UMovementComponent
    {
    public:
        // Properties.
        float InitialSpeed{}; // 0x110
        float MaxSpeed{}; // 0x114
        uint8 bRotationFollowsVelocity : 1{}; // 0x118 (0x1)
        uint8 bRotationRemainsVertical : 1{}; // 0x118 (0x2)
        uint8 bShouldBounce : 1{}; // 0x118 (0x4)
        uint8 bInitialVelocityInLocalSpace : 1{}; // 0x118 (0x8)
        uint8 bForceSubStepping : 1{}; // 0x118 (0x10)
        uint8 bSimulationEnabled : 1{}; // 0x118 (0x20)
        uint8 bSweepCollision : 1{}; // 0x118 (0x40)
        uint8 bIsHomingProjectile : 1{}; // 0x118 (0x80)
        uint8 bBounceAngleAffectsFriction : 1{}; // 0x119 (0x1)
        uint8 bIsSliding : 1{}; // 0x119 (0x2)
        uint8 bInterpMovement : 1{}; // 0x119 (0x4)
        uint8 bInterpRotation : 1{}; // 0x119 (0x8)
        uint8 padding_1 : 1{}; // 0x119 (0x10)
        uint8 padding_2 : 1{}; // 0x119 (0x20)
        uint8 padding_3 : 1{}; // 0x119 (0x40)
        uint8 padding_4 : 1{}; // 0x119 (0x80)
        uint8 padding_5[0x2]{}; // 0x11A
        float PreviousHitTime{}; // 0x11C
        FVector PreviousHitNormal{}; // 0x120
        float ProjectileGravityScale{}; // 0x12C
        float Buoyancy{}; // 0x130
        float Bounciness{}; // 0x134
        float Friction{}; // 0x138
        float BounceVelocityStopSimulatingThreshold{}; // 0x13C
        float MinFrictionFraction{}; // 0x140
        uint8 padding_6[0x4]{}; // 0x144
        FMulticastScriptDelegate OnProjectileBounce{}; // 0x148
        FMulticastScriptDelegate OnProjectileStop{}; // 0x158
        float HomingAccelerationMagnitude{}; // 0x168
        TWeakObjectPtr<USceneComponent> HomingTargetComponent{}; // 0x16C
        float MaxSimulationTimeStep{}; // 0x174
        int32 MaxSimulationIterations{}; // 0x178
        int32 BounceAdditionalIterations{}; // 0x17C
        float InterpLocationTime{}; // 0x180
        float InterpRotationTime{}; // 0x184
        float InterpLocationMaxLagDistance{}; // 0x188
        float InterpLocationSnapToTargetDistance{}; // 0x18C
        uint8 padding_7[0x60]{}; // 0x190

        // Functions.
        void StopSimulating(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:StopSimulating", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void SetVelocityInLocalSpace(FVector NewVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:SetVelocityInLocalSpace", 12)
            UE_COPY_VECTOR(NewVelocity, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInterpolatedComponent(USceneComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:SetInterpolatedComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetInterpolation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:ResetInterpolation", 0)
            UE_CALL_FUNCTION()
        }
        void OnProjectileStopDelegate__DelegateSignature(FHitResult& ImpactResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:OnProjectileStopDelegate__DelegateSignature", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
        }
        void OnProjectileBounceDelegate__DelegateSignature(FHitResult& ImpactResult, FVector& ImpactVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:OnProjectileBounceDelegate__DelegateSignature", 148)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactVelocity, FVector, 0x88)
        }
        void MoveInterpolationTarget(FVector& NewLocation, FRotator& NewRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:MoveInterpolationTarget", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRotation, FRotator, 0xC)
        }
        FVector LimitVelocity(FVector NewVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:LimitVelocity", 24)
            UE_COPY_VECTOR(NewVelocity, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        bool IsVelocityUnderSimulationThreshold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:IsVelocityUnderSimulationThreshold", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInterpolationComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ProjectileMovementComponent:IsInterpolationComplete", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
