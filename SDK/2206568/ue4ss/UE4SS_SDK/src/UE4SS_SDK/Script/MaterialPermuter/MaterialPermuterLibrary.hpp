#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterCopyParameterOverrides.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyCache.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyMap.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMaterialMap.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialPermuterInstanceHandCraftedLibrary;
    class UMaterialPermuterLoadingStrategiesAsset;

    // Super Size: 0x30
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPermuterLibrary : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UMaterialPermuterInstanceHandCraftedLibrary* InstanceHandCraftedLibrary{}; // 0x30
        bool bEnableMIDCache{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float MIDCacheTimeoutSeconds{}; // 0x3C
        TMap<FName, FMaterialPermuterMaterialMap> Permutations{}; // 0x40
        UMaterialPermuterLoadingStrategiesAsset* LoadingStrategiesAsset{}; // 0x90
        FMaterialPermuterCopyParameterOverrides CopyParameterOverrides{}; // 0x98
        TMap<FName, FMaterialPermuterKeyMap> ValidPermutations{}; // 0xB8
        FMaterialPermuterKeyCache KeyCache{}; // 0x108

        // Functions.
    };


}
