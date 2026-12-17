#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PrimaryAssetId.hpp>
#include <UE4SS_SDK/Script/Engine/AsyncActionLoadPrimaryAssetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAsyncActionChangePrimaryAssetBundles;
    class UObject;

    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAsyncActionChangePrimaryAssetBundles : public WSDK::UAsyncActionLoadPrimaryAssetBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Completed{}; // 0x78

        // Functions.
        static UAsyncActionChangePrimaryAssetBundles* AsyncChangeBundleStateForPrimaryAssetList(UObject* WorldContextObject, TArray<FPrimaryAssetId>& PrimaryAssetList, TArray<FName>& AddBundles, TArray<FName>& RemoveBundles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AsyncActionChangePrimaryAssetBundles:AsyncChangeBundleStateForPrimaryAssetList", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__AsyncActionChangePrimaryAssetBundles")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PrimaryAssetList, TArray<FPrimaryAssetId>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(AddBundles, TArray<FName>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(RemoveBundles, TArray<FName>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(UAsyncActionChangePrimaryAssetBundles*, 0x38)
        }
        static UAsyncActionChangePrimaryAssetBundles* AsyncChangeBundleStateForMatchingPrimaryAssets(UObject* WorldContextObject, TArray<FName>& NewBundles, TArray<FName>& OldBundles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AsyncActionChangePrimaryAssetBundles:AsyncChangeBundleStateForMatchingPrimaryAssets", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__AsyncActionChangePrimaryAssetBundles")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewBundles, TArray<FName>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OldBundles, TArray<FName>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(UAsyncActionChangePrimaryAssetBundles*, 0x28)
        }
    };


}
