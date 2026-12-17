#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtra.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraExposureName.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExtraExposure : public WSDK::FExposureExpressionsExtra
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FExposureExpressionsExtraExposure& operator=(const FExposureExpressionsExtraExposure& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExposureExpressionsExtraExposureName Name{}; // 0x8
        UExposureExpressionsExposureValue* Expression{}; // 0x18

        // Functions.
    };


}
