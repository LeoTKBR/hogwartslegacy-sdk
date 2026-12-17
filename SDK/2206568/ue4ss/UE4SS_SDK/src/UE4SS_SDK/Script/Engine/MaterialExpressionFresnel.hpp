#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionFresnel : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput ExponentIn{}; // 0x40
        float Exponent{}; // 0x54
        FExpressionInput BaseReflectFractionIn{}; // 0x58
        float BaseReflectFraction{}; // 0x6C
        FExpressionInput normal{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
