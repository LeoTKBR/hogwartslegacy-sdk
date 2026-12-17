#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EBoneEvaluationRootMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlendSampleData.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UAnimSequenceBase;
    class UBlendSpaceBase;
    class USkeletalMesh;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationInspectionFunctions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SetBlendSpaceFraction(UBlendSpaceBase* BlendSpace, float Fraction, TArray<FBlendSampleData>& OutSampleData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:SetBlendSpaceFraction", 33)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(BlendSpace, UBlendSpaceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Fraction, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSampleData, TArray<FBlendSampleData>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool GetSocketsInAnimationSpaceFromClip(USkeletalMesh* SkeletalMesh, UAnimSequence* AnimationAsset, float EvaluationTime, TArray<FName>& SocketNameArray, TArray<FTransform>& TransformArray, int32 LoopCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetSocketsInAnimationSpaceFromClip", 61)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequence*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SocketNameArray, TArray<FName>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformArray, TArray<FTransform>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3C)
        }
        static bool GetSocketInAnimationSpaceFromClip(USkeletalMesh* SkeletalMesh, UAnimSequence* AnimationAsset, float EvaluationTime, FName SocketName, FTransform& Transform, int32 LoopCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetSocketInAnimationSpaceFromClip", 85)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequence*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x54)
        }
        static bool GetRootInAnimationSpaceFromClip(UAnimSequenceBase* AnimationAsset, float EvaluationTime, FTransform& Transform, int32 LoopCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetRootInAnimationSpaceFromClip", 69)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x44)
        }
        static bool GetRootInAnimationSpaceFromBlendSpace(UBlendSpaceBase* BlendSpace, TArray<FBlendSampleData>& SampleData, FTransform& Transform, int32 LoopCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetRootInAnimationSpaceFromBlendSpace", 85)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(BlendSpace, UBlendSpaceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleData, TArray<FBlendSampleData>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x54)
        }
        static bool GetComponentInWorldSpaceFromAlignedRoot(UAnimSequence* AnimationAsset, FTransform AnimationInWorldSpace, FTransform RootInAnimationSpace, FTransform& Transform, int32 LoopCount, EBoneEvaluationRootMode RootModeSetting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetComponentInWorldSpaceFromAlignedRoot", 166)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequence*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, AnimationInWorldSpace.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, AnimationInWorldSpace.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, AnimationInWorldSpace.Scale3D, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, RootInAnimationSpace.Rotation, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, RootInAnimationSpace.Translation, 0x40, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, RootInAnimationSpace.Scale3D, 0x40, 0x20)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(RootModeSetting, EBoneEvaluationRootMode, 0xA4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x70)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA5)
        }
        static bool GetBonesInParentSpaceFromClip(UAnimSequenceBase* AnimationAsset, float EvaluationTime, TArray<FName>& BoneNameArray, TArray<FTransform>& TransformArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBonesInParentSpaceFromClip", 49)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneNameArray, TArray<FName>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformArray, TArray<FTransform>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool GetBonesInParentSpaceFromBlendSpace(UBlendSpaceBase* BlendSpaceAsset, float EvaluationTime, float ParameterX, float ParameterY, TArray<FName>& BoneNameArray, TArray<FTransform>& TransformArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBonesInParentSpaceFromBlendSpace", 57)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(BlendSpaceAsset, UBlendSpaceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterX, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ParameterY, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneNameArray, TArray<FName>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformArray, TArray<FTransform>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        static bool GetBonesInAnimationSpaceFromClip(UAnimSequence* AnimationAsset, float EvaluationTime, TArray<FName>& BoneNameArray, TArray<FTransform>& TransformArray, int32 LoopCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBonesInAnimationSpaceFromClip", 53)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneNameArray, TArray<FName>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(TransformArray, TArray<FTransform>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x34)
        }
        static bool GetBoneInParentSpaceFromClip(UAnimSequenceBase* AnimationAsset, float EvaluationTime, FName BoneName, FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBoneInParentSpaceFromClip", 81)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool GetBoneInParentSpaceFromBlendSpace(UBlendSpaceBase* BlendSpaceAsset, float EvaluationTime, float ParameterX, float ParameterY, FName BoneName, FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBoneInParentSpaceFromBlendSpace", 81)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(BlendSpaceAsset, UBlendSpaceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ParameterX, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ParameterY, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool GetBoneInAnimationSpaceFromClip(UAnimSequence* AnimationAsset, float EvaluationTime, FName BoneName, FTransform& Transform, int32 LoopCount, EBoneEvaluationRootMode RootModeSetting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBoneInAnimationSpaceFromClip", 86)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(AnimationAsset, UAnimSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EvaluationTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(RootModeSetting, EBoneEvaluationRootMode, 0x54)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x55)
        }
        static float GetBlendSpaceDuration(UBlendSpaceBase* BlendSpace, TArray<FBlendSampleData>& SampleData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.AnimationInspectionFunctions:GetBlendSpaceDuration", 28)
            UE_SET_STATIC_SELF("/Script/AvaAnimation.Default__AnimationInspectionFunctions")
            UE_COPY_PROPERTY_CUSTOM(BlendSpace, UBlendSpaceBase*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleData, TArray<FBlendSampleData>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
    };


}
