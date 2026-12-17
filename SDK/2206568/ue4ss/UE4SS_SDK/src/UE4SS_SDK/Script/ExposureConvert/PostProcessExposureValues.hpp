#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UTexture;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessExposureValues
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPostProcessExposureValues& operator=(const FPostProcessExposureValues& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        float AutoExposureMinBrightness{}; // 0x8
        float AutoExposureMaxBrightness{}; // 0xC
        float AutoExposureBiasBase{}; // 0x10
        float AutoExposureBiasVFX{}; // 0x14
        UCurveFloat* AutoExposureBiasCurve{}; // 0x18
        float AutoExposureSpeedUp{}; // 0x20
        float AutoExposureSpeedDown{}; // 0x24
        float HistogramLogMin{}; // 0x28
        float HistogramLogMax{}; // 0x2C
        float BloomIntensity{}; // 0x30
        float BloomThreshold{}; // 0x34
        UTexture* AutoExposureMeterMask{}; // 0x38

        // Functions.
    };


}
