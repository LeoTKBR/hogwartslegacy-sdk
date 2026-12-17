#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTextureBase : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        UTexture* Texture{}; // 0x40

        // Functions.
    };


}
