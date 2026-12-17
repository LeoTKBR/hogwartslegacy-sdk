#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionIf : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput A{}; // 0x40
        FExpressionInput b{}; // 0x54
        FExpressionInput AGreaterThanB{}; // 0x68
        FExpressionInput AEqualsB{}; // 0x7C
        FExpressionInput ALessThanB{}; // 0x90
        float EqualsThreshold{}; // 0xA4
        float ConstB{}; // 0xA8
        float ConstAEqualsB{}; // 0xAC

        // Functions.
    };


}
