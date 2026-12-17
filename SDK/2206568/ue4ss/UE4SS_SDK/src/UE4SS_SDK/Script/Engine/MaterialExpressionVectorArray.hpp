#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionVectorArray : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x40
        TArray<FLinearColor> Values{}; // 0x58
        bool bHideIndexedPins{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69

        // Functions.
    };


}
