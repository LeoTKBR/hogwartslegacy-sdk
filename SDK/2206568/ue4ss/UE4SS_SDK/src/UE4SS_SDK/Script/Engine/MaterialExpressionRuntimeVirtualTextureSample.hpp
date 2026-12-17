#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureMaterialType.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureMipValueMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureTextureAddressMode.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URuntimeVirtualTexture;

    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionRuntimeVirtualTextureSample : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Coordinates{}; // 0x40
        FExpressionInput WorldPosition{}; // 0x54
        FExpressionInput MipValue{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x7C
        URuntimeVirtualTexture* VirtualTexture{}; // 0x80
        ERuntimeVirtualTextureMaterialType MaterialType{}; // 0x88
        bool bSinglePhysicalSpace{}; // 0x89
        bool bAdaptive{}; // 0x8A
        TEnumAsByte<ERuntimeVirtualTextureMipValueMode> MipValueMode{}; // 0x8B
        TEnumAsByte<ERuntimeVirtualTextureTextureAddressMode> TextureAddressMode{}; // 0x8C
        uint8 padding_2[0x3]{}; // 0x8D

        // Functions.
    };


}
