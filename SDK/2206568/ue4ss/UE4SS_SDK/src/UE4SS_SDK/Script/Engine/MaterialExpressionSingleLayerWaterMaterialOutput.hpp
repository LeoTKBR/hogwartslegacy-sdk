#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionCustomOutput.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSingleLayerWaterMaterialOutput : public WSDK::UMaterialExpressionCustomOutput
    {
    public:
        // Properties.
        FExpressionInput ScatteringCoefficients{}; // 0x40
        FExpressionInput AbsorptionCoefficients{}; // 0x54
        FExpressionInput PhaseG{}; // 0x68
        FExpressionInput ColorScaleBehindWater{}; // 0x7C

        // Functions.
    };


}
