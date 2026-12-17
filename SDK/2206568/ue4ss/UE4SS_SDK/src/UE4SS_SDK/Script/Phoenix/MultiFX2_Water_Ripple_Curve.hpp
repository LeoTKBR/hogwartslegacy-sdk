#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENiagraWaterRippleCurveProperty.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Water_Ripple_Curve : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        ENiagraWaterRippleCurveProperty SourceProperty{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        UCurveFloat* CurveRadius{}; // 0x70
        UCurveFloat* CurveIntensity{}; // 0x78
        UCurveFloat* CurveDuration{}; // 0x80

        // Functions.
    };


}
