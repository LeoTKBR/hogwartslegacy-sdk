#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>

namespace WSDK
{
    class UMultiFX2_MaterialPermuterSwapInfoBase;

    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialPermuterSwap : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UMultiFX2_MaterialPermuterSwapInfoBase* SwapInfo{}; // 0x68
        FMaterialSwapParameters Parameters{}; // 0x70

        // Functions.
    };


}
