#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightProbeCaptureTimeInterval
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FLightProbeCaptureTimeInterval& operator=(const FLightProbeCaptureTimeInterval& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime CaptureDateTime{}; // 0x0
        float NormalizedStartTime{}; // 0x8
        float DurationHours{}; // 0xC
        FRuntimeFloatCurve TimeLerpCurve{}; // 0x10
        bool bFlipTimeLerpCurveT{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
