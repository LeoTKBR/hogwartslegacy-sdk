#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoInPlaceMIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_MaterialPermuterSwapInfoBase.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialPermuterSwapInfoInPlaceMIDs : public WSDK::UMultiFX2_MaterialPermuterSwapInfoBase
    {
    public:
        // Properties.
        FMaterialSwapInfoInPlaceMIDs SwapInfo{}; // 0x28

        // Functions.
    };


}
