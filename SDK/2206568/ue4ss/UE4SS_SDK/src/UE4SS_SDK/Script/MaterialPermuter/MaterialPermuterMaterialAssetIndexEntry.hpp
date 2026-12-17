#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Material.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterial;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterMaterialAssetIndexEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMaterialPermuterMaterialAssetIndexEntry& operator=(const FMaterialPermuterMaterialAssetIndexEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UMaterial> Material{}; // 0x0
        TSoftObjectPtr<UMaterialInterface> Asset{}; // 0x28
        FName Hash{}; // 0x50

        // Functions.
    };


}
