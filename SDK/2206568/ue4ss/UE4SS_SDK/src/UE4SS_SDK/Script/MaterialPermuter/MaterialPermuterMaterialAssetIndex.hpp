#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterLoadingStrategy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMaterialAssetIndexEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialPermuterLoadingStrategiesAsset;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterMaterialAssetIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMaterialPermuterMaterialAssetIndex& operator=(const FMaterialPermuterMaterialAssetIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialPermuterLoadingStrategiesAsset* LoadingStrategies{}; // 0x0
        FMaterialPermuterLoadingStrategy DefaultStrategy{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x1C
        TArray<FMaterialPermuterMaterialAssetIndexEntry> assets{}; // 0x20
        int32 OnAsset{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34

        // Functions.
    };


}
