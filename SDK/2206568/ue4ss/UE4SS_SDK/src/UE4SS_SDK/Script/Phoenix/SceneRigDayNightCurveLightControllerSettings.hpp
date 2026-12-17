#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerDirectionalBoost.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightLightControllerOp.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionDayNightLightControllerSettings.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigDayNightCurveLightControllerSettings : public WSDK::USceneActionDayNightLightControllerSettings
    {
    public:
        // Properties.
        UCurveLinearColor* Color{}; // 0x38
        float Desaturation{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        UCurveFloat* Intensity{}; // 0x48
        FDayNightLightControllerDirectionalBoost DirectionalBoost{}; // 0x50
        bool bUseDirectionalBoost{}; // 0x5C
        EDayNightLightControllerOp ColorOp{}; // 0x5D
        EDayNightLightControllerOp IntensityOp{}; // 0x5E
        uint8 padding_2[0x1]{}; // 0x5F

        // Functions.
    };


}
