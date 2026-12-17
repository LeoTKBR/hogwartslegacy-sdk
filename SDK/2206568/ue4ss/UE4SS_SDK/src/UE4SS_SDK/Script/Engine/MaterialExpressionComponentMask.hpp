#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionComponentMask : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Input{}; // 0x40
        uint8 R : 1{}; // 0x54 (0x1)
        uint8 G : 1{}; // 0x54 (0x2)
        uint8 b : 1{}; // 0x54 (0x4)
        uint8 A : 1{}; // 0x54 (0x8)
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
