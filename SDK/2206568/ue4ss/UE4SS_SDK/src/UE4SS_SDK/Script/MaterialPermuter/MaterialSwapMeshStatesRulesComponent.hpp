#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStatesBaseComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapRules.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialSwapMeshState;

    // Super Size: 0xF8
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshStatesRulesComponent : public WSDK::UMaterialSwapMeshStatesBaseComponent
    {
    public:
        // Properties.
        TArray<UMaterialSwapMeshState*> MeshStates{}; // 0xF8
        FMaterialSwapRules Rules{}; // 0x108
        bool bUpdateOnTick{}; // 0x1E8
        uint8 padding_1[0x7]{}; // 0x1E9

        // Functions.
    };


}
