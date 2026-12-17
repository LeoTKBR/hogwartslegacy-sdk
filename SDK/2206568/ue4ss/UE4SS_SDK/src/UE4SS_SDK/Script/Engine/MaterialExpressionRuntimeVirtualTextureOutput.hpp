#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionCustomOutput.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionRuntimeVirtualTextureOutput : public WSDK::UMaterialExpressionCustomOutput
    {
    public:
        // Properties.
        FExpressionInput BaseColor{}; // 0x40
        FExpressionInput Specular{}; // 0x54
        FExpressionInput Roughness{}; // 0x68
        FExpressionInput normal{}; // 0x7C
        FExpressionInput WorldHeight{}; // 0x90
        FExpressionInput Opacity{}; // 0xA4
        FExpressionInput Mask{}; // 0xB8
        uint8 padding_1[0x4]{}; // 0xCC

        // Functions.
    };


}
