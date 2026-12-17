#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/AssetData.hpp>
#include <UE4SS_SDK/Script/Engine/EngineSubsystem.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAssetTagsSubsystem : public WSDK::UEngineSubsystem
    {
    public:
        // Properties.

        // Functions.
        TArray<FName> GetCollectionsContainingAssetPtr(UObject* AssetPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetTags.AssetTagsSubsystem:GetCollectionsContainingAssetPtr", 24)
            UE_COPY_PROPERTY_CUSTOM(AssetPtr, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        TArray<FName> GetCollectionsContainingAssetData(FAssetData& AssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetTags.AssetTagsSubsystem:GetCollectionsContainingAssetData", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x60)
        }
        TArray<FName> GetCollectionsContainingAsset(FName AssetPathName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetTags.AssetTagsSubsystem:GetCollectionsContainingAsset", 24)
            UE_COPY_PROPERTY_CUSTOM(AssetPathName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        TArray<FName> GetCollections()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetTags.AssetTagsSubsystem:GetCollections", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        TArray<FAssetData> GetAssetsInCollection(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetTags.AssetTagsSubsystem:GetAssetsInCollection", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FAssetData>, 0x8)
        }
        bool CollectionExists(FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetTags.AssetTagsSubsystem:CollectionExists", 9)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
