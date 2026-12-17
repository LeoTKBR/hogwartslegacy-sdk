#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerComponent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerDirectionalBoost.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightLightControllerOp.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;

    // Super Size: 0x290
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightCurveLightControllerComponent : public WSDK::UDayNightLightControllerComponent
    {
    public:
        // Properties.
        UCurveLinearColor* Color{}; // 0x288
        float Desaturation{}; // 0x290
        uint8 padding_1[0x4]{}; // 0x294
        UCurveFloat* Intensity{}; // 0x298
        FDayNightLightControllerDirectionalBoost DirectionalBoost{}; // 0x2A0
        bool bUseDirectionalBoost{}; // 0x2AC
        EDayNightLightControllerOp ColorOp{}; // 0x2AD
        EDayNightLightControllerOp IntensityOp{}; // 0x2AE
        uint8 padding_2[0x1]{}; // 0x2AF

        // Functions.
    };


}
