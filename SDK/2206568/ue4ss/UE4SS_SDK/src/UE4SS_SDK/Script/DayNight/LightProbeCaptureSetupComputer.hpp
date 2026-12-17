#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>
#include <UE4SS_SDK/Script/DayNight/LightProbeCaptureTimeInterval.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightProbeCaptureSetupComputer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FLightProbeCaptureSetupComputer& operator=(const FLightProbeCaptureSetupComputer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEphemerisDayInfo DayInfo{}; // 0x0
        TArray<FLightProbeCaptureTimeInterval> CaptureTimeIntervals{}; // 0x78

        // Functions.
    };


}
