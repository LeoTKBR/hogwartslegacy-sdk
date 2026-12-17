#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterParameterCopy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoOverrideMaterialBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMaterialSwapMeshState;

    // Super Size: 0x8
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapInfoOverrideMaterial : public WSDK::FMaterialSwapInfoOverrideMaterialBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FMaterialSwapInfoOverrideMaterial& operator=(const FMaterialSwapInfoOverrideMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* MaterialOverride{}; // 0x8
        EMaterialSwapPriority Priority{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FMaterialSwapRules Rules{}; // 0x18
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0xF8
        EMaterialPermuterParameterCopy ParameterCopy{}; // 0x108
        uint8 padding_2[0x7]{}; // 0x109

        // Functions.
    };


}
