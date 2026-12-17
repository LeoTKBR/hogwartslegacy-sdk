#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapRefreshType.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshPoolBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialSwapActor;

    // Super Size: 0xC0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapActor : public WSDK::UMaterialSwapMeshPoolBase
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> SwappedActor{}; // 0xC0
        TArray<UMaterialSwapActor*> DependentSwaps{}; // 0xC8
        TWeakObjectPtr<UMaterialSwapActor> RootSwap{}; // 0xD8
        EMaterialSwapRefreshType RefreshType{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1

        // Functions.
    };


}
