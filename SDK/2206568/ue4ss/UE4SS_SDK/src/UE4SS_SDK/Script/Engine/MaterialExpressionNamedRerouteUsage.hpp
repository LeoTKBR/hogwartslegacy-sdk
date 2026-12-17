#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionNamedRerouteBase.hpp>

namespace WSDK
{
    class UMaterialExpressionNamedRerouteDeclaration;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionNamedRerouteUsage : public WSDK::UMaterialExpressionNamedRerouteBase
    {
    public:
        // Properties.
        UMaterialExpressionNamedRerouteDeclaration* Declaration{}; // 0x40
        FGuid DeclarationGuid{}; // 0x48

        // Functions.
    };


}
