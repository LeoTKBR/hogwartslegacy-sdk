#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionRuntimeVirtualTextureReplace : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Default{}; // 0x40
        FExpressionInput VirtualTextureOutput{}; // 0x54

        // Functions.
    };


}
