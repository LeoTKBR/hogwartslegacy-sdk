#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionRotateAboutAxis : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput NormalizedRotationAxis{}; // 0x40
        FExpressionInput RotationAngle{}; // 0x54
        FExpressionInput PivotPoint{}; // 0x68
        FExpressionInput Position{}; // 0x7C
        float Period{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
