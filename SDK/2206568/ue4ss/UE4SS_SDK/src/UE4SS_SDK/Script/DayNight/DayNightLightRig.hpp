#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/LightParameterSmoothingDiscontinuitySettings.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UDayLightRig;
    class UDayNightExpHeightFogAdjustments;
    class ULightDirectionLerpControl;
    class ULightParameterSmoothing;
    class ULightSettingsLerpControl;
    class ULightSettingsModCurve;
    class UNightLightRig;

    // Super Size: 0x30
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDayNightLightRig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UDayLightRig* Day{}; // 0x30
        UNightLightRig* Night{}; // 0x38
        float MinimumDirectionalLightIntensity{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        UCurveFloat* SunAltitudeInfluenceCurve{}; // 0x48
        UCurveFloat* MoonAltitudeInfluenceCurve{}; // 0x50
        TArray<ULightSettingsLerpControl*> DayNightLerp{}; // 0x58
        ULightDirectionLerpControl* DayNightLerpDirection{}; // 0x68
        int32 BlendOps{}; // 0x70
        uint8 padding_2[0x4]{}; // 0x74
        TArray<ULightSettingsModCurve*> SunAltitudeMods{}; // 0x78
        TArray<ULightSettingsModCurve*> NormalizedTimeMods{}; // 0x88
        FLightParameterSmoothingDiscontinuitySettings DiscontinuitySettings{}; // 0x98
        uint8 padding_3[0x4]{}; // 0xA4
        TArray<ULightParameterSmoothing*> SmoothingMods{}; // 0xA8
        UDayNightExpHeightFogAdjustments* ExpHeightFogAdjustments{}; // 0xB8

        // Functions.
    };


}
