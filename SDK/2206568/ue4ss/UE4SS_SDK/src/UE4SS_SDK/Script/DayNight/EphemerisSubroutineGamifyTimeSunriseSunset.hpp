#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutineGamifyTimeCurveBase.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeInput.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineGamifyTimeSunriseSunset : public WSDK::UEphemerisSubroutineGamifyTimeCurveBase
    {
    public:
        // Properties.
        FTimeInput SunRise{}; // 0xB0
        FTimeInput SunSet{}; // 0xBC

        // Functions.
    };


}
