#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateTimeInput.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrideDateTime.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideDateTimeInputRangeSceneRig : public WSDK::UTimeOverrideDateTime
    {
    public:
        // Properties.
        FDateTimeInput StartDateTime{}; // 0x30
        FDateTimeInput EndDateTime{}; // 0x48
        float Priority{}; // 0x60
        bool bUseEndDateTime{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}
