#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTime : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        uint8 bIgnorePause : 1{}; // 0x40 (0x1)
        uint8 bOverride_Period : 1{}; // 0x40 (0x2)
        uint8 padding_1 : 1{}; // 0x40 (0x4)
        uint8 padding_2 : 1{}; // 0x40 (0x8)
        uint8 padding_3 : 1{}; // 0x40 (0x10)
        uint8 padding_4 : 1{}; // 0x40 (0x20)
        uint8 padding_5 : 1{}; // 0x40 (0x40)
        uint8 padding_6 : 1{}; // 0x40 (0x80)
        uint8 padding_7[0x3]{}; // 0x41
        float Period{}; // 0x44

        // Functions.
    };


}
