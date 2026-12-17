#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    struct RC_UE4SS_SDK_API FVolumetricCloudsParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x280;
        }

        FVolumetricCloudsParams& operator=(const FVolumetricCloudsParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x4]{}; // 0x0
        float CoverageChance{}; // 0x4
        float CoverageFocus{}; // 0x8
        float CoverageIntensity{}; // 0xC
        FVector4 PerlinCoverageFrequency{}; // 0x10
        FVector4 WorleyCoverageFrequency{}; // 0x20
        FVector CoverageOffset{}; // 0x30
        float WeatherScaleZRatio{}; // 0x3C
        float TypeChance{}; // 0x40
        float TypeFocus{}; // 0x44
        float TypeIntensity{}; // 0x48
        FVector TypeFrequency{}; // 0x4C
        FVector TypeOffset{}; // 0x58
        float DensityMultiplier{}; // 0x64
        float DetailStrength{}; // 0x68
        float DetailScale{}; // 0x6C
        float AnvilBias{}; // 0x70
        float PrecipitationChance{}; // 0x74
        float PrecipitationFocus{}; // 0x78
        float PrecipitationIntensity{}; // 0x7C
        FVector PrecipitationFrequency{}; // 0x80
        FVector PrecipitationOffset{}; // 0x8C
        float HighAltitudeChance{}; // 0x98
        float HighAltitudeFocus{}; // 0x9C
        float HighAltitudeIntensity{}; // 0xA0
        FVector HighAltitudeFrequency{}; // 0xA4
        UTexture2D* HighAltitudeClouds{}; // 0xB0
        float HighAltitudeScale{}; // 0xB8
        FVector HighAltitudeChannelMask{}; // 0xBC
        FVector HighAltitudeOffset{}; // 0xC8
        float GroundShadowsStrength{}; // 0xD4
        float GroundShadowsWeatherMapPreMultiply{}; // 0xD8
        float GroundShadowsRoilStrength{}; // 0xDC
        float ShapeScale{}; // 0xE0
        FVector2D TopBottom{}; // 0xE4
        float ShadowScale{}; // 0xEC
        float ShadowMapCloudShadowDensity{}; // 0xF0
        float RayMarchCloudShadowScale{}; // 0xF4
        FVector LightDirection{}; // 0xF8
        FVector LightColor{}; // 0x104
        float LightIntensity{}; // 0x110
        float LightSaturation{}; // 0x114
        FLinearColor AmbientTop{}; // 0x118
        FLinearColor AmbientBottom{}; // 0x128
        float AmbientBlend{}; // 0x138
        float LightBlend{}; // 0x13C
        float OutputBlend{}; // 0x140
        float SkyLightCloudsAlpha{}; // 0x144
        float SkyLightCloudsOutput{}; // 0x148
        float SkyLightDesaturate{}; // 0x14C
        FLinearColor SkyLightGroundColor{}; // 0x150
        float ForwardScattering{}; // 0x160
        float BackwardScattering{}; // 0x164
        FLinearColor ExtinctionColor{}; // 0x168
        FLinearColor ScatteringColor{}; // 0x178
        float Extinction{}; // 0x188
        float PowderExtinction{}; // 0x18C
        float PowderStrength{}; // 0x190
        float WindSkew{}; // 0x194
        float WispyClumpy{}; // 0x198
        float HighAltitudeHeight{}; // 0x19C
        float RayMarchShadowDensity{}; // 0x1A0
        float SkyLightShadowDensity{}; // 0x1A4
        float FogDensityMultiplier{}; // 0x1A8
        float HeightFogDensityMultiplier{}; // 0x1AC
        float WeatherScale{}; // 0x1B0
        bool UseWindSystemDirection{}; // 0x1B4
        uint8 padding_2[0x3]{}; // 0x1B5
        float WindSpeedScale{}; // 0x1B8
        float WeatherSpeedScale{}; // 0x1BC
        float HighAltitudeSpeedScale{}; // 0x1C0
        FVector WindSpeed{}; // 0x1C4
        uint8 padding_3[0xC]{}; // 0x1D0
        FVector WeatherSpeed{}; // 0x1DC
        uint8 padding_4[0x18]{}; // 0x1E8
        FVector4 HighAltitudeWind{}; // 0x200
        uint8 padding_5[0xC]{}; // 0x210
        float SkyLightWeatherSpeedScale{}; // 0x21C
        float LayerRadius{}; // 0x220
        float LayerAltitudeOffset{}; // 0x224
        float LayerVerticalHeight{}; // 0x228
        float CoverageCameraFade{}; // 0x22C
        UTexture2D* CloudTypeLUT{}; // 0x230
        uint8 padding_6[0x8]{}; // 0x238
        UTexture2D* OverrideWeather{}; // 0x240
        FVector ShapeNoiseMainScale{}; // 0x248
        FVector ShapeNoiseSecondaryScale{}; // 0x254
        FVector ShapeNoiseTertiaryScale{}; // 0x260
        FVector DetailNoiseScale{}; // 0x26C
        uint8 bUseGroundShadowsWeatherMapPreMultiply : 1{}; // 0x278 (0x1)
        uint8 bEnabled : 1{}; // 0x278 (0x2)
        uint8 bOptimize : 1{}; // 0x278 (0x4)
        uint8 bUseSkyAtmosphere : 1{}; // 0x278 (0x8)
        uint8 bAllowOverrideLightDirection : 1{}; // 0x278 (0x10)
        uint8 bAllowOverrideLightColor : 1{}; // 0x278 (0x20)
        uint8 bAllowOverrideLightIntensity : 1{}; // 0x278 (0x40)
        uint8 bAllowOverrideLightSaturation : 1{}; // 0x278 (0x80)
        uint8 padding_7[0x7]{}; // 0x279

        // Functions.
    };


}
