#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionTextureArray.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTextureArrayParameter : public WSDK::UMaterialExpressionTextureArray
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x70
        FGuid ExpressionGUID{}; // 0x78
        FName Group{}; // 0x88

        // Functions.
    };


}
