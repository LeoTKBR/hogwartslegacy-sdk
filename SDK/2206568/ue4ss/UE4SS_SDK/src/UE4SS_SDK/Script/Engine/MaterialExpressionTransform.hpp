#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialVectorCoordTransform.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialVectorCoordTransformSource.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionTransform : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Input{}; // 0x40
        TEnumAsByte<EMaterialVectorCoordTransformSource> TransformSourceType{}; // 0x54
        TEnumAsByte<EMaterialVectorCoordTransform> TransformType{}; // 0x55
        uint8 padding_1[0x2]{}; // 0x56

        // Functions.
    };


}
