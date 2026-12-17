#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionParameter.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionScalarParameter : public WSDK::UMaterialExpressionParameter
    {
    public:
        // Properties.
        float DefaultValue{}; // 0x58
        bool bUseCustomPrimitiveData{}; // 0x5C
        uint8 PrimitiveDataIndex{}; // 0x5D
        uint8 padding_1[0x2]{}; // 0x5E

        // Functions.
    };


}
