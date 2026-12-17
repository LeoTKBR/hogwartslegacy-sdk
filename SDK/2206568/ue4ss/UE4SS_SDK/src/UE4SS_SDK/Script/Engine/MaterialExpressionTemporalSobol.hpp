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
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTemporalSobol : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Index{}; // 0x40
        FExpressionInput Seed{}; // 0x54
        uint32 ConstIndex{}; // 0x68
        FVector2D ConstSeed{}; // 0x6C
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
