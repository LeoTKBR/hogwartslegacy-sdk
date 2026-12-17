#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerComponent.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x290
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightLocalLightControllerComponent : public WSDK::UDayNightLightControllerComponent
    {
    public:
        // Properties.
        FLinearColor DayColorMod{}; // 0x288
        FLinearColor NightColorMod{}; // 0x298
        UCurveLinearColor* Night0Day1ColorMod{}; // 0x2A8
        float DayIntensityMod{}; // 0x2B0
        float NightIntensityMod{}; // 0x2B4
        float StartNightSunAngle{}; // 0x2B8
        float FullNightSunAngle{}; // 0x2BC
        uint8 bModulateColor : 1{}; // 0x2C0 (0x1)
        uint8 bModulateIntensity : 1{}; // 0x2C0 (0x2)
        uint8 bUseModColorCurve : 1{}; // 0x2C0 (0x4)
        uint8 padding_1[0xF]{}; // 0x2C1

        // Functions.
    };


}
