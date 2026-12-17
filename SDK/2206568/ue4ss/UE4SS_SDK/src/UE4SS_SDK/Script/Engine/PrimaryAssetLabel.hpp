#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/CollectionReference.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryAssetRules.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryDataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UPrimaryAssetLabel : public WSDK::UPrimaryDataAsset
    {
    public:
        // Properties.
        FPrimaryAssetRules Rules{}; // 0x30
        uint8 bLabelAssetsInMyDirectory : 1{}; // 0x3C (0x1)
        uint8 bIsRuntimeLabel : 1{}; // 0x3C (0x2)
        uint8 padding_1 : 1{}; // 0x3C (0x4)
        uint8 padding_2 : 1{}; // 0x3C (0x8)
        uint8 padding_3 : 1{}; // 0x3C (0x10)
        uint8 padding_4 : 1{}; // 0x3C (0x20)
        uint8 padding_5 : 1{}; // 0x3C (0x40)
        uint8 padding_6 : 1{}; // 0x3C (0x80)
        uint8 padding_7[0x3]{}; // 0x3D
        TArray<TSoftObjectPtr<UObject>> ExplicitAssets{}; // 0x40
        TArray<TSoftClassPtr<UObject>> ExplicitBlueprints{}; // 0x50
        FCollectionReference AssetCollection{}; // 0x60

        // Functions.
    };


}
