#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoObject.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoOverrideMaterials.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapInfoOverrideMaterialsObject : public WSDK::UMaterialSwapInfoObject
    {
    public:
        // Properties.
        FMaterialSwapInfoOverrideMaterials SwapInfo{}; // 0x28

        // Functions.
    };


}
