#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionParameter.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionVectorParameter : public WSDK::UMaterialExpressionParameter
    {
    public:
        // Properties.
        FLinearColor DefaultValue{}; // 0x58
        bool bUseCustomPrimitiveData{}; // 0x68
        uint8 PrimitiveDataIndex{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A

        // Functions.
    };


}
