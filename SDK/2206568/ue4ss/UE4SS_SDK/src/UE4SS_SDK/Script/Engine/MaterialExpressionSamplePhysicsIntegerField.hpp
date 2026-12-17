#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldIntegerType.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSamplePhysicsIntegerField : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput WorldPosition{}; // 0x40
        TEnumAsByte<EFieldIntegerType> FieldTarget{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
