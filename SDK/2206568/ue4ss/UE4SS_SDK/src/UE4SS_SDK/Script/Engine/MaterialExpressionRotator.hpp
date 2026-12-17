#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionRotator : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Coordinate{}; // 0x40
        FExpressionInput Time{}; // 0x54
        float CenterX{}; // 0x68
        float CenterY{}; // 0x6C
        float Speed{}; // 0x70
        uint32 ConstCoordinate{}; // 0x74

        // Functions.
    };


}
