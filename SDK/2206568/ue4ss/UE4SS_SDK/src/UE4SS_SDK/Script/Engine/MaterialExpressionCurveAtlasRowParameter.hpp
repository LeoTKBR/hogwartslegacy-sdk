#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionScalarParameter.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UCurveLinearColorAtlas;

    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionCurveAtlasRowParameter : public WSDK::UMaterialExpressionScalarParameter
    {
    public:
        // Properties.
        UCurveLinearColor* Curve{}; // 0x60
        UCurveLinearColorAtlas* Atlas{}; // 0x68
        FExpressionInput InputTime{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
