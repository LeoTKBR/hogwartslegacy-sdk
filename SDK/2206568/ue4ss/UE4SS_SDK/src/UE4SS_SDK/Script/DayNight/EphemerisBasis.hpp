#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TopographicObserver.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UDataTable;
    class UStarCatalog;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisBasis : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FTopographicObserver TopographicObserver{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x44
        UCurveFloat* SunAltitudeNightDayCurve{}; // 0x48
        UCurveFloat* NightSkyStrengthCurve{}; // 0x50
        UCurveFloat* SunIllusionCurve{}; // 0x58
        UCurveFloat* MoonIllusionCurve{}; // 0x60
        UDataTable* CelestialPointsOfInterest{}; // 0x68
        UStarCatalog* StarCatalog{}; // 0x70
        bool bSunIllusionCurve{}; // 0x78
        bool bMoonIllusionCurve{}; // 0x79
        uint8 padding_2[0x6]{}; // 0x7A

        // Functions.
    };


}
