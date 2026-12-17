#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneMirrorInfo.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformBool.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMaterial.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshLODInfo.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingInfo.hpp>
#include <UE4SS_SDK/Script/Engine/SkinWeightProfileInfo.hpp>
#include <UE4SS_SDK/Script/Engine/StreamableRenderAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimInstance;
    class UAssetUserData;
    class UBlueprint;
    class UBodySetup;
    class UClothingAssetBase;
    class UMorphTarget;
    class UNodeMappingContainer;
    class UObject;
    class UPhysicsAsset;
    class USkeletalMeshLODSettings;
    class USkeletalMeshSocket;
    class USkeleton;

    // Super Size: 0x68
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeletalMesh : public WSDK::UStreamableRenderAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x68
        USkeleton* Skeleton{}; // 0x88
        FBoxSphereBounds ImportedBounds{}; // 0x90
        FBoxSphereBounds ExtendedBounds{}; // 0xAC
        FVector PositiveBoundsExtension{}; // 0xC8
        FVector NegativeBoundsExtension{}; // 0xD4
        TArray<FSkeletalMaterial> Materials{}; // 0xE0
        TArray<FBoneMirrorInfo> SkelMirrorTable{}; // 0xF0
        TArray<FSkeletalMeshLODInfo> LODInfo{}; // 0x100
        uint8 padding_2[0x50]{}; // 0x110
        FPerPlatformInt MinLOD{}; // 0x160
        FPerPlatformBool DisableBelowMinLodStripping{}; // 0x164
        TEnumAsByte<EAxis::Type> SkelMirrorAxis{}; // 0x165
        TEnumAsByte<EAxis::Type> SkelMirrorFlipAxis{}; // 0x166
        uint8 bUseFullPrecisionUVs : 1{}; // 0x167 (0x1)
        uint8 bUseHighPrecisionTangentBasis : 1{}; // 0x167 (0x2)
        uint8 bHasBeenSimplified : 1{}; // 0x167 (0x4)
        uint8 bHasVertexColors : 1{}; // 0x167 (0x8)
        uint8 padding_3 : 1{}; // 0x167 (0x10)
        uint8 bEnablePerPolyCollision : 1{}; // 0x167 (0x20)
        uint8 padding_4 : 1{}; // 0x167 (0x40)
        uint8 padding_5 : 1{}; // 0x167 (0x80)
        UBodySetup* BodySetup{}; // 0x168
        UPhysicsAsset* PhysicsAsset{}; // 0x170
        UPhysicsAsset* ShadowPhysicsAsset{}; // 0x178
        TArray<UNodeMappingContainer*> NodeMappingData{}; // 0x180
        uint8 bSupportRayTracing : 1{}; // 0x190 (0x1)
        uint8 padding_6 : 1{}; // 0x190 (0x2)
        uint8 padding_7 : 1{}; // 0x190 (0x4)
        uint8 padding_8 : 1{}; // 0x190 (0x8)
        uint8 padding_9 : 1{}; // 0x190 (0x10)
        uint8 padding_10 : 1{}; // 0x190 (0x20)
        uint8 padding_11 : 1{}; // 0x190 (0x40)
        uint8 padding_12 : 1{}; // 0x190 (0x80)
        uint8 padding_13[0x3]{}; // 0x191
        int32 RayTracingMinLOD{}; // 0x194
        TArray<UMorphTarget*> MorphTargets{}; // 0x198
        uint8 padding_14[0x178]{}; // 0x1A8
        TSubclassOf<UAnimInstance> PostProcessAnimBlueprint{}; // 0x320
        TArray<UClothingAssetBase*> MeshClothingAssets{}; // 0x328
        FSkeletalMeshSamplingInfo SamplingInfo{}; // 0x338
        TArray<UAssetUserData*> AssetUserData{}; // 0x368
        TArray<USkeletalMeshSocket*> Sockets{}; // 0x378
        uint8 padding_15[0x10]{}; // 0x388
        TArray<FSkinWeightProfileInfo> SkinWeightProfiles{}; // 0x398

        // Functions.
        void SetMorphTargets(TArray<UMorphTarget*>& InMorphTargets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:SetMorphTargets", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMorphTargets, TArray<UMorphTarget*>, 0x0)
        }
        void SetMeshClothingAssets(TArray<UClothingAssetBase*>& InMeshClothingAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:SetMeshClothingAssets", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMeshClothingAssets, TArray<UClothingAssetBase*>, 0x0)
        }
        // Function 'SetMaterials' omitted: a parameter or return type is not representable in this SDK.
        void SetLODSettings(USkeletalMeshLODSettings* InLODSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:SetLODSettings", 8)
            UE_COPY_PROPERTY_CUSTOM(InLODSettings, USkeletalMeshLODSettings*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultAnimatingRig(TSoftObjectPtr<UObject> InAnimatingRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:SetDefaultAnimatingRig", 40)
            UE_COPY_PROPERTY_CUSTOM(InAnimatingRig, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 NumSockets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:NumSockets", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<FString> K2_GetAllMorphTargetNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:K2_GetAllMorphTargetNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        bool IsSectionUsingCloth(int32 InSectionIndex, bool bCheckCorrespondingSections)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:IsSectionUsingCloth", 6)
            UE_COPY_PROPERTY_CUSTOM(InSectionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCheckCorrespondingSections, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        USkeletalMeshSocket* GetSocketByIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetSocketByIndex", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshSocket*, 0x8)
        }
        USkeleton* GetSkeleton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetSkeleton", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeleton*, 0x0)
        }
        UPhysicsAsset* GetShadowPhysicsAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetShadowPhysicsAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhysicsAsset*, 0x0)
        }
        UPhysicsAsset* GetPhysicsAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetPhysicsAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhysicsAsset*, 0x0)
        }
        TArray<UNodeMappingContainer*> GetNodeMappingData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetNodeMappingData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UNodeMappingContainer*>, 0x0)
        }
        UNodeMappingContainer* GetNodeMappingContainer(UBlueprint* SourceAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetNodeMappingContainer", 16)
            UE_COPY_PROPERTY_CUSTOM(SourceAsset, UBlueprint*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNodeMappingContainer*, 0x8)
        }
        TArray<UMorphTarget*> GetMorphTargets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetMorphTargets", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMorphTarget*>, 0x0)
        }
        TArray<UClothingAssetBase*> GetMeshClothingAssets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetMeshClothingAssets", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UClothingAssetBase*>, 0x0)
        }
        // Function 'GetMaterials' omitted: a parameter or return type is not representable in this SDK.
        USkeletalMeshLODSettings* GetLODSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetLODSettings", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshLODSettings*, 0x0)
        }
        FBoxSphereBounds GetImportedBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetImportedBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBoxSphereBounds, 0x0)
        }
        TSoftObjectPtr<UObject> GetDefaultAnimatingRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetDefaultAnimatingRig", 40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x0)
        }
        FBoxSphereBounds GetBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:GetBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBoxSphereBounds, 0x0)
        }
        USkeletalMeshSocket* FindSocketInfo(FName InSocketName, FTransform& OutTransform, int32& OutBoneIndex, int32& OutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:FindSocketInfo", 80)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBoneIndex, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIndex, int32, 0x44)
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshSocket*, 0x48)
        }
        USkeletalMeshSocket* FindSocketAndIndex(FName InSocketName, int32& OutIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:FindSocketAndIndex", 24)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIndex, int32, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshSocket*, 0x10)
        }
        USkeletalMeshSocket* FindSocket(FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMesh:FindSocket", 16)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshSocket*, 0x8)
        }
    };


}
