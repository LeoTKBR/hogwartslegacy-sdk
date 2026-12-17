#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPathMode.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>
#include <UE4SS_SDK/Script/DayNight/MoonPathSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineDynamicIdealMoonPath : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        EMoonPathMode AzimuthMode{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float AzimuthOffsetDegrees{}; // 0x2C
        FMoonPathSettings PathSettings{}; // 0x30
        bool bEnabled{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
