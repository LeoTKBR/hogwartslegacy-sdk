#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPathMode.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>

namespace WSDK
{
    class UFixedIdealMoonPathData;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineFixedIdealMoonPath : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        UFixedIdealMoonPathData* MoonPath{}; // 0x28
        EMoonPathMode AzimuthMode{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float AzimuthOffsetDegrees{}; // 0x34
        bool bEnabled{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
