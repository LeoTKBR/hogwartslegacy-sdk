#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureValue.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsAverageViewLuminanceExposureValue : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        bool bSmoothed{}; // 0x28
        bool bUnbiased{}; // 0x29
        bool bUseHistory{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
