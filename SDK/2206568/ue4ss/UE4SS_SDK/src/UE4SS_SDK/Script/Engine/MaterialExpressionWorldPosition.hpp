#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWorldPositionIncludedOffsets.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionWorldPosition : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        TEnumAsByte<EWorldPositionIncludedOffsets> WorldPositionShaderOffset{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
