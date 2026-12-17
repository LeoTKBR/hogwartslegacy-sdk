#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigComponentMappedBone.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigComponentMappedComponent.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigComponentMappedCurve.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigComponentMappedElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigComponentSpace.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigElementType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UControlRig;
    class UControlRigComponent;
    class USkeletalMesh;
    class USkeletalMeshComponent;

    // Super Size: 0x480
    // Size: 0x560 (unaligned: 0x560, alignment: 0x10)
    class RC_UE4SS_SDK_API UControlRigComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        TSubclassOf<UControlRig> ControlRigClass{}; // 0x480
        FMulticastScriptDelegate OnPostInitializeDelegate{}; // 0x488
        FMulticastScriptDelegate OnPreSetupDelegate{}; // 0x498
        FMulticastScriptDelegate OnPostSetupDelegate{}; // 0x4A8
        FMulticastScriptDelegate OnPreUpdateDelegate{}; // 0x4B8
        FMulticastScriptDelegate OnPostUpdateDelegate{}; // 0x4C8
        TArray<FControlRigComponentMappedElement> MappedElements{}; // 0x4D8
        bool bResetTransformBeforeTick{}; // 0x4E8
        bool bResetInitialsBeforeSetup{}; // 0x4E9
        bool bUpdateRigOnTick{}; // 0x4EA
        bool bUpdateInEditor{}; // 0x4EB
        bool bDrawBones{}; // 0x4EC
        bool bShowDebugDrawing{}; // 0x4ED
        uint8 padding_1[0x2]{}; // 0x4EE
        UControlRig* ControlRig{}; // 0x4F0
        uint8 padding_2[0x68]{}; // 0x4F8

        // Functions.
        void Update(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:Update", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMappedElements(TArray<FControlRigComponentMappedElement> NewMappedElements)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetMappedElements", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMappedElements, TArray<FControlRigComponentMappedElement>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInitialSpaceTransform(FName SpaceName, FTransform InitialTransform, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetInitialSpaceTransform", 65)
            UE_COPY_PROPERTY_CUSTOM(SpaceName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InitialTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialTransform.Scale3D, 0x10, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x40)
            UE_CALL_FUNCTION()
        }
        void SetInitialBoneTransform(FName BoneName, FTransform InitialTransform, EControlRigComponentSpace Space, bool bPropagateToChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetInitialBoneTransform", 66)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InitialTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InitialTransform.Scale3D, 0x10, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bPropagateToChildren, bool, 0x41)
            UE_CALL_FUNCTION()
        }
        void SetControlVector2D(FName ControlName, FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlVector2D", 16)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetControlTransform(FName ControlName, FTransform Value, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlTransform", 65)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Value.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Value.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Value.Scale3D, 0x10, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x40)
            UE_CALL_FUNCTION()
        }
        void SetControlScale(FName ControlName, FVector Value, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlScale", 21)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_VECTOR(Value, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetControlRotator(FName ControlName, FRotator Value, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlRotator", 21)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0x8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetControlPosition(FName ControlName, FVector Value, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlPosition", 21)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_VECTOR(Value, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetControlOffset(FName ControlName, FTransform OffsetTransform, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlOffset", 65)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, OffsetTransform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, OffsetTransform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, OffsetTransform.Scale3D, 0x10, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x40)
            UE_CALL_FUNCTION()
        }
        void SetControlInt(FName ControlName, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlInt", 12)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetControlFloat(FName ControlName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetControlBool(FName ControlName, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetControlBool", 9)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBoneTransform(FName BoneName, FTransform Transform, EControlRigComponentSpace Space, float weight, bool bPropagateToChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetBoneTransform", 73)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x10, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x40)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x44)
            UE_COPY_PROPERTY_CUSTOM(bPropagateToChildren, bool, 0x48)
            UE_CALL_FUNCTION()
        }
        void SetBoneInitialTransformsFromSkeletalMesh(USkeletalMesh* InSkeletalMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:SetBoneInitialTransformsFromSkeletalMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMesh, USkeletalMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPreUpdate(UControlRigComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:OnPreUpdate", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UControlRigComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPreSetup(UControlRigComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:OnPreSetup", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UControlRigComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPostUpdate(UControlRigComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:OnPostUpdate", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UControlRigComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPostSetup(UControlRigComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:OnPostSetup", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UControlRigComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPostInitialize(UControlRigComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:OnPostInitialize", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UControlRigComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        FTransform GetSpaceTransform(FName SpaceName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetSpaceTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(SpaceName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetInitialSpaceTransform(FName SpaceName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetInitialSpaceTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(SpaceName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetInitialBoneTransform(FName BoneName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetInitialBoneTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        TArray<FName> GetElementNames(ERigElementType ElementType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetElementNames", 24)
            UE_COPY_PROPERTY_CUSTOM(ElementType, ERigElementType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        FVector2D GetControlVector2D(FName ControlName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlVector2D", 16)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        FTransform GetControlTransform(FName ControlName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FVector GetControlScale(FName ControlName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlScale", 24)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FRotator GetControlRotator(FName ControlName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlRotator", 24)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        UControlRig* GetControlRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlRig", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UControlRig*, 0x0)
        }
        FVector GetControlPosition(FName ControlName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlPosition", 24)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FTransform GetControlOffset(FName ControlName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlOffset", 64)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        int32 GetControlInt(FName ControlName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlInt", 12)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        float GetControlFloat(FName ControlName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        bool GetControlBool(FName ControlName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetControlBool", 9)
            UE_COPY_PROPERTY_CUSTOM(ControlName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FTransform GetBoneTransform(FName BoneName, EControlRigComponentSpace Space)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetBoneTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Space, EControlRigComponentSpace, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        float GetAbsoluteTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:GetAbsoluteTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool DoesElementExist(FName Name, ERigElementType ElementType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:DoesElementExist", 10)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ElementType, ERigElementType, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void ClearMappedElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:ClearMappedElements", 0)
            UE_CALL_FUNCTION()
        }
        void AddMappedSkeletalMesh(USkeletalMeshComponent* SkeletalMeshComponent, TArray<FControlRigComponentMappedBone> Bones, TArray<FControlRigComponentMappedCurve> Curves)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:AddMappedSkeletalMesh", 40)
            UE_COPY_PROPERTY_CUSTOM(SkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bones, TArray<FControlRigComponentMappedBone>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Curves, TArray<FControlRigComponentMappedCurve>, 0x18)
            UE_CALL_FUNCTION()
        }
        void AddMappedElements(TArray<FControlRigComponentMappedElement> NewMappedElements)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:AddMappedElements", 16)
            UE_COPY_PROPERTY_CUSTOM(NewMappedElements, TArray<FControlRigComponentMappedElement>, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddMappedComponents(TArray<FControlRigComponentMappedComponent> Components)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:AddMappedComponents", 16)
            UE_COPY_PROPERTY_CUSTOM(Components, TArray<FControlRigComponentMappedComponent>, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddMappedCompleteSkeletalMesh(USkeletalMeshComponent* SkeletalMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigComponent:AddMappedCompleteSkeletalMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(SkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
