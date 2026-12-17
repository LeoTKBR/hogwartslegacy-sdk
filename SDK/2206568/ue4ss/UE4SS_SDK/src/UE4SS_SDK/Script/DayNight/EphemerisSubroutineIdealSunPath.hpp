#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateInput.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UEphemerisSubroutineGamifyTime;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineIdealSunPath : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        FDateInput IdealDate{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34
        UEphemerisSubroutineGamifyTime* GamifyTime{}; // 0x38
        UCurveFloat* RemapNormalizedTime{}; // 0x40
        bool bEnabled{}; // 0x48
        bool bUseRemapNormalizedTime{}; // 0x49
        bool bRemapNormalizedTimeIs12Hour{}; // 0x4A
        uint8 padding_2[0x5]{}; // 0x4B

        // Functions.
    };


}
