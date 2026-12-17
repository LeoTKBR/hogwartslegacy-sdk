#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceScrubbableControlBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceScrubbableControl : public WSDK::UTimeSourceScrubbableControlBase
    {
    public:
        // Properties.
        float DaysOffset{}; // 0x30
        float HoursOffset{}; // 0x34
        float MinutesOffset{}; // 0x38
        int32 SecondsOffset{}; // 0x3C
        bool bWholeDays{}; // 0x40
        bool bWholeHours{}; // 0x41
        bool bWholeMinutes{}; // 0x42
        uint8 padding_1[0x5]{}; // 0x43

        // Functions.
    };


}
