#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EVectorNoiseFunction.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionVectorNoise : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Position{}; // 0x40
        TEnumAsByte<EVectorNoiseFunction> NoiseFunction{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55
        int32 Quality{}; // 0x58
        uint8 bTiling : 1{}; // 0x5C (0x1)
        uint8 padding_2 : 1{}; // 0x5C (0x2)
        uint8 padding_3 : 1{}; // 0x5C (0x4)
        uint8 padding_4 : 1{}; // 0x5C (0x8)
        uint8 padding_5 : 1{}; // 0x5C (0x10)
        uint8 padding_6 : 1{}; // 0x5C (0x20)
        uint8 padding_7 : 1{}; // 0x5C (0x40)
        uint8 padding_8 : 1{}; // 0x5C (0x80)
        uint8 padding_9[0x3]{}; // 0x5D
        uint32 TileSize{}; // 0x60
        uint8 padding_10[0x4]{}; // 0x64

        // Functions.
    };


}
