#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyProperty.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKeyBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;

    // Super Size: 0x8
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapKeyUI : public WSDK::FMaterialSwapKeyBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FMaterialSwapKeyUI& operator=(const FMaterialSwapKeyUI& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialPermuterKeyProperty Permutation{}; // 0x8
        EMaterialSwapPriority Priority{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        FMaterialSwapRules Rules{}; // 0x20
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0x100

        // Functions.
    };


}
