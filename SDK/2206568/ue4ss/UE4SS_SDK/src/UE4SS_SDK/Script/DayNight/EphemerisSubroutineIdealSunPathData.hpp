#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/DayNight/SolarDay.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineIdealSunPathData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FSolarDay SolarDay{}; // 0x28

        // Functions.
    };


}
