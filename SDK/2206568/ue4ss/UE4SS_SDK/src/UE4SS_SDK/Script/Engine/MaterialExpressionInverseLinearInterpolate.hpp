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
    class RC_UE4SS_SDK_API UMaterialExpressionInverseLinearInterpolate : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput A{}; // 0x40
        FExpressionInput b{}; // 0x54
        FExpressionInput Value{}; // 0x68
        float ConstA{}; // 0x7C
        float ConstB{}; // 0x80
        float ConstValue{}; // 0x84
        bool bClampResult{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
