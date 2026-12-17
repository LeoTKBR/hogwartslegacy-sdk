#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialSceneAttributeInputMode.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSceneDepthWithoutWater : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TEnumAsByte<EMaterialSceneAttributeInputMode::Type> InputMode{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        FExpressionInput Input{}; // 0x44
        FVector2D ConstInput{}; // 0x58
        float FallbackDepth{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x64

        // Functions.
    };


}
