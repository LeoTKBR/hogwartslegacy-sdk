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
    class RC_UE4SS_SDK_API UMaterialExpressionSphereMask : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput A{}; // 0x40
        FExpressionInput b{}; // 0x54
        FExpressionInput Radius{}; // 0x68
        FExpressionInput Hardness{}; // 0x7C
        float AttenuationRadius{}; // 0x90
        float HardnessPercent{}; // 0x94

        // Functions.
    };


}
