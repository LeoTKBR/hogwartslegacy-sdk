#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialAttributesInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionGetMaterialAttributes : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FMaterialAttributesInput MaterialAttributes{}; // 0x40
        TArray<FGuid> AttributeGetTypes{}; // 0x60

        // Functions.
    };


}
