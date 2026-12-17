#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsScalarValue.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UExposureExpressionsScalarValue;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsScalarCurve : public WSDK::UExposureExpressionsScalarValue
    {
    public:
        // Properties.
        UCurveFloat* Curve{}; // 0x28
        UExposureExpressionsScalarValue* CurveX{}; // 0x30

        // Functions.
    };


}
