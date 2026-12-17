#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraExposure.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraExposureConstant.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraScalar.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraScalarConstant.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsExtras
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FExposureExpressionsExtras& operator=(const FExposureExpressionsExtras& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FExposureExpressionsExtraExposureConstant> ExposureConstants{}; // 0x0
        TArray<FExposureExpressionsExtraExposure> ExposureExtras{}; // 0x10
        TArray<FExposureExpressionsExtraScalarConstant> ScalarConstants{}; // 0x20
        TArray<FExposureExpressionsExtraScalar> ScalarExtras{}; // 0x30

        // Functions.
    };


}
