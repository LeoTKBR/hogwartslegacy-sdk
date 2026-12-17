#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraDefault.hpp>

namespace WSDK
{
    class UExposureExpressionsExposureValue;

    // Super Size: 0x18
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExtraDefaultExposure : public WSDK::FExposureExpressionsExtraDefault
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FExposureExpressionsExtraDefaultExposure& operator=(const FExposureExpressionsExtraDefaultExposure& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UExposureExpressionsExposureValue* DefaultExpression{}; // 0x18

        // Functions.
    };


}
