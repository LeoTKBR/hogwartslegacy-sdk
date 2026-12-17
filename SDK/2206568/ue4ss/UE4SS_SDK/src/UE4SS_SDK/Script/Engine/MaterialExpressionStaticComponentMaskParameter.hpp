#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionParameter.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionStaticComponentMaskParameter : public WSDK::UMaterialExpressionParameter
    {
    public:
        // Properties.
        uint8 DefaultR : 1{}; // 0x58 (0x1)
        uint8 DefaultG : 1{}; // 0x58 (0x2)
        uint8 DefaultB : 1{}; // 0x58 (0x4)
        uint8 DefaultA : 1{}; // 0x58 (0x8)
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
