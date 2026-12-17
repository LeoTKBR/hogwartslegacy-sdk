#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/Material.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterInstanceHandCraftedKeySet.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterInstanceHandCraftedKeySetList.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterial;
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterInstanceHandCraftedLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TMap<TSoftObjectPtr<UMaterialInterface>, FMaterialPermuterInstanceHandCraftedKeySet> HandCraftedMap{}; // 0x30
        TMap<TSoftObjectPtr<UMaterial>, FMaterialPermuterInstanceHandCraftedKeySetList> HandCraftedMasterMap{}; // 0x80

        // Functions.
        void Build()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPermuterInstanceHandCraftedLibrary:Build", 0)
            UE_CALL_FUNCTION()
        }
    };


}
