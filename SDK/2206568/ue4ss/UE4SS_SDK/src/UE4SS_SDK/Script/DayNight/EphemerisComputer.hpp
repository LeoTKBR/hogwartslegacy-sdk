#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UEphemerisBasis;
    class UEphemerisSubroutine;
    class UObject;

    // Super Size: 0x0
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEphemerisComputer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x148;
        }

        FEphemerisComputer& operator=(const FEphemerisComputer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEphemerisDayInfo AstronomicalDayInfo{}; // 0x0
        FEphemerisDayInfo DayInfo{}; // 0x78
        UEphemerisBasis* Basis{}; // 0xF0
        TMap<UEphemerisSubroutine*, UObject*> SubroutineData{}; // 0xF8

        // Functions.
    };


}
