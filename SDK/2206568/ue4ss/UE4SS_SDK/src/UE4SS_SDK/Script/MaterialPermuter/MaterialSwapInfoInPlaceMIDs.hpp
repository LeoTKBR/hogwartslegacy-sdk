#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoInPlaceMIDsBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;

    // Super Size: 0x8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapInfoInPlaceMIDs : public WSDK::FMaterialSwapInfoInPlaceMIDsBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FMaterialSwapInfoInPlaceMIDs& operator=(const FMaterialSwapInfoInPlaceMIDs& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMaterialSwapPriority Priority{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FMaterialSwapRules Rules{}; // 0x10
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0xF0

        // Functions.
    };


}
