#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureValue.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsExposureValueClamp : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        UExposureExpressionsExposureValue* Value{}; // 0x28
        UExposureExpressionsExposureValue* ExposureMin{}; // 0x30
        UExposureExpressionsExposureValue* ExposureMax{}; // 0x38

        // Functions.
    };


}
