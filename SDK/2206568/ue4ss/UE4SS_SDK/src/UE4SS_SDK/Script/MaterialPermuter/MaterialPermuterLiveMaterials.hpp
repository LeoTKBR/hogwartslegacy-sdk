#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/LiveMaterialsLoadedObjects.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/LiveMaterialsPendingLoads.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingBundleList.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingTriggers.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMaterialAssetIndex.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLiveMaterials : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMaterialPermuterLoadingTriggers Triggers{}; // 0x30
        FMaterialPermuterLoadingBundleList Bundles{}; // 0x80
        FMaterialPermuterMaterialAssetIndex Index{}; // 0xB8
        FLiveMaterialsLoadedObjects LoadedObjects{}; // 0xF0
        FLiveMaterialsPendingLoads PendingLoads{}; // 0x1E8
        TArray<TSoftObjectPtr<UMaterialInterface>> Missing{}; // 0x238
        TArray<TWeakObjectPtr<UWorld>> HasBegunPlayWorlds{}; // 0x248

        // Functions.
    };


}
