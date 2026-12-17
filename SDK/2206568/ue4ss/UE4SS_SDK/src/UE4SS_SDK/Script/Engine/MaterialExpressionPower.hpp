#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionPower : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Base{}; // 0x40
        FExpressionInput Exponent{}; // 0x54
        float ConstExponent{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
