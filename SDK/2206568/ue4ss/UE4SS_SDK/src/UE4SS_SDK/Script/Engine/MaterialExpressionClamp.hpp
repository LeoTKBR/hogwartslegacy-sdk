#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EClampMode.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionClamp : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Input{}; // 0x40
        FExpressionInput Min{}; // 0x54
        FExpressionInput Max{}; // 0x68
        TEnumAsByte<EClampMode> ClampMode{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        float MinDefault{}; // 0x80
        float MaxDefault{}; // 0x84

        // Functions.
    };


}
