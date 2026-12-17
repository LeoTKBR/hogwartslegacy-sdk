#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EDepthOfFieldFunctionValue.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionDepthOfFieldFunction : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TEnumAsByte<EDepthOfFieldFunctionValue> FunctionValue{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        FExpressionInput Depth{}; // 0x44

        // Functions.
    };


}
