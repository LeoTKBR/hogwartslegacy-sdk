#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionFontSample.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionFontSampleParameter : public WSDK::UMaterialExpressionFontSample
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x50
        FGuid ExpressionGUID{}; // 0x58
        FName Group{}; // 0x68

        // Functions.
    };


}
