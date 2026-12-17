#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ENoiseFunction.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionNoise : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Position{}; // 0x40
        FExpressionInput FilterWidth{}; // 0x54
        float Scale{}; // 0x68
        int32 Quality{}; // 0x6C
        TEnumAsByte<ENoiseFunction> NoiseFunction{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        uint8 bTurbulence : 1{}; // 0x74 (0x1)
        uint8 padding_2 : 1{}; // 0x74 (0x2)
        uint8 padding_3 : 1{}; // 0x74 (0x4)
        uint8 padding_4 : 1{}; // 0x74 (0x8)
        uint8 padding_5 : 1{}; // 0x74 (0x10)
        uint8 padding_6 : 1{}; // 0x74 (0x20)
        uint8 padding_7 : 1{}; // 0x74 (0x40)
        uint8 padding_8 : 1{}; // 0x74 (0x80)
        uint8 padding_9[0x3]{}; // 0x75
        int32 Levels{}; // 0x78
        float OutputMin{}; // 0x7C
        float OutputMax{}; // 0x80
        float LevelScale{}; // 0x84
        uint8 bTiling : 1{}; // 0x88 (0x1)
        uint8 padding_10 : 1{}; // 0x88 (0x2)
        uint8 padding_11 : 1{}; // 0x88 (0x4)
        uint8 padding_12 : 1{}; // 0x88 (0x8)
        uint8 padding_13 : 1{}; // 0x88 (0x10)
        uint8 padding_14 : 1{}; // 0x88 (0x20)
        uint8 padding_15 : 1{}; // 0x88 (0x40)
        uint8 padding_16 : 1{}; // 0x88 (0x80)
        uint8 padding_17[0x3]{}; // 0x89
        uint32 RepeatSize{}; // 0x8C

        // Functions.
    };


}
