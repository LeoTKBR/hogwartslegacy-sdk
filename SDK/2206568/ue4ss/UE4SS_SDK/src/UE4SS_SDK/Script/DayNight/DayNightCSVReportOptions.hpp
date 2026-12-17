#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightCSVReportOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FDayNightCSVReportOptions& operator=(const FDayNightCSVReportOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 GeneralOptions{}; // 0x0
        int32 DayNightOptions{}; // 0x4
        int32 LightRigOptions{}; // 0x8
        int32 LightingOptions{}; // 0xC
        int32 AtmosphereOptions{}; // 0x10
        int32 FogOptions{}; // 0x14
        int32 ExposureOptions{}; // 0x18
        int32 EmissiveAdaptationOptions{}; // 0x1C
        bool bEverything{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
