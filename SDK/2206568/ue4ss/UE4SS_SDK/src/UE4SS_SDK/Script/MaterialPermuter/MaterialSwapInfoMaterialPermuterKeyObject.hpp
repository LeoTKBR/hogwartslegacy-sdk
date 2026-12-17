#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoObjectBase.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapKey.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapInfoMaterialPermuterKeyObject : public WSDK::UMaterialSwapInfoObjectBase
    {
    public:
        // Properties.
        FMaterialSwapKey SwapInfo{}; // 0x28

        // Functions.
    };


}
