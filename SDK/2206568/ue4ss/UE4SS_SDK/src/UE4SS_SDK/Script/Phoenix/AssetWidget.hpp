#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBlueprint;
    class UObject;

    // Super Size: 0x108
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UAssetWidget : public WSDK::UWidget
    {
    public:
        // Properties.
        UObject* Delegate{}; // 0x108
        uint8 padding_1[0x10]{}; // 0x110

        // Functions.
        static UObject* SpawnObject(UObject* ObjectToSpawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:SpawnObject", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AssetWidget")
            UE_COPY_PROPERTY_CUSTOM(ObjectToSpawn, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        static void ShowAssetsInContentBrowser(TArray<UObject*>& InAssets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:ShowAssetsInContentBrowser", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AssetWidget")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAssets, TArray<UObject*>, 0x0)
        }
        static void ShowAssetInContentBrowser(UObject* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:ShowAssetInContentBrowser", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AssetWidget")
            UE_COPY_PROPERTY_CUSTOM(Asset, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetAsset(UObject* InAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:SetAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        static UObject* GetSelectedAssetInContentBrowser(UClass* ObjectClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:GetSelectedAssetInContentBrowser", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AssetWidget")
            UE_COPY_PROPERTY_CUSTOM(ObjectClass, UClass*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x8)
        }
        static UClass* GetGeneratedClassFromBlueprint(UBlueprint* Blueprint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:GetGeneratedClassFromBlueprint", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AssetWidget")
            UE_COPY_PROPERTY_CUSTOM(Blueprint, UBlueprint*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x8)
        }
        UObject* GetAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:GetAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        static UBlueprint* CastToBlueprint(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AssetWidget:CastToBlueprint", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AssetWidget")
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlueprint*, 0x8)
        }
    };


}
