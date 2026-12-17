#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateInput.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineFauxMoon : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        FDateInput IdealDate{}; // 0x28
        float BaseOffsetDegrees{}; // 0x34
        float OffsetVarianceDegrees{}; // 0x38
        float OffsetPeriodDays{}; // 0x3C
        float PhasePeriodDays{}; // 0x40
        bool bEnabled{}; // 0x44
        bool bOverride_PhasePeriodDays{}; // 0x45
        bool bUseIdealDate{}; // 0x46
        uint8 padding_1[0x1]{}; // 0x47

        // Functions.
    };


}
