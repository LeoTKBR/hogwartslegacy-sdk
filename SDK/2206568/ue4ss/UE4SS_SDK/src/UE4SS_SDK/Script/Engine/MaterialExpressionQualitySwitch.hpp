#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionQualitySwitch : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Default{}; // 0x40
        FExpressionInput Inputs[4]{}; // 0x54
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
