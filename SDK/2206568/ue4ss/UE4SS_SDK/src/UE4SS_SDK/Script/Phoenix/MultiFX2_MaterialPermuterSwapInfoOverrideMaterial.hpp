#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoOverrideMaterial.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_MaterialPermuterSwapInfoBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialPermuterSwapInfoOverrideMaterial : public WSDK::UMultiFX2_MaterialPermuterSwapInfoBase
    {
    public:
        // Properties.
        FMaterialSwapInfoOverrideMaterial SwapInfo{}; // 0x28

        // Functions.
    };


}
