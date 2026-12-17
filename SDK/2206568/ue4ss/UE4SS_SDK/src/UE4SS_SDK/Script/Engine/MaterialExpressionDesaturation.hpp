#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionDesaturation : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Input{}; // 0x40
        FExpressionInput Fraction{}; // 0x54
        FLinearColor LuminanceFactors{}; // 0x68

        // Functions.
    };


}
