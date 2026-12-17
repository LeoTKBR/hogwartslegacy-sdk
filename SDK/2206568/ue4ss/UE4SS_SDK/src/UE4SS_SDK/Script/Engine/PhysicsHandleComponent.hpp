#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0xD0
    // Size: 0x200 (unaligned: 0x200, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UPhysicsHandleComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UPrimitiveComponent* GrabbedComponent{}; // 0xD0
        uint8 padding_1[0x8]{}; // 0xD8
        uint8 padding_2 : 1{}; // 0xE0 (0x1)
        uint8 bSoftAngularConstraint : 1{}; // 0xE0 (0x2)
        uint8 bSoftLinearConstraint : 1{}; // 0xE0 (0x4)
        uint8 bInterpolateTarget : 1{}; // 0xE0 (0x8)
        uint8 padding_3 : 1{}; // 0xE0 (0x10)
        uint8 padding_4 : 1{}; // 0xE0 (0x20)
        uint8 padding_5 : 1{}; // 0xE0 (0x40)
        uint8 padding_6 : 1{}; // 0xE0 (0x80)
        uint8 padding_7[0x3]{}; // 0xE1
        float LinearDamping{}; // 0xE4
        float LinearStiffness{}; // 0xE8
        float AngularDamping{}; // 0xEC
        float AngularStiffness{}; // 0xF0
        uint8 padding_8[0x6C]{}; // 0xF4
        float InterpolationSpeed{}; // 0x160
        uint8 padding_9[0x9C]{}; // 0x164

        // Functions.
        void SetTargetRotation(FRotator NewRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetTargetRotation", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTargetLocationAndRotation(FVector NewLocation, FRotator NewRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetTargetLocationAndRotation", 24)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewRotation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTargetLocation(FVector NewLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetTargetLocation", 12)
            UE_COPY_VECTOR(NewLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLinearStiffness(float NewLinearStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetLinearStiffness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLinearStiffness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLinearDamping(float NewLinearDamping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetLinearDamping", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLinearDamping, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInterpolationSpeed(float NewInterpolationSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetInterpolationSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(NewInterpolationSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularStiffness(float NewAngularStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetAngularStiffness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewAngularStiffness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularDamping(float NewAngularDamping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:SetAngularDamping", 4)
            UE_COPY_PROPERTY_CUSTOM(NewAngularDamping, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:ReleaseComponent", 0)
            UE_CALL_FUNCTION()
        }
        void GrabComponentAtLocationWithRotation(UPrimitiveComponent* Component, FName InBoneName, FVector Location, FRotator Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:GrabComponentAtLocationWithRotation", 40)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x1C, 0x8)
            UE_CALL_FUNCTION()
        }
        void GrabComponentAtLocation(UPrimitiveComponent* Component, FName InBoneName, FVector GrabLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:GrabComponentAtLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x8)
            UE_COPY_VECTOR(GrabLocation, 0x10)
            UE_CALL_FUNCTION()
        }
        void GrabComponent(UPrimitiveComponent* Component, FName InBoneName, FVector GrabLocation, bool bConstrainRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:GrabComponent", 29)
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x8)
            UE_COPY_VECTOR(GrabLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bConstrainRotation, bool, 0x1C)
            UE_CALL_FUNCTION()
        }
        void GetTargetLocationAndRotation(FVector& TargetLocation, FRotator& TargetRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:GetTargetLocationAndRotation", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetRotation, FRotator, 0xC)
        }
        UPrimitiveComponent* GetGrabbedComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsHandleComponent:GetGrabbedComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
    };


}
