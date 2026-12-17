#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSubtract : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput A{}; // 0x40
        FExpressionInput b{}; // 0x54
        float ConstA{}; // 0x68
        float ConstB{}; // 0x6C

        // Functions.
    };


}
