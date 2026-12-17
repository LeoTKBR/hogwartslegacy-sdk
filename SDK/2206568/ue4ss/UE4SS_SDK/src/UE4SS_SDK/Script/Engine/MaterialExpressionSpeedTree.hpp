#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESpeedTreeGeometryType.hpp>
#include <UE4SS_SDK/Script/Engine/ESpeedTreeLODType.hpp>
#include <UE4SS_SDK/Script/Engine/ESpeedTreeWindType.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSpeedTree : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FExpressionInput GeometryInput{}; // 0x40
        FExpressionInput WindInput{}; // 0x54
        FExpressionInput LODInput{}; // 0x68
        FExpressionInput ExtraBendWS{}; // 0x7C
        TEnumAsByte<ESpeedTreeGeometryType> GeometryType{}; // 0x90
        TEnumAsByte<ESpeedTreeWindType> WindType{}; // 0x91
        TEnumAsByte<ESpeedTreeLODType> LODType{}; // 0x92
        uint8 padding_1[0x1]{}; // 0x93
        float BillboardThreshold{}; // 0x94
        bool bAccurateWindVelocities{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99

        // Functions.
    };


}
