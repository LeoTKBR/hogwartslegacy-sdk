#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSetMaterialAttributes : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TArray<FExpressionInput> Inputs{}; // 0x40
        TArray<FGuid> AttributeSetTypes{}; // 0x50

        // Functions.
    };


}
