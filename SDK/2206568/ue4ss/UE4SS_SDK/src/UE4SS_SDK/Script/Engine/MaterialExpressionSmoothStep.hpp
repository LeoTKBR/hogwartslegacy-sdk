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
    class RC_UE4SS_SDK_API UMaterialExpressionSmoothStep : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Min{}; // 0x40
        FExpressionInput Max{}; // 0x54
        FExpressionInput Value{}; // 0x68
        float ConstMin{}; // 0x7C
        float ConstMax{}; // 0x80
        float ConstValue{}; // 0x84

        // Functions.
    };


}
