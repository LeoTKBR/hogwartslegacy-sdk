#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    class Ufont;

    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionFontSample : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        Ufont* font{}; // 0x40
        int32 FontTexturePage{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
