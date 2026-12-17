#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;

    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionCollectionParameter : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        UMaterialParameterCollection* Collection{}; // 0x40
        FName ParameterName{}; // 0x48
        FGuid ParameterId{}; // 0x50

        // Functions.
    };


}
