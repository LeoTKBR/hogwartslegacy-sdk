#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneSpaces.hpp>
#include <UE4SS_SDK/Script/Engine/SkinnedMeshComponent.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x6D0
    // Size: 0x830 (unaligned: 0x830, alignment: 0x10)
    class RC_UE4SS_SDK_API UPoseableMeshComponent : public WSDK::USkinnedMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x160]{}; // 0x6D0

        // Functions.
        void SetBoneTransformByName(FName BoneName, FTransform& InTransform, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:SetBoneTransformByName", 65)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
        }
        void SetBoneSpaceTransformByName(FName BoneName, FTransform& InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:SetBoneSpaceTransformByName", 64)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
        }
        void SetBoneScaleByName(FName BoneName, FVector InScale3D, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:SetBoneScaleByName", 21)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_VECTOR(InScale3D, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetBoneRotationByName(FName BoneName, FRotator InRotation, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:SetBoneRotationByName", 21)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetBoneLocationByName(FName BoneName, FVector InLocation, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:SetBoneLocationByName", 21)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_VECTOR(InLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x14)
            UE_CALL_FUNCTION()
        }
        void ResetBoneTransformByName(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:ResetBoneTransformByName", 8)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        FTransform GetBoneTransformByName(FName BoneName, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:GetBoneTransformByName", 64)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetBoneSpaceTransformByName(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:GetBoneSpaceTransformByName", 64)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FVector GetBoneScaleByName(FName BoneName, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:GetBoneScaleByName", 24)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        FRotator GetBoneRotationByName(FName BoneName, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:GetBoneRotationByName", 24)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0xC)
        }
        FVector GetBoneLocationByName(FName BoneName, TEnumAsByte<EBoneSpaces::Type> BoneSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:GetBoneLocationByName", 24)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneSpace, TEnumAsByte<EBoneSpaces::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        void CopyPoseFromSkeletalComponent(USkeletalMeshComponent* InComponentToCopy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PoseableMeshComponent:CopyPoseFromSkeletalComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InComponentToCopy, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
