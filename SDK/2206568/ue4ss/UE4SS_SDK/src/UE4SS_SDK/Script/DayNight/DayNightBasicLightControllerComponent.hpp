#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerComponent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerDirectionalBoost.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x290
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightBasicLightControllerComponent : public WSDK::UDayNightLightControllerComponent
    {
    public:
        // Properties.
        FLinearColor DayColorMod{}; // 0x288
        FLinearColor NightColorMod{}; // 0x298
        UCurveLinearColor* Night0Day1ColorMod{}; // 0x2A8
        float SunLightDesaturation{}; // 0x2B0
        float DayIntensityMod{}; // 0x2B4
        float NightIntensityMod{}; // 0x2B8
        FVector2D SunLightMinMaxInensityFactor{}; // 0x2BC
        FDayNightLightControllerDirectionalBoost SunDirectionalBoost{}; // 0x2C4
        float StartNightSunAngle{}; // 0x2D0
        float FullNightSunAngle{}; // 0x2D4
        uint8 bModulateColor : 1{}; // 0x2D8 (0x1)
        uint8 bModulateIntensity : 1{}; // 0x2D8 (0x2)
        uint8 bUseSunDirectionalBoost : 1{}; // 0x2D8 (0x4)
        uint8 bUseSunLightColor : 1{}; // 0x2D8 (0x8)
        uint8 bAttenuateDayIntensityWithSunIntensity : 1{}; // 0x2D8 (0x10)
        uint8 bUseModColorCurve : 1{}; // 0x2D8 (0x20)
        uint8 padding_1[0x7]{}; // 0x2D9

        // Functions.
    };


}
