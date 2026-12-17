#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsScalarValue.hpp>

namespace WSDK
{
    class UExposureExpressionsScalarValue;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsScalarValueMapRangeClamped : public WSDK::UExposureExpressionsScalarValue
    {
    public:
        // Properties.
        UExposureExpressionsScalarValue* Value{}; // 0x28
        UExposureExpressionsScalarValue* Min{}; // 0x30
        UExposureExpressionsScalarValue* Max{}; // 0x38
        UExposureExpressionsScalarValue* OutMin{}; // 0x40
        UExposureExpressionsScalarValue* OutMax{}; // 0x48

        // Functions.
    };


}
