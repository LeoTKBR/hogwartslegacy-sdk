#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UGeometryCache;
    class UGroomAsset;
    class UGroomBindingAsset;
    class USkeletalMesh;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UGroomBindingAsset* CreateNewGroomBindingAssetWithPath(FString& InDesiredPackagePath, UGroomAsset* InGroomAsset, USkeletalMesh* InSkeletalMesh, int32 InNumInterpolationPoints, USkeletalMesh* InSourceSkeletalMeshForTransfer, int32 InMatchingSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HairStrandsCore.GroomBlueprintLibrary:CreateNewGroomBindingAssetWithPath", 64)
            UE_SET_STATIC_SELF("/Script/HairStrandsCore.Default__GroomBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InDesiredPackagePath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InGroomAsset, UGroomAsset*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMesh, USkeletalMesh*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InNumInterpolationPoints, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InSourceSkeletalMeshForTransfer, USkeletalMesh*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InMatchingSection, int32, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGroomBindingAsset*, 0x38)
        }
        static UGroomBindingAsset* CreateNewGroomBindingAsset(UGroomAsset* InGroomAsset, USkeletalMesh* InSkeletalMesh, int32 InNumInterpolationPoints, USkeletalMesh* InSourceSkeletalMeshForTransfer, int32 InMatchingSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HairStrandsCore.GroomBlueprintLibrary:CreateNewGroomBindingAsset", 48)
            UE_SET_STATIC_SELF("/Script/HairStrandsCore.Default__GroomBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InGroomAsset, UGroomAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMesh, USkeletalMesh*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InNumInterpolationPoints, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSourceSkeletalMeshForTransfer, USkeletalMesh*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InMatchingSection, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGroomBindingAsset*, 0x28)
        }
        static UGroomBindingAsset* CreateNewGeometryCacheGroomBindingAssetWithPath(FString& DesiredPackagePath, UGroomAsset* GroomAsset, UGeometryCache* GeometryCache, int32 NumInterpolationPoints, UGeometryCache* SourceGeometryCacheForTransfer, int32 MatchingSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HairStrandsCore.GroomBlueprintLibrary:CreateNewGeometryCacheGroomBindingAssetWithPath", 64)
            UE_SET_STATIC_SELF("/Script/HairStrandsCore.Default__GroomBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(DesiredPackagePath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GroomAsset, UGroomAsset*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(GeometryCache, UGeometryCache*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(NumInterpolationPoints, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SourceGeometryCacheForTransfer, UGeometryCache*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(MatchingSection, int32, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGroomBindingAsset*, 0x38)
        }
        static UGroomBindingAsset* CreateNewGeometryCacheGroomBindingAsset(UGroomAsset* GroomAsset, UGeometryCache* GeometryCache, int32 NumInterpolationPoints, UGeometryCache* SourceGeometryCacheForTransfer, int32 MatchingSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HairStrandsCore.GroomBlueprintLibrary:CreateNewGeometryCacheGroomBindingAsset", 48)
            UE_SET_STATIC_SELF("/Script/HairStrandsCore.Default__GroomBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GroomAsset, UGroomAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GeometryCache, UGeometryCache*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(NumInterpolationPoints, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SourceGeometryCacheForTransfer, UGeometryCache*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MatchingSection, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGroomBindingAsset*, 0x28)
        }
    };


}
