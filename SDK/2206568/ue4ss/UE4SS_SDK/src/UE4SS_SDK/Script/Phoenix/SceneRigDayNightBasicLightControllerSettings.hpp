#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerDirectionalBoost.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionDayNightLightControllerSettings.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x38
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigDayNightBasicLightControllerSettings : public WSDK::USceneActionDayNightLightControllerSettings
    {
    public:
        // Properties.
        FLinearColor DayColorMod{}; // 0x38
        FLinearColor NightColorMod{}; // 0x48
        UCurveLinearColor* Night0Day1ColorMod{}; // 0x58
        float SunLightDesaturation{}; // 0x60
        float DayIntensityMod{}; // 0x64
        float NightIntensityMod{}; // 0x68
        FVector2D SunLightMinMaxInensityFactor{}; // 0x6C
        FDayNightLightControllerDirectionalBoost SunDirectionalBoost{}; // 0x74
        float StartNightSunAngle{}; // 0x80
        float FullNightSunAngle{}; // 0x84
        uint8 bModulateColor : 1{}; // 0x88 (0x1)
        uint8 bModulateIntensity : 1{}; // 0x88 (0x2)
        uint8 bUseSunDirectionalBoost : 1{}; // 0x88 (0x4)
        uint8 bUseSunLightColor : 1{}; // 0x88 (0x8)
        uint8 bAttenuateDayIntensityWithSunIntensity : 1{}; // 0x88 (0x10)
        uint8 bUseModColorCurve : 1{}; // 0x88 (0x20)
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
