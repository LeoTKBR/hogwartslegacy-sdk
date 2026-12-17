#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemeralCelestialSphereState.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemeralMoonState.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemeralPlanetState.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemeralSunState.hpp>
#include <UE4SS_SDK/Script/DayNight/SolarNormalizedTime.hpp>
#include <UE4SS_SDK/Script/DayNight/TopographicDirection.hpp>

namespace WSDK
{
    class UEphemerisBasis;

    // Super Size: 0x0
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    struct RC_UE4SS_SDK_API FEphemeralSkyState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x190;
        }

        FEphemeralSkyState& operator=(const FEphemeralSkyState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UEphemerisBasis* Basis{}; // 0x0
        FDateTime DateTime{}; // 0x8
        FEphemeralSunState Sun{}; // 0x10
        FTopographicDirection Sunlight{}; // 0x2C
        FTopographicDirection SunDisk{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x54
        FDateTime OverrideSunDateTime{}; // 0x58
        FSolarNormalizedTime NormalizedTime{}; // 0x60
        FEphemeralMoonState Moon{}; // 0x64
        FTopographicDirection MoonLight{}; // 0xC4
        FEphemeralPlanetState Venus{}; // 0xD8
        FEphemeralPlanetState Mars{}; // 0xF4
        FEphemeralPlanetState Jupiter{}; // 0x110
        FEphemeralPlanetState Saturn{}; // 0x12C
        uint8 padding_2[0x8]{}; // 0x148
        FEphemeralCelestialSphereState CelestialSphere{}; // 0x150
        float NightDayNegOneToOne{}; // 0x170
        float NightDayLerp{}; // 0x174
        float NightLerp{}; // 0x178
        float DayLerp{}; // 0x17C
        float NightSkyStrength{}; // 0x180
        bool bTimeLerped{}; // 0x184
        bool bNormalizedTimeValid{}; // 0x185
        bool bSunValid{}; // 0x186
        bool bMoonValid{}; // 0x187
        bool bPlanetsValid{}; // 0x188
        bool bCelestialSphereValid{}; // 0x189
        bool bComputed{}; // 0x18A
        bool bUsingSecondaryDirectionalLight{}; // 0x18B
        uint8 padding_3[0x4]{}; // 0x18C

        // Functions.
    };


}
