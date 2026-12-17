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
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSceneDepth : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TEnumAsByte<EMaterialSceneAttributeInputMode::Type> InputMode{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        FExpressionInput Input{}; // 0x44
        FExpressionInput Coordinates{}; // 0x58
        FVector2D ConstInput{}; // 0x6C
        bool SampleDeviceZ{}; // 0x74
        uint8 padding_2[0x3]{}; // 0x75

        // Functions.
    };


}
