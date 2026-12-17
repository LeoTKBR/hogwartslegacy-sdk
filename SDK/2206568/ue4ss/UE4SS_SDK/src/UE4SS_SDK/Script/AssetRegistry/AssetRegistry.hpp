#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AssetRegistry/AssetRegistryDependencyOptions.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ARFilter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/AssetData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAssetRegistry : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void WaitForCompletion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:WaitForCompletion", 0)
            UE_CALL_FUNCTION()
        }
        void UseFilterToExcludeAssets(TArray<FAssetData>& AssetDataList, FARFilter& Filter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:UseFilterToExcludeAssets", 256)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssetDataList, TArray<FAssetData>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Filter, FARFilter, 0x10)
        }
        void SearchAllAssets(bool bSynchronousSearch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:SearchAllAssets", 1)
            UE_COPY_PROPERTY_CUSTOM(bSynchronousSearch, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScanPathsSynchronous(TArray<FString>& InPaths, bool bForceRescan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:ScanPathsSynchronous", 17)
            UE_COPY_PROPERTY_CUSTOM(bForceRescan, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPaths, TArray<FString>, 0x0)
        }
        void ScanModifiedAssetFiles(TArray<FString>& InFilePaths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:ScanModifiedAssetFiles", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFilePaths, TArray<FString>, 0x0)
        }
        void ScanFilesSynchronous(TArray<FString>& InFilePaths, bool bForceRescan)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:ScanFilesSynchronous", 17)
            UE_COPY_PROPERTY_CUSTOM(bForceRescan, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFilePaths, TArray<FString>, 0x0)
        }
        void RunAssetsThroughFilter(TArray<FAssetData>& AssetDataList, FARFilter& Filter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:RunAssetsThroughFilter", 256)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssetDataList, TArray<FAssetData>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Filter, FARFilter, 0x10)
        }
        void PrioritizeSearchPath(FString& PathToPrioritize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:PrioritizeSearchPath", 16)
            UE_COPY_PROPERTY_CUSTOM(PathToPrioritize, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool K2_GetReferencers(FName PackageName, FAssetRegistryDependencyOptions& ReferenceOptions, TArray<FName>& OutReferencers)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:K2_GetReferencers", 33)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReferenceOptions, FAssetRegistryDependencyOptions, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutReferencers, TArray<FName>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool K2_GetDependencies(FName PackageName, FAssetRegistryDependencyOptions& DependencyOptions, TArray<FName>& OutDependencies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:K2_GetDependencies", 33)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DependencyOptions, FAssetRegistryDependencyOptions, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDependencies, TArray<FName>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool IsLoadingAssets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:IsLoadingAssets", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasAssets(FName PackagePath, bool bRecursive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:HasAssets", 10)
            UE_COPY_PROPERTY_CUSTOM(PackagePath, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRecursive, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void GetSubPaths(FString& InBasePath, TArray<FString>& OutPathList, bool bInRecurse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetSubPaths", 33)
            UE_COPY_PROPERTY_CUSTOM(InBasePath, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInRecurse, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPathList, TArray<FString>, 0x10)
        }
        bool GetAssetsByPath(FName PackagePath, TArray<FAssetData>& OutAssetData, bool bRecursive, bool bIncludeOnlyOnDiskAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAssetsByPath", 27)
            UE_COPY_PROPERTY_CUSTOM(PackagePath, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRecursive, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bIncludeOnlyOnDiskAssets, bool, 0x19)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAssetData, TArray<FAssetData>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1A)
        }
        bool GetAssetsByPackageName(FName PackageName, TArray<FAssetData>& OutAssetData, bool bIncludeOnlyOnDiskAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAssetsByPackageName", 26)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeOnlyOnDiskAssets, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAssetData, TArray<FAssetData>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool GetAssetsByClass(FName ClassName, TArray<FAssetData>& OutAssetData, bool bSearchSubClasses)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAssetsByClass", 26)
            UE_COPY_PROPERTY_CUSTOM(ClassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSearchSubClasses, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAssetData, TArray<FAssetData>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool GetAssets(FARFilter& Filter, TArray<FAssetData>& OutAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAssets", 257)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Filter, FARFilter, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAssetData, TArray<FAssetData>, 0xF0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x100)
        }
        FAssetData GetAssetByObjectPath(FName ObjectPath, bool bIncludeOnlyOnDiskAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAssetByObjectPath", 112)
            UE_COPY_PROPERTY_CUSTOM(ObjectPath, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeOnlyOnDiskAssets, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAssetData, 0x10)
        }
        void GetAllCachedPaths(TArray<FString>& OutPathList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAllCachedPaths", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPathList, TArray<FString>, 0x0)
        }
        bool GetAllAssets(TArray<FAssetData>& OutAssetData, bool bIncludeOnlyOnDiskAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistry:GetAllAssets", 18)
            UE_COPY_PROPERTY_CUSTOM(bIncludeOnlyOnDiskAssets, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAssetData, TArray<FAssetData>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
    };


}
