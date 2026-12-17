#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateTimeInput.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrideDateTime.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideDateTimeInput : public WSDK::UTimeOverrideDateTime
    {
    public:
        // Properties.
        FDateTimeInput DateTime{}; // 0x30
        float Priority{}; // 0x48
        bool bEnabled{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
