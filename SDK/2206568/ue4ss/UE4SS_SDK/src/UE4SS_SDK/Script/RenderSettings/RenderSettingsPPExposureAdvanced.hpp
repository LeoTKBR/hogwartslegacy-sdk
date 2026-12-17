#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRenderSettingsPPExposureAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRenderSettingsPPExposureAdvanced& operator=(const FRenderSettingsPPExposureAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_AutoExposureLowPercent : 1{}; // 0x0 (0x1)
        uint8 bOverride_AutoExposureHighPercent : 1{}; // 0x0 (0x2)
        uint8 bOverride_HistogramLogMin : 1{}; // 0x0 (0x4)
        uint8 bOverride_HistogramLogMax : 1{}; // 0x0 (0x8)
        uint8 bOverride_AutoExposureMeterMask : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        uint8 padding_4[0x3]{}; // 0x1
        float AutoExposureLowPercent{}; // 0x4
        float AutoExposureHighPercent{}; // 0x8
        float HistogramLogMin{}; // 0xC
        float HistogramLogMax{}; // 0x10
        uint8 padding_5[0x4]{}; // 0x14
        UTexture* AutoExposureMeterMask{}; // 0x18

        // Functions.
    };


}
