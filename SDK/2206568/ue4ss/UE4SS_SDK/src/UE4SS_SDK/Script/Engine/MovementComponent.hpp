#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EPlaneConstraintAxisSetting.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>

namespace WSDK
{
    class APhysicsVolume;
    class UPrimitiveComponent;
    class USceneComponent;

    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovementComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        USceneComponent* UpdatedComponent{}; // 0xD0
        UPrimitiveComponent* UpdatedPrimitive{}; // 0xD8
        uint8 padding_1[0x4]{}; // 0xE0
        FVector Velocity{}; // 0xE4
        FVector PlaneConstraintNormal{}; // 0xF0
        FVector PlaneConstraintOrigin{}; // 0xFC
        uint8 bUpdateOnlyIfRendered : 1{}; // 0x108 (0x1)
        uint8 bAutoUpdateTickRegistration : 1{}; // 0x108 (0x2)
        uint8 bTickBeforeOwner : 1{}; // 0x108 (0x4)
        uint8 bAutoRegisterUpdatedComponent : 1{}; // 0x108 (0x8)
        uint8 bConstrainToPlane : 1{}; // 0x108 (0x10)
        uint8 bSnapToPlaneAtStart : 1{}; // 0x108 (0x20)
        uint8 bAutoRegisterPhysicsVolumeUpdates : 1{}; // 0x108 (0x40)
        uint8 bComponentShouldUpdatePhysicsVolume : 1{}; // 0x108 (0x80)
        uint8 padding_2[0x2]{}; // 0x109
        EPlaneConstraintAxisSetting PlaneConstraintAxisSetting{}; // 0x10B
        uint8 padding_3[0x4]{}; // 0x10C

        // Functions.
        void StopMovementImmediately()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:StopMovementImmediately", 0)
            UE_CALL_FUNCTION()
        }
        void SnapUpdatedComponentToPlane()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SnapUpdatedComponentToPlane", 0)
            UE_CALL_FUNCTION()
        }
        void SetUpdatedComponent(USceneComponent* NewUpdatedComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SetUpdatedComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewUpdatedComponent, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaneConstraintOrigin(FVector PlaneOrigin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SetPlaneConstraintOrigin", 12)
            UE_COPY_VECTOR(PlaneOrigin, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaneConstraintNormal(FVector PlaneNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SetPlaneConstraintNormal", 12)
            UE_COPY_VECTOR(PlaneNormal, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaneConstraintFromVectors(FVector Forward, FVector Up)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SetPlaneConstraintFromVectors", 24)
            UE_COPY_VECTOR(Forward, 0x0)
            UE_COPY_VECTOR(Up, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetPlaneConstraintEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SetPlaneConstraintEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlaneConstraintAxisSetting(EPlaneConstraintAxisSetting NewAxisSetting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:SetPlaneConstraintAxisSetting", 1)
            UE_COPY_PROPERTY_CUSTOM(NewAxisSetting, EPlaneConstraintAxisSetting, 0x0)
            UE_CALL_FUNCTION()
        }
        void PhysicsVolumeChanged(APhysicsVolume* NewVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:PhysicsVolumeChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(NewVolume, APhysicsVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool K2_MoveUpdatedComponent(FVector Delta, FRotator NewRotation, FHitResult& OutHit, bool bSweep, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:K2_MoveUpdatedComponent", 163)
            UE_COPY_VECTOR(Delta, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSweep, bool, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0xA1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHit, FHitResult, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA2)
        }
        float K2_GetModifiedMaxSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:K2_GetModifiedMaxSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float K2_GetMaxSpeedModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:K2_GetMaxSpeedModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool IsExceedingMaxSpeed(float MaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:IsExceedingMaxSpeed", 5)
            UE_COPY_PROPERTY_CUSTOM(MaxSpeed, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        FVector GetPlaneConstraintOrigin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:GetPlaneConstraintOrigin", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetPlaneConstraintNormal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:GetPlaneConstraintNormal", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        EPlaneConstraintAxisSetting GetPlaneConstraintAxisSetting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:GetPlaneConstraintAxisSetting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EPlaneConstraintAxisSetting, 0x0)
        }
        APhysicsVolume* GetPhysicsVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:GetPhysicsVolume", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APhysicsVolume*, 0x0)
        }
        float GetMaxSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:GetMaxSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetGravityZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:GetGravityZ", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector ConstrainNormalToPlane(FVector normal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:ConstrainNormalToPlane", 24)
            UE_COPY_VECTOR(normal, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FVector ConstrainLocationToPlane(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:ConstrainLocationToPlane", 24)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FVector ConstrainDirectionToPlane(FVector Direction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MovementComponent:ConstrainDirectionToPlane", 24)
            UE_COPY_VECTOR(Direction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
    };


}
