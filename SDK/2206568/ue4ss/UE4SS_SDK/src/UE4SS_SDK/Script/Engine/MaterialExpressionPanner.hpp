#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionPanner : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Coordinate{}; // 0x40
        FExpressionInput Time{}; // 0x54
        FExpressionInput Speed{}; // 0x68
        float SpeedX{}; // 0x7C
        float SpeedY{}; // 0x80
        uint32 ConstCoordinate{}; // 0x84
        bool bFractionalPart{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
