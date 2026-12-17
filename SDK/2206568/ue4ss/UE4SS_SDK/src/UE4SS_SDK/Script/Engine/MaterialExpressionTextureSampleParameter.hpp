#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionTextureSample.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTextureSampleParameter : public WSDK::UMaterialExpressionTextureSample
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x60
        FGuid ExpressionGUID{}; // 0x68
        FName Group{}; // 0x78

        // Functions.
    };


}
