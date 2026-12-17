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
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsExposureValueSelect : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        UExposureExpressionsScalarValue* Value{}; // 0x28
        float Constant{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        UExposureExpressionsExposureValue* ExposureTrue{}; // 0x38
        UExposureExpressionsExposureValue* ExposureFalse{}; // 0x40

        // Functions.
    };


}
