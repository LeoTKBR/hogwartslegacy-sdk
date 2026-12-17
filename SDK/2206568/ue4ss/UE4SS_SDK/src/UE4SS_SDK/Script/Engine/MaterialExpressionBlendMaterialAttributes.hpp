#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialAttributeBlend.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialAttributesInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionBlendMaterialAttributes : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FMaterialAttributesInput A{}; // 0x40
        FMaterialAttributesInput b{}; // 0x60
        FExpressionInput Alpha{}; // 0x80
        TEnumAsByte<EMaterialAttributeBlend::Type> PixelAttributeBlendType{}; // 0x94
        TEnumAsByte<EMaterialAttributeBlend::Type> VertexAttributeBlendType{}; // 0x95
        uint8 padding_1[0x2]{}; // 0x96

        // Functions.
    };


}
