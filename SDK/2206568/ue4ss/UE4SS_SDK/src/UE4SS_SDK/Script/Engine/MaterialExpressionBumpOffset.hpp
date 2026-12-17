#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionBumpOffset : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput Coordinate{}; // 0x40
        FExpressionInput Height{}; // 0x54
        FExpressionInput HeightRatioInput{}; // 0x68
        float HeightRatio{}; // 0x7C
        float ReferencePlane{}; // 0x80
        uint32 ConstCoordinate{}; // 0x84

        // Functions.
    };


}
