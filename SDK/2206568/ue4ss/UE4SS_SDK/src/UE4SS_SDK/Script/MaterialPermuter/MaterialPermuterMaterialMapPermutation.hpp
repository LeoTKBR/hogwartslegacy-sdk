#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Material.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterial;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterMaterialMapPermutation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMaterialPermuterMaterialMapPermutation& operator=(const FMaterialPermuterMaterialMapPermutation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UMaterialInterface> PermutedMaterial{}; // 0x0
        TSoftObjectPtr<UMaterial> PermutedMasterMaterial{}; // 0x28

        // Functions.
    };


}
