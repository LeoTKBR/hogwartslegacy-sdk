#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateInput.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureDriver.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UUberExposureDriverNormalizedTime : public WSDK::UUberExposureDriver
    {
    public:
        // Properties.
        FDateInput DefaultDay{}; // 0x28
        bool bAssumeNoonIfNoDayNight{}; // 0x34
        bool bUseDefaultDay{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36

        // Functions.
    };


}
