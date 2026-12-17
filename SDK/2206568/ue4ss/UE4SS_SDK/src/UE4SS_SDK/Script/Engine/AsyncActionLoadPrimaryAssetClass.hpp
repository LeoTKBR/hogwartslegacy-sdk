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
    class UAsyncActionLoadPrimaryAssetClass;
    class UObject;

    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAsyncActionLoadPrimaryAssetClass : public WSDK::UAsyncActionLoadPrimaryAssetBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate Completed{}; // 0x78

        // Functions.
        static UAsyncActionLoadPrimaryAssetClass* AsyncLoadPrimaryAssetClass(UObject* WorldContextObject, FPrimaryAssetId PrimaryAsset, TArray<FName>& LoadBundles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AsyncActionLoadPrimaryAssetClass:AsyncLoadPrimaryAssetClass", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__AsyncActionLoadPrimaryAssetClass")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPrimaryAssetType, PrimaryAsset.PrimaryAssetType, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PrimaryAsset.PrimaryAssetName, 0x8, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LoadBundles, TArray<FName>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(UAsyncActionLoadPrimaryAssetClass*, 0x28)
        }
    };


}
