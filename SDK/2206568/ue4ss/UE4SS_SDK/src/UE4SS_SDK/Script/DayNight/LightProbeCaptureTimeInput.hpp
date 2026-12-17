#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightProbeCaptureTimeInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLightProbeCaptureTimeInput& operator=(const FLightProbeCaptureTimeInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimeInput Time{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        UCurveFloat* LerpCurve{}; // 0x10
        bool bFlipLerpCurveT{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
