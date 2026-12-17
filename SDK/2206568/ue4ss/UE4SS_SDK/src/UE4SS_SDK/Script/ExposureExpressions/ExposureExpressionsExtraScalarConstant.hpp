#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtra.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraScalarName.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExtraScalarConstant : public WSDK::FExposureExpressionsExtra
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FExposureExpressionsExtraScalarConstant& operator=(const FExposureExpressionsExtraScalarConstant& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FExposureExpressionsExtraScalarName Name{}; // 0x8
        float Value{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
