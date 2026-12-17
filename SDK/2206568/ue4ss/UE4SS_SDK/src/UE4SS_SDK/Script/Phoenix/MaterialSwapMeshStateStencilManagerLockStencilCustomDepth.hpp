#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshState.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshStateStencilManagerLockStencilCustomDepth : public WSDK::UMaterialSwapMeshState
    {
    public:
        // Properties.
        int32 StencilValue{}; // 0x28
        bool bRenderCustomDepth{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
