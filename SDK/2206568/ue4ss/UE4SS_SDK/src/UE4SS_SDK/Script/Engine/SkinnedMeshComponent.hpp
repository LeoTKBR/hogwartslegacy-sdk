#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EPhysBodyOp.hpp>
#include <UE4SS_SDK/Script/Engine/ESkinCacheUsage.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityBasedAnimTickOption.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/Engine/SkelMeshComponentLODInfo.hpp>
#include <UE4SS_SDK/Script/Engine/VertexOffsetUsage.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhysicsAsset;
    class USkeletalMesh;
    class USkinnedMeshComponent;

    // Super Size: 0x4B0
    // Size: 0x6D0 (unaligned: 0x6D0, alignment: 0x10)
    class RC_UE4SS_SDK_API USkinnedMeshComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A8
        USkeletalMesh* SkeletalMesh{}; // 0x4B0
        TWeakObjectPtr<USkinnedMeshComponent> MasterPoseComponent{}; // 0x4B8
        TArray<ESkinCacheUsage> SkinCacheUsage{}; // 0x4C0
        TArray<FVertexOffsetUsage> VertexOffsetUsage{}; // 0x4D0
        uint8 padding_2[0xF8]{}; // 0x4E0
        UPhysicsAsset* PhysicsAssetOverride{}; // 0x5D8
        int32 ForcedLodModel{}; // 0x5E0
        int32 MinLodModel{}; // 0x5E4
        uint8 padding_3[0x8]{}; // 0x5E8
        float StreamingDistanceMultiplier{}; // 0x5F0
        uint8 padding_4[0xC]{}; // 0x5F4
        TArray<FSkelMeshComponentLODInfo> LODInfo{}; // 0x600
        uint8 padding_5[0x24]{}; // 0x610
        EVisibilityBasedAnimTickOption VisibilityBasedAnimTickOption{}; // 0x634
        uint8 padding_6[0x1]{}; // 0x635
        uint8 padding_7 : 1{}; // 0x636 (0x1)
        uint8 padding_8 : 1{}; // 0x636 (0x2)
        uint8 padding_9 : 1{}; // 0x636 (0x4)
        uint8 bOverrideMinLOD : 1{}; // 0x636 (0x8)
        uint8 bUseBoundsFromMasterPoseComponent : 1{}; // 0x636 (0x10)
        uint8 bForceWireframe : 1{}; // 0x636 (0x20)
        uint8 bDisplayBones : 1{}; // 0x636 (0x40)
        uint8 bDisableMorphTarget : 1{}; // 0x636 (0x80)
        uint8 bHideSkin : 1{}; // 0x637 (0x1)
        uint8 bPerBoneMotionBlur : 1{}; // 0x637 (0x2)
        uint8 bComponentUseFixedSkelBounds : 1{}; // 0x637 (0x4)
        uint8 bConsiderAllBodiesForBounds : 1{}; // 0x637 (0x8)
        uint8 bSyncAttachParentLOD : 1{}; // 0x637 (0x10)
        uint8 bCanHighlightSelectedSections : 1{}; // 0x637 (0x20)
        uint8 bRecentlyRendered : 1{}; // 0x637 (0x40)
        uint8 bTickPoseDuringPhotoMode : 1{}; // 0x637 (0x80)
        uint8 bCalculateRecentlyRendered : 1{}; // 0x638 (0x1)
        uint8 bCastCapsuleDirectShadow : 1{}; // 0x638 (0x2)
        uint8 bCastCapsuleIndirectShadow : 1{}; // 0x638 (0x4)
        uint8 bCPUSkinning : 1{}; // 0x638 (0x8)
        uint8 bEnableUpdateRateOptimizations : 1{}; // 0x638 (0x10)
        uint8 bDisplayDebugUpdateRateOptimizations : 1{}; // 0x638 (0x20)
        uint8 bRenderStatic : 1{}; // 0x638 (0x40)
        uint8 bIgnoreMasterPoseComponentLOD : 1{}; // 0x638 (0x80)
        uint8 padding_10 : 1{}; // 0x639 (0x1)
        uint8 padding_11 : 1{}; // 0x639 (0x2)
        uint8 bCachedLocalBoundsUpToDate : 1{}; // 0x639 (0x4)
        uint8 padding_12 : 1{}; // 0x639 (0x8)
        uint8 bForceMeshObjectUpdate : 1{}; // 0x639 (0x10)
        uint8 padding_13 : 1{}; // 0x639 (0x20)
        uint8 padding_14 : 1{}; // 0x639 (0x40)
        uint8 padding_15 : 1{}; // 0x639 (0x80)
        uint8 padding_16[0x2]{}; // 0x63A
        float CapsuleIndirectShadowMinVisibility{}; // 0x63C
        uint8 padding_17[0x10]{}; // 0x640
        FBoxSphereBounds CachedWorldSpaceBounds{}; // 0x650
        uint8 padding_18[0x4]{}; // 0x66C
        FMatrix CachedWorldToLocalTransform{}; // 0x670
        uint8 padding_19[0x20]{}; // 0x6B0

        // Functions.
        void UnloadSkinWeightProfile(FName InProfileName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:UnloadSkinWeightProfile", 8)
            UE_COPY_PROPERTY_CUSTOM(InProfileName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnHideBoneByName(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:UnHideBoneByName", 8)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void TransformToBoneSpace(FName BoneName, FVector InPosition, FRotator InRotation, FVector& OutPosition, FRotator& OutRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:TransformToBoneSpace", 56)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_VECTOR(InPosition, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPosition, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRotation, FRotator, 0x2C)
        }
        void TransformFromBoneSpace(FName BoneName, FVector InPosition, FRotator InRotation, FVector& OutPosition, FRotator& OutRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:TransformFromBoneSpace", 56)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_VECTOR(InPosition, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPosition, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRotation, FRotator, 0x2C)
        }
        void ShowMaterialSection(int32 MaterialID, int32 SectionIndex, bool bShow, int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:ShowMaterialSection", 16)
            UE_COPY_PROPERTY_CUSTOM(MaterialID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SectionIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ShowAllMaterialSections(int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:ShowAllMaterialSections", 4)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVertexOffsetUsage(int32 LODIndex, int32 Usage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetVertexOffsetUsage", 8)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Usage, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetVertexColorOverride_LinearColor(int32 LODIndex, TArray<FLinearColor>& VertexColors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetVertexColorOverride_LinearColor", 24)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VertexColors, TArray<FLinearColor>, 0x8)
        }
        bool SetSkinWeightProfile(FName InProfileName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetSkinWeightProfile", 9)
            UE_COPY_PROPERTY_CUSTOM(InProfileName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        // Function 'SetSkinWeightOverride' omitted: a parameter or return type is not representable in this SDK.
        void SetSkeletalMesh(USkeletalMesh* NewMesh, bool bReinitPose)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetSkeletalMesh", 9)
            UE_COPY_PROPERTY_CUSTOM(NewMesh, USkeletalMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bReinitPose, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRenderStatic(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetRenderStatic", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPreSkinningOffsets(int32 LODIndex, TArray<FVector> Offsets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetPreSkinningOffsets", 24)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Offsets, TArray<FVector>, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPostSkinningOffsets(int32 LODIndex, TArray<FVector> Offsets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetPostSkinningOffsets", 24)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Offsets, TArray<FVector>, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsAsset(UPhysicsAsset* NewPhysicsAsset, bool bForceReInit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetPhysicsAsset", 9)
            UE_COPY_PROPERTY_CUSTOM(NewPhysicsAsset, UPhysicsAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceReInit, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMinLOD(int32 InNewMinLOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetMinLOD", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMinLOD, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMasterPoseComponent(USkinnedMeshComponent* NewMasterBoneComponent, bool bForceUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetMasterPoseComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewMasterBoneComponent, USkinnedMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceUpdate, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetForcedLOD(int32 InNewForcedLOD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetForcedLOD", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewForcedLOD, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastCapsuleIndirectShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetCastCapsuleIndirectShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastCapsuleDirectShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetCastCapsuleDirectShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCapsuleIndirectShadowMinVisibility(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:SetCapsuleIndirectShadowMinVisibility", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsUsingSkinWeightProfile()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:IsUsingSkinWeightProfile", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMaterialSectionShown(int32 MaterialID, int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:IsMaterialSectionShown", 9)
            UE_COPY_PROPERTY_CUSTOM(MaterialID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsBoneHiddenByName(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:IsBoneHiddenByName", 9)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HideBoneByName(FName BoneName, TEnumAsByte<EPhysBodyOp> PhysBodyOption)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:HideBoneByName", 9)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PhysBodyOption, TEnumAsByte<EPhysBodyOp>, 0x8)
            UE_CALL_FUNCTION()
        }
        int32 GetVertexOffsetUsage(int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetVertexOffsetUsage", 8)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        bool GetTwistAndSwingAngleOfDeltaRotationFromRefPose(FName BoneName, float& OutTwistAngle, float& OutSwingAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetTwistAndSwingAngleOfDeltaRotationFromRefPose", 17)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTwistAngle, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSwingAngle, float, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FName GetSocketBoneName(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetSocketBoneName", 16)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        FVector GetRefPosePosition(int32 BoneIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetRefPosePosition", 16)
            UE_COPY_PROPERTY_CUSTOM(BoneIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FName GetParentBone(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetParentBone", 16)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        int32 GetNumLODs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetNumLODs", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumBones()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetNumBones", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetForcedLOD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetForcedLOD", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FTransform GetDeltaTransformFromRefPose(FName BoneName, FName BaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetDeltaTransformFromRefPose", 64)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BaseName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FName GetCurrentSkinWeightProfileName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetCurrentSkinWeightProfileName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetBoneName(int32 BoneIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetBoneName", 12)
            UE_COPY_PROPERTY_CUSTOM(BoneIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        int32 GetBoneIndex(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:GetBoneIndex", 12)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        FName FindClosestBone_K2(FVector TestLocation, FVector& BoneLocation, float IgnoreScale, bool bRequirePhysicsAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:FindClosestBone_K2", 40)
            UE_COPY_VECTOR(TestLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IgnoreScale, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bRequirePhysicsAsset, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneLocation, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x20)
        }
        void ClearVertexColorOverride(int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:ClearVertexColorOverride", 4)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearSkinWeightProfile()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:ClearSkinWeightProfile", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSkinWeightOverride(int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:ClearSkinWeightOverride", 4)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BoneIsChildOf(FName BoneName, FName ParentBoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkinnedMeshComponent:BoneIsChildOf", 17)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParentBoneName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
