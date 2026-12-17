#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterParameterCopy.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMaterialSwapMeshState;

    // Super Size: 0x8
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapInfoOverrideMaterials : public WSDK::FMaterialSwapInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FMaterialSwapInfoOverrideMaterials& operator=(const FMaterialSwapInfoOverrideMaterials& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMaterialInterface*> MaterialOverrides{}; // 0x8
        EMaterialSwapPriority Priority{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        FMaterialSwapRules Rules{}; // 0x20
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0x100
        EMaterialPermuterParameterCopy ParameterCopy{}; // 0x110
        uint8 padding_2[0x7]{}; // 0x111

        // Functions.
    };


}
