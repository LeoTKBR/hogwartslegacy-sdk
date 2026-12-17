#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutineGamifyTimeCurveBase.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineGamifyTimeDayNightRatio : public WSDK::UEphemerisSubroutineGamifyTimeCurveBase
    {
    public:
        // Properties.
        float DayToNightRatio{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
