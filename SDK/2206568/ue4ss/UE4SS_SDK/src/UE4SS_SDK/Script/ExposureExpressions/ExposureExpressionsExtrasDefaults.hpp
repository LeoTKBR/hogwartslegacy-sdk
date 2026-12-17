#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraDefaultExposure.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraDefaultExposureConstant.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraDefaultScalar.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraDefaultScalarConstant.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExtrasDefaults
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FExposureExpressionsExtrasDefaults& operator=(const FExposureExpressionsExtrasDefaults& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FExposureExpressionsExtraDefaultExposureConstant> ExposureConstants{}; // 0x0
        TArray<FExposureExpressionsExtraDefaultExposure> ExposureExtras{}; // 0x10
        TArray<FExposureExpressionsExtraDefaultScalarConstant> ScalarConstants{}; // 0x20
        TArray<FExposureExpressionsExtraDefaultScalar> ScalarExtras{}; // 0x30

        // Functions.
    };


}
