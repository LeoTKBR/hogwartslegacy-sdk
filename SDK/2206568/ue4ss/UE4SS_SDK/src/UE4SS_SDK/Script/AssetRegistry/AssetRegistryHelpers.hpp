#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AssetRegistry/TagAndValue.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ARFilter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/AssetData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class IAssetRegistry;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAssetRegistryHelpers : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static FSoftObjectPath ToSoftObjectPath(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:ToSoftObjectPath", 120)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FSoftObjectPath, 0x60)
        }
        static FARFilter SetFilterTagsAndValues(FARFilter& InFilter, TArray<FTagAndValue>& InTagsAndValues)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:SetFilterTagsAndValues", 496)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InFilter, FARFilter, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagsAndValues, TArray<FTagAndValue>, 0xF0)
            UE_RETURN_PROPERTY_CUSTOM(FARFilter, 0x100)
        }
        static bool IsValid(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:IsValid", 97)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool IsUAsset(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:IsUAsset", 97)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool IsRedirector(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:IsRedirector", 97)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool IsAssetLoaded(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:IsAssetLoaded", 97)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        static bool GetTagValue(FAssetData& InAssetData, FName& InTagName, FString& OutTagValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetTagValue", 121)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagName, FName, 0x60)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTagValue, FString, 0x68)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x78)
        }
        static bool GetTagKeys(FAssetData& InAssetData, TArray<FName>& OutTagKeys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetTagKeys", 113)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTagKeys, TArray<FName>, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
        static FString GetFullName(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetFullName", 112)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x60)
        }
        static FString GetExportTextName(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetExportTextName", 112)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x60)
        }
        static UClass* GetClass(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetClass", 104)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x60)
        }
        static TScriptInterface<IAssetRegistry> GetAssetRegistry()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetAssetRegistry", 16)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TScriptInterface<IAssetRegistry>, 0x0)
        }
        static UObject* GetAsset(FAssetData& InAssetData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:GetAsset", 104)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssetData, FAssetData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x60)
        }
        static FAssetData CreateAssetData(UObject* InAsset, bool bAllowBlueprintClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AssetRegistry.AssetRegistryHelpers:CreateAssetData", 112)
            UE_SET_STATIC_SELF("/Script/AssetRegistry.Default__AssetRegistryHelpers")
            UE_COPY_PROPERTY_CUSTOM(InAsset, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAllowBlueprintClass, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAssetData, 0x10)
        }
    };


}
