#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureValueSingle.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsBiasedExposureValue : public WSDK::UExposureExpressionsExposureValueSingle
    {
    public:
        // Properties.
        bool bAutoExposureBiasBase{}; // 0x30
        bool bAutoExposureBiasVFX{}; // 0x31
        bool bAutoExposureBiasCurve{}; // 0x32
        uint8 padding_1[0x5]{}; // 0x33

        // Functions.
    };


}
