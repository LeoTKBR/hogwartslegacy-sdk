#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x0
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRuntimeCurveLinearColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x208;
        }

        FRuntimeCurveLinearColor& operator=(const FRuntimeCurveLinearColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRichCurve ColorCurves[4]{}; // 0x0
        UCurveLinearColor* ExternalCurve{}; // 0x200

        // Functions.
    };


}
