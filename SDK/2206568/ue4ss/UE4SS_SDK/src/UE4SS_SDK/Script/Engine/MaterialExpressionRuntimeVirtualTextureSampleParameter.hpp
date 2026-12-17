#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionRuntimeVirtualTextureSample.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionRuntimeVirtualTextureSampleParameter : public WSDK::UMaterialExpressionRuntimeVirtualTextureSample
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x90
        FGuid ExpressionGUID{}; // 0x98
        FName Group{}; // 0xA8

        // Functions.
    };


}
