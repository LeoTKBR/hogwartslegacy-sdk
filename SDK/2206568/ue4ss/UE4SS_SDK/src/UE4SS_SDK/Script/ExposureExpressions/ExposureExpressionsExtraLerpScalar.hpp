#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraLerp.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExtraLerpScalar : public WSDK::FExposureExpressionsExtraLerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FExposureExpressionsExtraLerpScalar& operator=(const FExposureExpressionsExtraLerpScalar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
