#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingBundleState.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MasterMaterialAssetSet.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UMaterialPermuterLoadingBundle;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLoadingBundle : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TSet<TSoftObjectPtr<UMaterialInterface>> assets{}; // 0xD0
        TArray<UMaterialInterface*> LoadedAssets{}; // 0x120
        TArray<TSoftObjectPtr<UMaterialInterface>> MissingAssets{}; // 0x130
        FMulticastScriptDelegate OnBundleLoadedDelegate{}; // 0x140
        FMulticastScriptDelegate OnBundlePercentLoadedDelegate{}; // 0x150
        uint8 padding_1[0x30]{}; // 0x160
        EMaterialPermuterLoadingPriority Priority{}; // 0x190
        EMaterialPermuterLoadingBundleState State{}; // 0x191
        uint8 padding_2[0x6]{}; // 0x192
        FTimespan StartTime{}; // 0x198
        int32 TimeWarnings{}; // 0x1A0
        float LastPercentageBroadcast{}; // 0x1A4

        // Functions.
        void ValidBundle(bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:ValidBundle", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x0)
        }
        static AActor* GetWorldBundleOwner(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:GetWorldBundleOwner", 16)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void GetPercentageLoaded(float& Loaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:GetPercentageLoaded", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Loaded, float, 0x0)
        }
        void FullyLoaded(bool& bIsFullyLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:FullyLoaded", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsFullyLoaded, bool, 0x0)
        }
        static UMaterialPermuterLoadingBundle* CreateMaterialSetBundleForOwnerOnly(AActor* Owner, EMaterialPermuterLoadingPriority Priority, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateMaterialSetBundleForOwnerOnly", 24)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x10)
        }
        static UMaterialPermuterLoadingBundle* CreateMaterialSetBundle(AActor* Owner, FMasterMaterialAssetSet& MaterialAssetSet, EMaterialPermuterLoadingPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateMaterialSetBundle", 1320)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x518)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialAssetSet, FMasterMaterialAssetSet, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x520)
        }
        static UMaterialPermuterLoadingBundle* CreateKeysMaterialSetBundle(AActor* Owner, TArray<FMaterialPermuterKey> Keys, FMasterMaterialAssetSet& MaterialAssetSet, EMaterialPermuterLoadingPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateKeysMaterialSetBundle", 1336)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Keys, TArray<FMaterialPermuterKey>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x528)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialAssetSet, FMasterMaterialAssetSet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x530)
        }
        static UMaterialPermuterLoadingBundle* CreateKeysBundleForOwnerOnly(AActor* Owner, TArray<FMaterialPermuterKey> Keys, EMaterialPermuterLoadingPriority Priority, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateKeysBundleForOwnerOnly", 40)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Keys, TArray<FMaterialPermuterKey>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0x1A)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x20)
        }
        static UMaterialPermuterLoadingBundle* CreateKeysBundle(AActor* Owner, TArray<FMaterialPermuterKey> Keys, EMaterialPermuterLoadingPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateKeysBundle", 40)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Keys, TArray<FMaterialPermuterKey>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x20)
        }
        static UMaterialPermuterLoadingBundle* CreateKeyMaterialSetBundle(AActor* Owner, FMaterialPermuterKey Key, FMasterMaterialAssetSet& MaterialAssetSet, EMaterialPermuterLoadingPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateKeyMaterialSetBundle", 1336)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x528)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialAssetSet, FMasterMaterialAssetSet, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x530)
        }
        static UMaterialPermuterLoadingBundle* CreateKeyBundleForOwnerOnly(AActor* Owner, FMaterialPermuterKey Key, EMaterialPermuterLoadingPriority Priority, bool bAttachedChildren, bool bComponentChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateKeyBundleForOwnerOnly", 40)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAttachedChildren, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bComponentChildren, bool, 0x1A)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x20)
        }
        static UMaterialPermuterLoadingBundle* CreateKeyBundle(AActor* Owner, FMaterialPermuterKey Key, EMaterialPermuterLoadingPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterLoadingBundle:CreateKeyBundle", 40)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialPermuterLoadingBundle")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.Group, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.SubType, 0x8, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialPermuterLoadingPriority, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialPermuterLoadingBundle*, 0x20)
        }
    };


}
