#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStateData.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AStencilManagerSingleton;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshStateStencilManagerLockStencilCustomDepthData : public WSDK::UMaterialSwapMeshStateData
    {
    public:
        // Properties.
        TWeakObjectPtr<AStencilManagerSingleton> StencilManagerSingleton{}; // 0x28

        // Functions.
    };


}
