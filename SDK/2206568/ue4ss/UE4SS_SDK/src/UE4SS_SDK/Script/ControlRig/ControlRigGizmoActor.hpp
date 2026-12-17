#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AControlRigGizmoActor : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* ActorRootComponent{}; // 0x248
        UStaticMeshComponent* StaticMeshComponent{}; // 0x250
        uint32 ControlRigIndex{}; // 0x258
        FName ControlName{}; // 0x25C
        FName ColorParameterName{}; // 0x264
        uint8 bEnabled : 1{}; // 0x26C (0x1)
        uint8 bSelected : 1{}; // 0x26C (0x2)
        uint8 bSelectable : 1{}; // 0x26C (0x4)
        uint8 bHovered : 1{}; // 0x26C (0x8)
        uint8 padding_1[0x3]{}; // 0x26D

        // Functions.
        void SetSelected(bool bInSelected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:SetSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(bInSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectable(bool bInSelectable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:SetSelectable", 1)
            UE_COPY_PROPERTY_CUSTOM(bInSelectable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHovered(bool bInHovered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:SetHovered", 1)
            UE_COPY_PROPERTY_CUSTOM(bInHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGlobalTransform(FTransform& InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:SetGlobalTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x0)
        }
        void SetEnabled(bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTransformChanged(FTransform& NewTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:OnTransformChanged", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTransform, FTransform, 0x0)
        }
        void OnSelectionChanged(bool bIsSelected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:OnSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnManipulatingChanged(bool bIsManipulating)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:OnManipulatingChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsManipulating, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoveredChanged(bool bIsSelected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:OnHoveredChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnabledChanged(bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:OnEnabledChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSelectedInEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:IsSelectedInEditor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:IsHovered", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FTransform GetGlobalTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigGizmoActor:GetGlobalTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
    };


}
