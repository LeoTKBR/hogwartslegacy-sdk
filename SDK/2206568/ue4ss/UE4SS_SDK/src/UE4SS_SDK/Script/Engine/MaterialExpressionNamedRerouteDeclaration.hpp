#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionNamedRerouteBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionNamedRerouteDeclaration : public WSDK::UMaterialExpressionNamedRerouteBase
    {
    public:
        // Properties.
        FExpressionInput Input{}; // 0x40
        FName Name{}; // 0x54
        FGuid VariableGuid{}; // 0x5C
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
