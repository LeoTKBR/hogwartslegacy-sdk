#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSkyAtmosphereLightIlluminance : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        int32 LightIndex{}; // 0x40
        FExpressionInput WorldPosition{}; // 0x44

        // Functions.
    };


}
