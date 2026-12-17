#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Stencil : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        uint8 StencilValue{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
