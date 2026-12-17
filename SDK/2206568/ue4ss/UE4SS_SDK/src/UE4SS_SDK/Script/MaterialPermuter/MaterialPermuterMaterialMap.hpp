#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Material.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterMaterialMapPermutation.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterial;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterMaterialMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FMaterialPermuterMaterialMap& operator=(const FMaterialPermuterMaterialMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UMaterialInterface> DefaultMaterial{}; // 0x0
        TMap<TSoftObjectPtr<UMaterial>, FMaterialPermuterMaterialMapPermutation> MaterialMap{}; // 0x28

        // Functions.
    };


}
