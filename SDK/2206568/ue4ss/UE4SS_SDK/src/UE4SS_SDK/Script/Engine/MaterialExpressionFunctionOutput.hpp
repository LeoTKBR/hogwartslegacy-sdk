#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionFunctionOutput : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FName OutputName{}; // 0x40
        FString Description{}; // 0x48
        int32 SortPriority{}; // 0x58
        FExpressionInput A{}; // 0x5C
        uint8 bLastPreviewed : 1{}; // 0x70 (0x1)
        uint8 padding_1 : 1{}; // 0x70 (0x2)
        uint8 padding_2 : 1{}; // 0x70 (0x4)
        uint8 padding_3 : 1{}; // 0x70 (0x8)
        uint8 padding_4 : 1{}; // 0x70 (0x10)
        uint8 padding_5 : 1{}; // 0x70 (0x20)
        uint8 padding_6 : 1{}; // 0x70 (0x40)
        uint8 padding_7 : 1{}; // 0x70 (0x80)
        uint8 padding_8[0x3]{}; // 0x71
        FGuid ID{}; // 0x74
        uint8 padding_9[0x4]{}; // 0x84

        // Functions.
    };


}
