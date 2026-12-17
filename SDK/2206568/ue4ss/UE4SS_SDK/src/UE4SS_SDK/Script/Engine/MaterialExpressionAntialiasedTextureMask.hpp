#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureColorChannel.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionTextureSampleParameter2D.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionAntialiasedTextureMask : public WSDK::UMaterialExpressionTextureSampleParameter2D
    {
    public:
        // Properties.
        float Threshold{}; // 0x80
        TEnumAsByte<ETextureColorChannel> Channel{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85

        // Functions.
    };


}
