#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhysicsHandleComponent;
    class UPrimitiveComponent;

    // Super Size: 0xD0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransfigurationPlacementComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float PhysicsHandleLinearStiffness{}; // 0xD0
        float PhysicsHandleLinearDamping{}; // 0xD4
        bool bConstrainAngular{}; // 0xD8
        uint8 padding_1[0x3]{}; // 0xD9
        float PhysicsHandleAngularStiffness{}; // 0xDC
        float PhysicsHandleAngularDamping{}; // 0xE0
        float PhysicsHandleInterpolationSpeed{}; // 0xE4
        float TransitionDuration{}; // 0xE8
        uint8 padding_2[0x4]{}; // 0xEC
        UPhysicsHandleComponent* PhysicsHandleComponent{}; // 0xF0
        uint8 padding_3[0x10]{}; // 0xF8

        // Functions.
        void SetTargetTransform(FTransform InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementComponent:SetTargetTransform", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void GrabComponent(UPrimitiveComponent* InComponent, FName InBoneName, FVector InGrabLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementComponent:GrabComponent", 28)
            UE_COPY_PROPERTY_CUSTOM(InComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x8)
            UE_COPY_VECTOR(InGrabLocation, 0x10)
            UE_CALL_FUNCTION()
        }
        FTransform GetTargetTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationPlacementComponent:GetTargetTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
    };


}
