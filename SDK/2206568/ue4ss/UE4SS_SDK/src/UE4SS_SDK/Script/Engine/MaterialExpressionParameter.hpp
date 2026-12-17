#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionParameter : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FName ParameterName{}; // 0x40
        FGuid ExpressionGUID{}; // 0x48

        // Functions.
    };


}
