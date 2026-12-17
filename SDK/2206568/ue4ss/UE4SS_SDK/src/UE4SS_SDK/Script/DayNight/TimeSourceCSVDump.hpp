#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateTimeInput.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightCSVReportOptions.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceLocal.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceCSVDump : public WSDK::UTimeSourceLocal
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        FDateTimeInput DateTime{}; // 0x3C
        float DurationHours{}; // 0x54
        float IntervalMinutes{}; // 0x58
        FDayNightCSVReportOptions Show{}; // 0x5C
        FString OverrideFilename{}; // 0x80
        float Rate{}; // 0x90
        bool bCapture{}; // 0x94
        uint8 padding_2[0x3]{}; // 0x95

        // Functions.
    };


}
