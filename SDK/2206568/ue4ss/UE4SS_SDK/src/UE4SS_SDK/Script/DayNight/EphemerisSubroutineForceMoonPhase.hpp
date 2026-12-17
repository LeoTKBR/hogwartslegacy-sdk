#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>
#include <UE4SS_SDK/Script/DayNight/ManualMoonSetup.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineForceMoonPhase : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        FManualMoonSetup Moon{}; // 0x28
        bool bEnabled{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
