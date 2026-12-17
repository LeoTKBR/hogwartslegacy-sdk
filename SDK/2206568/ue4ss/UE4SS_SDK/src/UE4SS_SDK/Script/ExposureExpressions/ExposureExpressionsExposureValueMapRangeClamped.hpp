#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureValue.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsExposureValueMapRangeClamped : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        UExposureExpressionsExposureValue* Value{}; // 0x28
        UExposureExpressionsExposureValue* InExposureMin{}; // 0x30
        UExposureExpressionsExposureValue* InExposureMax{}; // 0x38
        UExposureExpressionsExposureValue* OutExposureMin{}; // 0x40
        UExposureExpressionsExposureValue* OutExposureMax{}; // 0x48

        // Functions.
    };


}
