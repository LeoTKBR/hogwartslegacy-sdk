#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExposureExpression.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsScalarExpression.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FExposureExpressions& operator=(const FExposureExpressions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, float> ExposureConstants{}; // 0x0
        TArray<FExposureExpressionsExposureExpression> ExposureExpressions{}; // 0x50
        TMap<FName, float> ScalarConstants{}; // 0x60
        TArray<FExposureExpressionsScalarExpression> ScalarExpressions{}; // 0xB0

        // Functions.
    };


}
