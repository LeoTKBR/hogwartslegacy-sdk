#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineFauxMoonData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FEphemerisDayInfo IdealDayInfo{}; // 0x28

        // Functions.
    };


}
