#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHapticFeedbackDetails_Curve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FHapticFeedbackDetails_Curve& operator=(const FHapticFeedbackDetails_Curve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeFloatCurve Frequency{}; // 0x0
        FRuntimeFloatCurve Amplitude{}; // 0x88

        // Functions.
    };


}
