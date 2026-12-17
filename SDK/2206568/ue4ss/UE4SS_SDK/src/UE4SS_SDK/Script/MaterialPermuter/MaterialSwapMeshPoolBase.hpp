#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwap.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStatesAndData.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MeshMaterialSwap.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMeshComponent;

    // Super Size: 0x50
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshPoolBase : public WSDK::UMaterialSwap
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<UMeshComponent>, FMeshMaterialSwap> SwappedMeshes{}; // 0x50
        FMaterialSwapMeshStatesAndData MeshStates{}; // 0xA0

        // Functions.
    };


}
