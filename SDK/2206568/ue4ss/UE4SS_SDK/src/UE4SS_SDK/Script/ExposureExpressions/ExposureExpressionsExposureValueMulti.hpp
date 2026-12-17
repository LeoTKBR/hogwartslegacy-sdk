#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsExposureValueMulti : public WSDK::UExposureExpressionsExposureValue
    {
    public:
        // Properties.
        TArray<UExposureExpressionsExposureValue*> Exposures{}; // 0x28

        // Functions.
    };


}
