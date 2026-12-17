#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutineTweakDirection.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineTweakSunPosition : public WSDK::UEphemerisSubroutineTweakDirection
    {
    public:
        // Properties.
        bool bFullSun{}; // 0x38
        bool bSunDisk{}; // 0x39
        bool bSunLight{}; // 0x3A
        uint8 padding_1[0x5]{}; // 0x3B

        // Functions.
    };


}
