#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/EFunctionInputType.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMaterialExpressionFunctionInput : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Preview{}; // 0x40
        FName InputName{}; // 0x54
        uint8 padding_1[0x4]{}; // 0x5C
        FString Description{}; // 0x60
        FGuid ID{}; // 0x70
        TEnumAsByte<EFunctionInputType> InputType{}; // 0x80
        uint8 padding_2[0xF]{}; // 0x81
        FVector4 PreviewValue{}; // 0x90
        uint8 bUsePreviewValueAsDefault : 1{}; // 0xA0 (0x1)
        uint8 padding_3 : 1{}; // 0xA0 (0x2)
        uint8 padding_4 : 1{}; // 0xA0 (0x4)
        uint8 padding_5 : 1{}; // 0xA0 (0x8)
        uint8 padding_6 : 1{}; // 0xA0 (0x10)
        uint8 padding_7 : 1{}; // 0xA0 (0x20)
        uint8 padding_8 : 1{}; // 0xA0 (0x40)
        uint8 padding_9 : 1{}; // 0xA0 (0x80)
        uint8 padding_10[0x3]{}; // 0xA1
        int32 SortPriority{}; // 0xA4
        uint8 bCompilingFunctionPreview : 1{}; // 0xA8 (0x1)
        uint8 padding_11[0x17]{}; // 0xA9

        // Functions.
    };


}
