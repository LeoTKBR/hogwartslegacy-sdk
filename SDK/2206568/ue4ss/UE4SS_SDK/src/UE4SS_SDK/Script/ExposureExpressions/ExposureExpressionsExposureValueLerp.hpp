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
    class RC_UE4SS_SDK_API UExposureExpressionsExposureValueLerp : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        UExposureExpressionsExposureValue* ExposureA{}; // 0x28
        UExposureExpressionsExposureValue* ExposureB{}; // 0x30
        float Alpha{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
