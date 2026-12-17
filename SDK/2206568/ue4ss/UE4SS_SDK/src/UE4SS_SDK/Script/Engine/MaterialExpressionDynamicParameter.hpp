#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionDynamicParameter : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TArray<FString> ParamNames{}; // 0x40
        FLinearColor DefaultValue{}; // 0x50
        uint32 ParameterIndex{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
