#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureValue.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;
    class UExposureExpressionsScalarValue;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsScalarValueMapRangeClampedExposure : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        UExposureExpressionsScalarValue* Value{}; // 0x28
        UExposureExpressionsScalarValue* Min{}; // 0x30
        UExposureExpressionsScalarValue* Max{}; // 0x38
        UExposureExpressionsExposureValue* ExposureMin{}; // 0x40
        UExposureExpressionsExposureValue* ExposureMax{}; // 0x48

        // Functions.
    };


}
