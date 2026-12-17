#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialParameterInfo.hpp>

namespace WSDK
{
    class UMaterialFunctionInterface;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionMaterialFunctionCall : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        UMaterialFunctionInterface* MaterialFunction{}; // 0x40
        FMaterialParameterInfo FunctionParameterInfo{}; // 0x48

        // Functions.
    };


}
