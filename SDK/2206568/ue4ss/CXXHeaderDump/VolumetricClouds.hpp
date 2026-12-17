#ifndef UE4SS_SDK_VolumetricClouds_HPP
#define UE4SS_SDK_VolumetricClouds_HPP

#include "VolumetricClouds_enums.hpp"

struct FVolumetricCloudsDetailParams
{
    float Density;                                                                    // 0x0000 (size: 0x4)
    float WeatherScale;                                                               // 0x0004 (size: 0x4)
    float ShapeScale;                                                                 // 0x0008 (size: 0x4)
    float ErosionDetail;                                                              // 0x000C (size: 0x4)
    float ErosionDetailScale;                                                         // 0x0010 (size: 0x4)
    float AnvilBias;                                                                  // 0x0014 (size: 0x4)
    float LayerRadius;                                                                // 0x0018 (size: 0x4)
    float LayerVerticalHeight;                                                        // 0x001C (size: 0x4)
    float LayerAltitudeOffset;                                                        // 0x0020 (size: 0x4)
    float CoverageCameraFade;                                                         // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FVolumetricCloudsGroundShadowsCutOut
{
    float DistanceMeters;                                                             // 0x0000 (size: 0x4)
    float FadeDistanceMeters;                                                         // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FVolumetricCloudsGroundShadowsParams
{
    class UMaterialInterface* Material;                                               // 0x0000 (size: 0x8)
    class UMaterialParameterCollection* MPC;                                          // 0x0008 (size: 0x8)
    float LightFunctionScaleFactor;                                                   // 0x0010 (size: 0x4)
    float Opacity;                                                                    // 0x0014 (size: 0x4)
    float Sharpening;                                                                 // 0x0018 (size: 0x4)
    float WindMultiplier;                                                             // 0x001C (size: 0x4)
    class UCurveFloat* DensityVsPreMultiply;                                          // 0x0020 (size: 0x8)
    class UCurveFloat* HardnessVsLightHeight;                                         // 0x0028 (size: 0x8)
    FVolumetricCloudsGroundShadowsRoilParams Roil;                                    // 0x0030 (size: 0x28)
    bool bModulateByLightHeight;                                                      // 0x0058 (size: 0x1)

}; // Size: 0x60

struct FVolumetricCloudsGroundShadowsRoilParams
{
    class UTexture* Texture;                                                          // 0x0000 (size: 0x8)
    float OnOff;                                                                      // 0x0008 (size: 0x4)
    float Strength;                                                                   // 0x000C (size: 0x4)
    float WhispStrength;                                                              // 0x0010 (size: 0x4)
    float WhispStartAlpha;                                                            // 0x0014 (size: 0x4)
    float SpeedFactor;                                                                // 0x0018 (size: 0x4)
    float SpeedPerpFactor;                                                            // 0x001C (size: 0x4)
    float Tiling;                                                                     // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FVolumetricCloudsGroundShadowsState
{
    TWeakObjectPtr<class ULightComponent> LightComponent;                             // 0x0000 (size: 0x8)
    class UMaterialInstanceDynamic* LightFunctionMID;                                 // 0x0008 (size: 0x8)
    TWeakObjectPtr<class UTexture2DAlias> WeatherMap;                                 // 0x0010 (size: 0x8)
    TWeakObjectPtr<class UTexture> RoilTexture;                                       // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FVolumetricCloudsHighAltitudeParams
{
    float Chance;                                                                     // 0x0000 (size: 0x4)
    float Focus;                                                                      // 0x0004 (size: 0x4)
    float Intensity;                                                                  // 0x0008 (size: 0x4)
    FIntVector Scale;                                                                 // 0x000C (size: 0xC)
    FVector Offset;                                                                   // 0x0018 (size: 0xC)
    class UTexture2D* ChannelPackedTexture;                                           // 0x0028 (size: 0x8)
    float TextureScale;                                                               // 0x0030 (size: 0x4)
    FVector ChannelMask;                                                              // 0x0034 (size: 0xC)

}; // Size: 0x40

struct FVolumetricCloudsLightingParams
{
    float Ambient;                                                                    // 0x0000 (size: 0x4)
    float light;                                                                      // 0x0004 (size: 0x4)
    float Extinction;                                                                 // 0x0008 (size: 0x4)
    float PowderExtinction;                                                           // 0x000C (size: 0x4)
    float PowderStrength;                                                             // 0x0010 (size: 0x4)
    float FinalOutput;                                                                // 0x0014 (size: 0x4)
    float SkyLightCloudsOutput;                                                       // 0x0018 (size: 0x4)
    float SkyLightCloudsAlpha;                                                        // 0x001C (size: 0x4)
    float SkyLightDesaturate;                                                         // 0x0020 (size: 0x4)
    FLinearColor SkyLightGroundColor;                                                 // 0x0024 (size: 0x10)
    float ShadowScale;                                                                // 0x0034 (size: 0x4)
    float ShadowMapCloudShadowDensity;                                                // 0x0038 (size: 0x4)
    float RayMarchCloudShadowScale;                                                   // 0x003C (size: 0x4)
    float RayMarchShadowDensity;                                                      // 0x0040 (size: 0x4)
    float SkyLightShadowDensity;                                                      // 0x0044 (size: 0x4)
    float FogDensityMultiplier;                                                       // 0x0048 (size: 0x4)
    float HeightFogDensityMultiplier;                                                 // 0x004C (size: 0x4)
    FVector LightDirection;                                                           // 0x0050 (size: 0xC)
    FVector LightColor;                                                               // 0x005C (size: 0xC)
    float LightIntensity;                                                             // 0x0068 (size: 0x4)
    float LightSaturation;                                                            // 0x006C (size: 0x4)

}; // Size: 0x70

struct FVolumetricCloudsParams
{
    float CoverageChance;                                                             // 0x0004 (size: 0x4)
    float CoverageFocus;                                                              // 0x0008 (size: 0x4)
    float CoverageIntensity;                                                          // 0x000C (size: 0x4)
    FVector4 PerlinCoverageFrequency;                                                 // 0x0010 (size: 0x10)
    FVector4 WorleyCoverageFrequency;                                                 // 0x0020 (size: 0x10)
    FVector CoverageOffset;                                                           // 0x0030 (size: 0xC)
    float WeatherScaleZRatio;                                                         // 0x003C (size: 0x4)
    float TypeChance;                                                                 // 0x0040 (size: 0x4)
    float TypeFocus;                                                                  // 0x0044 (size: 0x4)
    float TypeIntensity;                                                              // 0x0048 (size: 0x4)
    FVector TypeFrequency;                                                            // 0x004C (size: 0xC)
    FVector TypeOffset;                                                               // 0x0058 (size: 0xC)
    float DensityMultiplier;                                                          // 0x0064 (size: 0x4)
    float DetailStrength;                                                             // 0x0068 (size: 0x4)
    float DetailScale;                                                                // 0x006C (size: 0x4)
    float AnvilBias;                                                                  // 0x0070 (size: 0x4)
    float PrecipitationChance;                                                        // 0x0074 (size: 0x4)
    float PrecipitationFocus;                                                         // 0x0078 (size: 0x4)
    float PrecipitationIntensity;                                                     // 0x007C (size: 0x4)
    FVector PrecipitationFrequency;                                                   // 0x0080 (size: 0xC)
    FVector PrecipitationOffset;                                                      // 0x008C (size: 0xC)
    float HighAltitudeChance;                                                         // 0x0098 (size: 0x4)
    float HighAltitudeFocus;                                                          // 0x009C (size: 0x4)
    float HighAltitudeIntensity;                                                      // 0x00A0 (size: 0x4)
    FVector HighAltitudeFrequency;                                                    // 0x00A4 (size: 0xC)
    class UTexture2D* HighAltitudeClouds;                                             // 0x00B0 (size: 0x8)
    float HighAltitudeScale;                                                          // 0x00B8 (size: 0x4)
    FVector HighAltitudeChannelMask;                                                  // 0x00BC (size: 0xC)
    FVector HighAltitudeOffset;                                                       // 0x00C8 (size: 0xC)
    float GroundShadowsStrength;                                                      // 0x00D4 (size: 0x4)
    float GroundShadowsWeatherMapPreMultiply;                                         // 0x00D8 (size: 0x4)
    float GroundShadowsRoilStrength;                                                  // 0x00DC (size: 0x4)
    float ShapeScale;                                                                 // 0x00E0 (size: 0x4)
    FVector2D TopBottom;                                                              // 0x00E4 (size: 0x8)
    float ShadowScale;                                                                // 0x00EC (size: 0x4)
    float ShadowMapCloudShadowDensity;                                                // 0x00F0 (size: 0x4)
    float RayMarchCloudShadowScale;                                                   // 0x00F4 (size: 0x4)
    FVector LightDirection;                                                           // 0x00F8 (size: 0xC)
    FVector LightColor;                                                               // 0x0104 (size: 0xC)
    float LightIntensity;                                                             // 0x0110 (size: 0x4)
    float LightSaturation;                                                            // 0x0114 (size: 0x4)
    FLinearColor AmbientTop;                                                          // 0x0118 (size: 0x10)
    FLinearColor AmbientBottom;                                                       // 0x0128 (size: 0x10)
    float AmbientBlend;                                                               // 0x0138 (size: 0x4)
    float LightBlend;                                                                 // 0x013C (size: 0x4)
    float OutputBlend;                                                                // 0x0140 (size: 0x4)
    float SkyLightCloudsAlpha;                                                        // 0x0144 (size: 0x4)
    float SkyLightCloudsOutput;                                                       // 0x0148 (size: 0x4)
    float SkyLightDesaturate;                                                         // 0x014C (size: 0x4)
    FLinearColor SkyLightGroundColor;                                                 // 0x0150 (size: 0x10)
    float ForwardScattering;                                                          // 0x0160 (size: 0x4)
    float BackwardScattering;                                                         // 0x0164 (size: 0x4)
    FLinearColor ExtinctionColor;                                                     // 0x0168 (size: 0x10)
    FLinearColor ScatteringColor;                                                     // 0x0178 (size: 0x10)
    float Extinction;                                                                 // 0x0188 (size: 0x4)
    float PowderExtinction;                                                           // 0x018C (size: 0x4)
    float PowderStrength;                                                             // 0x0190 (size: 0x4)
    float WindSkew;                                                                   // 0x0194 (size: 0x4)
    float WispyClumpy;                                                                // 0x0198 (size: 0x4)
    float HighAltitudeHeight;                                                         // 0x019C (size: 0x4)
    float RayMarchShadowDensity;                                                      // 0x01A0 (size: 0x4)
    float SkyLightShadowDensity;                                                      // 0x01A4 (size: 0x4)
    float FogDensityMultiplier;                                                       // 0x01A8 (size: 0x4)
    float HeightFogDensityMultiplier;                                                 // 0x01AC (size: 0x4)
    float WeatherScale;                                                               // 0x01B0 (size: 0x4)
    bool UseWindSystemDirection;                                                      // 0x01B4 (size: 0x1)
    float WindSpeedScale;                                                             // 0x01B8 (size: 0x4)
    float WeatherSpeedScale;                                                          // 0x01BC (size: 0x4)
    float HighAltitudeSpeedScale;                                                     // 0x01C0 (size: 0x4)
    FVector WindSpeed;                                                                // 0x01C4 (size: 0xC)
    FVector WeatherSpeed;                                                             // 0x01DC (size: 0xC)
    FVector4 HighAltitudeWind;                                                        // 0x0200 (size: 0x10)
    float SkyLightWeatherSpeedScale;                                                  // 0x021C (size: 0x4)
    float LayerRadius;                                                                // 0x0220 (size: 0x4)
    float LayerAltitudeOffset;                                                        // 0x0224 (size: 0x4)
    float LayerVerticalHeight;                                                        // 0x0228 (size: 0x4)
    float CoverageCameraFade;                                                         // 0x022C (size: 0x4)
    class UTexture2D* CloudTypeLUT;                                                   // 0x0230 (size: 0x8)
    class UTexture2D* OverrideWeather;                                                // 0x0240 (size: 0x8)
    FVector ShapeNoiseMainScale;                                                      // 0x0248 (size: 0xC)
    FVector ShapeNoiseSecondaryScale;                                                 // 0x0254 (size: 0xC)
    FVector ShapeNoiseTertiaryScale;                                                  // 0x0260 (size: 0xC)
    FVector DetailNoiseScale;                                                         // 0x026C (size: 0xC)
    uint8 bUseGroundShadowsWeatherMapPreMultiply;                                     // 0x0278 (size: 0x1)
    uint8 bEnabled;                                                                   // 0x0278 (size: 0x1)
    uint8 bOptimize;                                                                  // 0x0278 (size: 0x1)
    uint8 bUseSkyAtmosphere;                                                          // 0x0278 (size: 0x1)
    uint8 bAllowOverrideLightDirection;                                               // 0x0278 (size: 0x1)
    uint8 bAllowOverrideLightColor;                                                   // 0x0278 (size: 0x1)
    uint8 bAllowOverrideLightIntensity;                                               // 0x0278 (size: 0x1)
    uint8 bAllowOverrideLightSaturation;                                              // 0x0278 (size: 0x1)

}; // Size: 0x280

struct FVolumetricCloudsPresetParams : public FTableRowBase
{
    FVolumetricCloudsWeatherCoverageParams WeatherCoverage;                           // 0x0008 (size: 0x38)
    FVolumetricCloudsWeatherTypeParams WeatherType;                                   // 0x0040 (size: 0x24)
    FVolumetricCloudsWeatherPrecipitationParams WeatherPrecipitation;                 // 0x0064 (size: 0x24)
    FVolumetricCloudsHighAltitudeParams HighAltitude;                                 // 0x0088 (size: 0x40)
    FVolumetricCloudsDetailParams Detail;                                             // 0x00C8 (size: 0x28)
    class UTexture2D* OverrideWeather;                                                // 0x00F0 (size: 0x8)
    class UTexture2D* OverrideTypeLut;                                                // 0x00F8 (size: 0x8)

}; // Size: 0x108

struct FVolumetricCloudsWeatherCoverageParams
{
    float Chance;                                                                     // 0x0000 (size: 0x4)
    float Focus;                                                                      // 0x0004 (size: 0x4)
    float Intensity;                                                                  // 0x0008 (size: 0x4)
    FIntVector PerlinScale;                                                           // 0x000C (size: 0xC)
    float PerlinIntensity;                                                            // 0x0018 (size: 0x4)
    FIntVector WorleyScale;                                                           // 0x001C (size: 0xC)
    float WorleyIntensity;                                                            // 0x0028 (size: 0x4)
    FVector Offset;                                                                   // 0x002C (size: 0xC)

}; // Size: 0x38

struct FVolumetricCloudsWeatherPrecipitationParams
{
    float Chance;                                                                     // 0x0000 (size: 0x4)
    float Focus;                                                                      // 0x0004 (size: 0x4)
    float Intensity;                                                                  // 0x0008 (size: 0x4)
    FIntVector Scale;                                                                 // 0x000C (size: 0xC)
    FVector Offset;                                                                   // 0x0018 (size: 0xC)

}; // Size: 0x24

struct FVolumetricCloudsWeatherState
{
    float Temperature;                                                                // 0x0000 (size: 0x4)
    float TemperatureChange;                                                          // 0x0004 (size: 0x4)
    float TemperatureDifference;                                                      // 0x0008 (size: 0x4)
    float CloudChance;                                                                // 0x000C (size: 0x4)
    float RainChance;                                                                 // 0x0010 (size: 0x4)
    FVector Wind;                                                                     // 0x0014 (size: 0xC)

}; // Size: 0x20

struct FVolumetricCloudsWeatherTypeParams
{
    float Chance;                                                                     // 0x0000 (size: 0x4)
    float Focus;                                                                      // 0x0004 (size: 0x4)
    float Intensity;                                                                  // 0x0008 (size: 0x4)
    FIntVector Scale;                                                                 // 0x000C (size: 0xC)
    FVector Offset;                                                                   // 0x0018 (size: 0xC)

}; // Size: 0x24

struct FVolumetricCloudsWeatherWindParams
{
    bool UseWindSystemDirection;                                                      // 0x0000 (size: 0x1)
    float WindSpeedScale;                                                             // 0x0004 (size: 0x4)
    float WeatherSpeedScale;                                                          // 0x0008 (size: 0x4)
    float HighAltitudeSpeedScale;                                                     // 0x000C (size: 0x4)
    FVector WindSpeed;                                                                // 0x0010 (size: 0xC)
    FVector WeatherSpeed;                                                             // 0x001C (size: 0xC)
    FVector HighAltitudeSpeed;                                                        // 0x0028 (size: 0xC)
    float WindSkew;                                                                   // 0x0034 (size: 0x4)
    float SkyLightWeatherSpeedScale;                                                  // 0x0038 (size: 0x4)

}; // Size: 0x3C

class AVolumetricCloudsActor : public AActor
{
    class UVolumetricCloudsComponent* Component;                                      // 0x0248 (size: 0x8)
    FDataTableRowHandle Preset;                                                       // 0x0250 (size: 0x10)
    FVolumetricCloudsLightingParams Lighting;                                         // 0x0260 (size: 0x70)
    FVolumetricCloudsWeatherWindParams WeatherWind;                                   // 0x02D0 (size: 0x3C)
    float GroundShadowsStrength;                                                      // 0x030C (size: 0x4)
    bool bUsePresetLighting;                                                          // 0x0310 (size: 0x1)
    bool bUsePresetWeatherWind;                                                       // 0x0311 (size: 0x1)

}; // Size: 0x318

class AVolumetricCloudsCoverageActor : public AActor
{
    class UVolumetricCloudsCoverageComponent* CoverageComponent;                      // 0x0248 (size: 0x8)

}; // Size: 0x250

class AVolumetricCloudsPreviewActor : public AActor
{
    class UVolumetricCloudsPreviewComponent* PreviewComponent;                        // 0x0248 (size: 0x8)

}; // Size: 0x250

class UTexture2DAlias : public UTexture
{
}; // Size: 0x180

class UVolumetricCloudsComponent : public USceneComponent
{
    FVolumetricCloudsParams Params;                                                   // 0x0220 (size: 0x280)
    float Height;                                                                     // 0x06D0 (size: 0x4)
    float HeightOffset;                                                               // 0x06D4 (size: 0x4)
    TWeakObjectPtr<class UDirectionalLightComponent> PrimaryDirectionalLight;         // 0x06E0 (size: 0x8)
    TWeakObjectPtr<class UDirectionalLightComponent> SecondaryDirectionalLight;       // 0x06E8 (size: 0x8)
    FVolumetricCloudsGroundShadowsParams GroundShadows;                               // 0x06F0 (size: 0x60)
    FVolumetricCloudsGroundShadowsCutOut GroundShadowsCutOut;                         // 0x0750 (size: 0x8)
    float GroundShadowsStrength;                                                      // 0x0758 (size: 0x4)
    class UVolumetricCloudsGroundWorldState* GroundShadowsState;                      // 0x0760 (size: 0x8)
    uint8 bIsIntro;                                                                   // 0x0768 (size: 0x1)
    EVisibilityGroupMask VisibilityGroupMask;                                         // 0x0769 (size: 0x1)

}; // Size: 0x770

class UVolumetricCloudsCoverageComponent : public UPrimitiveComponent
{
    ECoverageShapeType ShapeType;                                                     // 0x0480 (size: 0x1)
    float InnerRadius;                                                                // 0x0484 (size: 0x4)
    float InnerRadiusCoverage;                                                        // 0x0488 (size: 0x4)
    float OuterRadius;                                                                // 0x048C (size: 0x4)
    float OuterRadiusCoverage;                                                        // 0x0490 (size: 0x4)

}; // Size: 0x4C0

class UVolumetricCloudsGroundWorldState : public UObject
{
    TArray<FVolumetricCloudsGroundShadowsState> ShadowedLights;                       // 0x0028 (size: 0x10)
    class UTexture2DAlias* ShadowAlias;                                               // 0x0038 (size: 0x8)

}; // Size: 0x40

class UVolumetricCloudsPreviewComponent : public USceneComponent
{
    EPreviewMode PreviewMode;                                                         // 0x0218 (size: 0x1)

}; // Size: 0x220

#endif
