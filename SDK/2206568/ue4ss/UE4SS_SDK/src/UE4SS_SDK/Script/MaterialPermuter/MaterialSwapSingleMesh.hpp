#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwap.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStatesAndData.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MeshMaterialSwap.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMeshComponent;

    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapSingleMesh : public WSDK::UMaterialSwap
    {
    public:
        // Properties.
        TWeakObjectPtr<UMeshComponent> Mesh{}; // 0x50
        FMeshMaterialSwap SwappedMesh{}; // 0x58
        FMaterialSwapMeshStatesAndData MeshStates{}; // 0x68

        // Functions.
    };


}
