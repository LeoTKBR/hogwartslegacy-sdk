#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSobol : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Cell{}; // 0x40
        FExpressionInput Index{}; // 0x54
        FExpressionInput Seed{}; // 0x68
        uint32 ConstIndex{}; // 0x7C
        FVector2D ConstSeed{}; // 0x80

        // Functions.
    };


}
