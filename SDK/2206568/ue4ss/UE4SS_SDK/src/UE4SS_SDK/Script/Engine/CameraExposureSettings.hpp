#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoExposureMethod.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UTexture;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraExposureSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FCameraExposureSettings& operator=(const FCameraExposureSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EAutoExposureMethod> Method{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float LowPercent{}; // 0x4
        float HighPercent{}; // 0x8
        float MinBrightness{}; // 0xC
        float MaxBrightness{}; // 0x10
        float SpeedUp{}; // 0x14
        float SpeedDown{}; // 0x18
        float Bias{}; // 0x1C
        UCurveFloat* BiasCurve{}; // 0x20
        UTexture* MeterMask{}; // 0x28
        float HistogramLogMin{}; // 0x30
        float HistogramLogMax{}; // 0x34
        float CalibrationConstant{}; // 0x38
        uint8 ApplyPhysicalCameraExposure : 1{}; // 0x3C (0x1)
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
