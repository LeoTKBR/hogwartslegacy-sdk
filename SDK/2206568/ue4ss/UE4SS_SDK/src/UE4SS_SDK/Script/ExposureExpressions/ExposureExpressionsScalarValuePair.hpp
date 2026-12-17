#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsScalarValue.hpp>

namespace WSDK
{
    class UExposureExpressionsScalarValue;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsScalarValuePair : public WSDK::UExposureExpressionsScalarValue
    {
    public:
        // Properties.
        UExposureExpressionsScalarValue* A{}; // 0x28
        UExposureExpressionsScalarValue* b{}; // 0x30

        // Functions.
    };


}
