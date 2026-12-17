#ifndef UE4SS_SDK_DayNight_HPP
#define UE4SS_SDK_DayNight_HPP

#include "DayNight_enums.hpp"

struct FAziAltTime
{
    FAzimuthAltitude AziAlt;                                                          // 0x0000 (size: 0x8)
    FDateTime DateTime;                                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FAzimuthAltitude
{
    float Azimuth;                                                                    // 0x0000 (size: 0x4)
    float Altitude;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAzimuthAltitudeDegrees
{
    float AzimuthDegrees;                                                             // 0x0000 (size: 0x4)
    float AltitudeDegrees;                                                            // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FCelestialDiskMeshParameters
{
    int32 MeshSlices;                                                                 // 0x0000 (size: 0x4)
    float MeshRadius;                                                                 // 0x0004 (size: 0x4)
    bool bUVAsAngleRadius;                                                            // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FCelestialHaloMeshParameters
{
    int32 MeshSlices;                                                                 // 0x0000 (size: 0x4)
    float MeshInnerRadius;                                                            // 0x0004 (size: 0x4)
    float MeshOuterRadius;                                                            // 0x0008 (size: 0x4)
    bool bUVAsAngleRadius;                                                            // 0x000C (size: 0x1)

}; // Size: 0x10

struct FCelestialPointOfInterest
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    ECelestialPointOfInterestType Type;                                               // 0x0008 (size: 0x1)
    float AzimuthDegrees;                                                             // 0x000C (size: 0x4)
    float AltitudeDegrees;                                                            // 0x0010 (size: 0x4)
    FVector TopographicDirection;                                                     // 0x0014 (size: 0xC)
    FName HighlightConstellation;                                                     // 0x0020 (size: 0x8)
    FName HighlightStar;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FCelestialPointOfInterestEntry : public FTableRowBase
{
    ECelestialPointOfInterestType Type;                                               // 0x0008 (size: 0x1)
    FName HighlightConstellation;                                                     // 0x000C (size: 0x8)
    FName HighlightStar;                                                              // 0x0014 (size: 0x8)
    float RightAscentionHours;                                                        // 0x001C (size: 0x4)
    float RightAscentionMinutes;                                                      // 0x0020 (size: 0x4)
    float RightAscentionSeconds;                                                      // 0x0024 (size: 0x4)
    float DeclinationDegrees;                                                         // 0x0028 (size: 0x4)
    float DeclinationMinutes;                                                         // 0x002C (size: 0x4)
    float DeclinationSeconds;                                                         // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FCelestialPointOfInterestName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FCelestialPointOfInterestResolvedEntry : public FTableRowBase
{
    FName Name;                                                                       // 0x0008 (size: 0x8)
    ECelestialPointOfInterestType Type;                                               // 0x0010 (size: 0x1)
    FVector DirectionToStar;                                                          // 0x0014 (size: 0xC)
    FName HighlightConstellation;                                                     // 0x0020 (size: 0x8)
    FName HighlightStar;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FDateInput
{
    EDateTimeMonth Month;                                                             // 0x0000 (size: 0x1)
    int32 Day;                                                                        // 0x0004 (size: 0x4)
    int32 Year;                                                                       // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDateTimeInput
{
    EDateTimeMonth Month;                                                             // 0x0000 (size: 0x1)
    int32 Day;                                                                        // 0x0004 (size: 0x4)
    int32 Year;                                                                       // 0x0008 (size: 0x4)
    int32 Hour;                                                                       // 0x000C (size: 0x4)
    EHourAmPm AmPm;                                                                   // 0x0010 (size: 0x1)
    int32 Minute;                                                                     // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FDateTimeScenario : public FTableRowBase
{
    int32 Month;                                                                      // 0x0008 (size: 0x4)
    int32 Day;                                                                        // 0x000C (size: 0x4)
    int32 Year;                                                                       // 0x0010 (size: 0x4)
    int32 Hour;                                                                       // 0x0014 (size: 0x4)
    int32 Minute;                                                                     // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FDayNightCSVReportOptions
{
    int32 GeneralOptions;                                                             // 0x0000 (size: 0x4)
    int32 DayNightOptions;                                                            // 0x0004 (size: 0x4)
    int32 LightRigOptions;                                                            // 0x0008 (size: 0x4)
    int32 LightingOptions;                                                            // 0x000C (size: 0x4)
    int32 AtmosphereOptions;                                                          // 0x0010 (size: 0x4)
    int32 FogOptions;                                                                 // 0x0014 (size: 0x4)
    int32 ExposureOptions;                                                            // 0x0018 (size: 0x4)
    int32 EmissiveAdaptationOptions;                                                  // 0x001C (size: 0x4)
    bool bEverything;                                                                 // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FDayNightCloudSceneLighting
{
    EDayNightCloudSceneLightingSource LightDirection;                                 // 0x0000 (size: 0x1)
    EDayNightCloudSceneLightingSource LightColor;                                     // 0x0001 (size: 0x1)
    EDayNightCloudSceneLightingSource LightIntensity;                                 // 0x0002 (size: 0x1)
    float Saturation;                                                                 // 0x0004 (size: 0x4)
    FRotator ManualLightDirection;                                                    // 0x0008 (size: 0xC)
    FLinearColor ManualLightColor;                                                    // 0x0014 (size: 0x10)
    float ManualLightIntensity;                                                       // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FDayNightCloudSceneLightingOverride
{
    EDayNightCloudSceneLightingSource LightDirection;                                 // 0x0000 (size: 0x1)
    EDayNightCloudSceneLightingSource LightColor;                                     // 0x0001 (size: 0x1)
    EDayNightCloudSceneLightingSource LightIntensity;                                 // 0x0002 (size: 0x1)
    float Saturation;                                                                 // 0x0004 (size: 0x4)
    FRotator ManualLightDirection;                                                    // 0x0008 (size: 0xC)
    FLinearColor ManualLightColor;                                                    // 0x0014 (size: 0x10)
    float ManualLightIntensity;                                                       // 0x0024 (size: 0x4)
    uint8 bOverride_LightDirection;                                                   // 0x0028 (size: 0x1)
    uint8 bOverride_LightColor;                                                       // 0x0028 (size: 0x1)
    uint8 bOverride_LightIntensity;                                                   // 0x0028 (size: 0x1)
    uint8 bOverride_Saturation;                                                       // 0x0028 (size: 0x1)

}; // Size: 0x2C

struct FDayNightCompassParams
{
    float RadiusMeters;                                                               // 0x0000 (size: 0x4)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    float OffsetMeters;                                                               // 0x0008 (size: 0x4)
    float WorldAzimuthOffsetDegrees;                                                  // 0x000C (size: 0x4)

}; // Size: 0x10

struct FDayNightEventSystem
{
    TMap<TWeakObjectPtr<class UObject>, FDayNightReceiverEvents> EventMap;            // 0x0000 (size: 0x50)
    TArray<FDayNightEventSystemLastState> LastStates;                                 // 0x0050 (size: 0x10)
    TMap<FName, FDayNightGlobalEvents> GlobalEventMap;                                // 0x0060 (size: 0x50)
    FDayNightEventSystemLastState GlobalLastState;                                    // 0x00B0 (size: 0x18)
    FDayNightEventsCurrentState GlobalCurrentState;                                   // 0x00C8 (size: 0x30)

}; // Size: 0x1B0

struct FDayNightEventSystemLastState
{
    FDateTime DateTime;                                                               // 0x0000 (size: 0x8)
    float SunAltitude;                                                                // 0x0008 (size: 0x4)
    float MoonAltitude;                                                               // 0x000C (size: 0x4)
    bool bFirstRun;                                                                   // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FDayNightEventTrackers
{
}; // Size: 0x10

struct FDayNightEventsCurrentAltitude
{
    float Altitude;                                                                   // 0x0000 (size: 0x4)
    EDayNightEventDirection Direction;                                                // 0x0004 (size: 0x1)
    bool bValid;                                                                      // 0x0005 (size: 0x1)

}; // Size: 0x8

struct FDayNightEventsCurrentState
{
    float NormalizedTime;                                                             // 0x0000 (size: 0x4)
    FDateTime GameDateTime;                                                           // 0x0008 (size: 0x8)
    FTimespan DeltaTime;                                                              // 0x0010 (size: 0x8)
    FDayNightEventsCurrentAltitude Sun;                                               // 0x0018 (size: 0x8)
    FDayNightEventsCurrentAltitude Moon;                                              // 0x0020 (size: 0x8)
    EMoonPhaseName MoonPhase;                                                         // 0x0028 (size: 0x1)
    bool bValid;                                                                      // 0x0029 (size: 0x1)

}; // Size: 0x30

struct FDayNightGameTimeEvent
{
    FTimeInput GameTime;                                                              // 0x0000 (size: 0xC)
    bool bAllowFireOnBeginPlay;                                                       // 0x000C (size: 0x1)
    bool bAllowFireOnDiscontinuity;                                                   // 0x000D (size: 0x1)

}; // Size: 0x10

struct FDayNightGlobalEvents : public FDayNightEventTrackers
{
}; // Size: 0x20

struct FDayNightLightControllerDirectionalBoost
{
    float LightHalfAngleMin;                                                          // 0x0000 (size: 0x4)
    float LightHalfAngleMax;                                                          // 0x0004 (size: 0x4)
    float BoostPercentage;                                                            // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDayNightLightRigOverride
{
    FDirectionalLightBasicParametersOverride DirectionalLight;                        // 0x0000 (size: 0x28)
    FDirectionalLightShaftsOverride DirectionalLightShafts;                           // 0x0028 (size: 0x28)
    FSkyLightBasicParametersOverride SkyLight;                                        // 0x0050 (size: 0x14)
    FSkyLightHemisphereParametersOverride SkyLightHemisphere;                         // 0x0064 (size: 0x3C)
    FSkyAtmosphereParametersOverride SkyAtmosphere;                                   // 0x00A0 (size: 0x178)
    FVolumetricCloudsBasicParametersOverride CloudLighting;                           // 0x0218 (size: 0x14)
    FVolumetricCloudsAdvancedParametersOverride CloudsAdvanced;                       // 0x022C (size: 0x10)
    FVolumetricCloudsShadowParametersOverride CloudsShadows;                          // 0x023C (size: 0x18)
    FVolumetricCloudsSkyLightParametersOverride CloudsSkyLight;                       // 0x0254 (size: 0x20)
    FDayNightCloudSceneLightingOverride CloudSceneLighting;                           // 0x0284 (size: 0x2C)
    FProbeLightingAdjustmentParametersOverride ProbeLightingAdjustments;              // 0x02B0 (size: 0x14)
    FProbeLightingToneMapParametersOverride ProbeLightingToneMap;                     // 0x02C4 (size: 0x10)
    FProbeContactShadowsParametersOverride ProbeContactShadows;                       // 0x02D4 (size: 0x18)

}; // Size: 0x2F0

struct FDayNightLightRigResults
{
    FDayNightLightRigState ActiveLight;                                               // 0x0000 (size: 0x2C8)
    FDayNightLightRigState Sunlight;                                                  // 0x02C8 (size: 0x2C8)
    FDayNightLightRigState MoonLight;                                                 // 0x0590 (size: 0x2C8)
    float Night0Day1;                                                                 // 0x0858 (size: 0x4)
    float SunLightInfluence;                                                          // 0x085C (size: 0x4)
    float MoonLightInfluence;                                                         // 0x0860 (size: 0x4)
    EDayNightLightSource LightSource;                                                 // 0x0864 (size: 0x1)
    FLightParameterSmoothingTime Time;                                                // 0x0868 (size: 0x18)
    int32 BlendOps;                                                                   // 0x0880 (size: 0x4)
    float SunAltitudeDegrees;                                                         // 0x0884 (size: 0x4)
    float MoonAltitudeDegrees;                                                        // 0x0888 (size: 0x4)
    float NormalizedTime;                                                             // 0x088C (size: 0x4)
    bool bUsingSecondaryDirectionalLight;                                             // 0x0890 (size: 0x1)
    FString DebugModReport;                                                           // 0x0898 (size: 0x10)

}; // Size: 0x8A8

struct FDayNightLightRigSetup
{
    FDirectionalLightBasicParameters DirectionalLight;                                // 0x0000 (size: 0x24)
    FDirectionalLightShafts DirectionalLightShafts;                                   // 0x0024 (size: 0x28)
    FSkyLightBasicParameters SkyLight;                                                // 0x004C (size: 0x10)
    FSkyLightHemisphereParameters SkyLightHemisphere;                                 // 0x005C (size: 0x3C)
    FSkyAtmosphereParameters SkyAtmosphere;                                           // 0x0098 (size: 0x148)
    FVolumetricCloudsBasicParameters CloudLighting;                                   // 0x01E0 (size: 0x18)
    FVolumetricCloudsAdvancedParameters CloudsAdvanced;                               // 0x01F8 (size: 0x8)
    FVolumetricCloudsShadowParameters CloudsShadows;                                  // 0x0200 (size: 0x14)
    FVolumetricCloudsSkyLightParameters CloudsSkyLight;                               // 0x0214 (size: 0x1C)
    FDayNightCloudSceneLighting CloudSceneLighting;                                   // 0x023C (size: 0x28)
    FVolumetricCloudsSceneLightParameters CloudsSceneLight;                           // 0x0264 (size: 0x24)
    FProbeLightingAdjustmentParameters ProbeLightingAdjustments;                      // 0x0288 (size: 0x10)
    FProbeLightingToneMapParameters ProbeLightingToneMap;                             // 0x0298 (size: 0xC)
    FProbeContactShadowsParameters ProbeContactShadows;                               // 0x02A4 (size: 0x14)

}; // Size: 0x2B8

struct FDayNightLightRigState : public FDayNightLightRigSetup
{
    FVector Direction;                                                                // 0x02B8 (size: 0xC)

}; // Size: 0x2C8

struct FDayNightLightRigStateWithTime : public FDayNightLightRigState
{
    FLightParameterSmoothingTime Time;                                                // 0x02C8 (size: 0x18)

}; // Size: 0x2E0

struct FDayNightLightSkyAtmosphereComputeDirLight
{
    FVector Direction;                                                                // 0x0000 (size: 0xC)
    FLinearColor Color;                                                               // 0x000C (size: 0x10)
    FLinearColor ColorMod;                                                            // 0x001C (size: 0x10)
    float Intensity;                                                                  // 0x002C (size: 0x4)
    float SkyIntensityMod;                                                            // 0x0030 (size: 0x4)
    float AltitudeDegrees;                                                            // 0x0034 (size: 0x4)
    float Priority;                                                                   // 0x0038 (size: 0x4)

}; // Size: 0x4C

struct FDayNightLightSkyAtmosphereComputeDirectionalLightParams
{
    float LightIntensityMod;                                                          // 0x0000 (size: 0x4)
    float SkyIntensityMod;                                                            // 0x0004 (size: 0x4)
    FLinearColor ColorMod;                                                            // 0x0008 (size: 0x10)
    float FullColorDegrees;                                                           // 0x0018 (size: 0x4)
    float NoColorDegrees;                                                             // 0x001C (size: 0x4)
    float FullIntensityDegrees;                                                       // 0x0020 (size: 0x4)
    float MinIntensityDegrees;                                                        // 0x0024 (size: 0x4)
    float StartFadeIntensityDegrees;                                                  // 0x0028 (size: 0x4)
    float EndFadeIntensityDegrees;                                                    // 0x002C (size: 0x4)

}; // Size: 0x30

struct FDayNightLightSkyAtmosphereComputeParams
{
    FDayNightLightSkyAtmosphereComputeDirectionalLightParams SunParams;               // 0x0000 (size: 0x30)
    FDayNightLightSkyAtmosphereComputeDirectionalLightParams MoonParams;              // 0x0030 (size: 0x30)
    FDayNightLightSkyAtmosphereComputeSampleDirectionParams DirectionParams;          // 0x0060 (size: 0x10)
    float Desaturation;                                                               // 0x0070 (size: 0x4)
    bool bDesaturateWithOvercast;                                                     // 0x0074 (size: 0x1)

}; // Size: 0x78

struct FDayNightLightSkyAtmosphereComputeSampleDirectionParams
{
    float SampleOffsetAltitudeDegrees;                                                // 0x0000 (size: 0x4)
    float MinimumSampleAltitudeDegrees;                                               // 0x0004 (size: 0x4)
    float MaximumSampleAltitudeDegrees;                                               // 0x0008 (size: 0x4)
    bool bMirrorLowerHemisphere;                                                      // 0x000C (size: 0x1)
    bool bUseMinimumSampleAltitudeDegrees;                                            // 0x000D (size: 0x1)
    bool bUseMaximumSampleAltitudeDegrees;                                            // 0x000E (size: 0x1)

}; // Size: 0x10

struct FDayNightMasterComputeOnlyPerLevel
{
    FName Level;                                                                      // 0x0000 (size: 0x8)
    FString LevelPartialMatch;                                                        // 0x0008 (size: 0x10)
    TSubclassOf<class ADayNightMasterComputeOnly> ComputeDefault;                     // 0x0018 (size: 0x8)
    bool bUseSubString;                                                               // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FDayNightMoonAltitudeEvent
{
    float MoonAltitudeDegrees;                                                        // 0x0000 (size: 0x4)
    EMoonPhaseName MoonPhase;                                                         // 0x0004 (size: 0x1)
    float NightThreshold;                                                             // 0x0008 (size: 0x4)
    EDayNightEventDirectionTrigger DirectionTrigger;                                  // 0x000C (size: 0x1)
    bool bAllowFireOnBeginPlay;                                                       // 0x000D (size: 0x1)
    bool bAllowFireOnDiscontinuity;                                                   // 0x000E (size: 0x1)
    bool bUseMoonPhase;                                                               // 0x000F (size: 0x1)
    bool bUseNightThreshold;                                                          // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FDayNightNormalizedTimeEvent
{
    FTimeInput NormalizedTime;                                                        // 0x0000 (size: 0xC)
    bool bAllowFireOnBeginPlay;                                                       // 0x000C (size: 0x1)
    bool bAllowFireOnDiscontinuity;                                                   // 0x000D (size: 0x1)

}; // Size: 0x10

struct FDayNightReceiverEvents : public FDayNightEventTrackers
{
}; // Size: 0x18

struct FDayNightSunAltitudeChangeEvent
{
    float SunAltitudeChangeDegrees;                                                   // 0x0000 (size: 0x4)
    EDayNightEventDirectionTrigger Direction;                                         // 0x0004 (size: 0x1)
    float SunMinAltitudeDegrees;                                                      // 0x0008 (size: 0x4)
    float SunMaxAltitudeDegrees;                                                      // 0x000C (size: 0x4)
    bool bAllowFireOnBeginPlay;                                                       // 0x0010 (size: 0x1)
    bool bAllowFireOnDiscontinuity;                                                   // 0x0011 (size: 0x1)

}; // Size: 0x14

struct FDayNightSunAltitudeEvent
{
    float SunAltitudeDegrees;                                                         // 0x0000 (size: 0x4)
    EDayNightEventDirectionTrigger DirectionTrigger;                                  // 0x0004 (size: 0x1)
    bool bAllowFireOnBeginPlay;                                                       // 0x0005 (size: 0x1)
    bool bAllowFireOnDiscontinuity;                                                   // 0x0006 (size: 0x1)

}; // Size: 0x8

struct FDayNightWorldInfo
{
    class UEphemerisBasis* LevelDefaultBasis;                                         // 0x0000 (size: 0x8)
    class UEphemerisBasis* ForceBasis;                                                // 0x0008 (size: 0x8)
    class UEphemerisBasis* OverrideBasis;                                             // 0x0010 (size: 0x8)
    class UDayNightMasterComponent* Master;                                           // 0x0018 (size: 0x8)
    TArray<TWeakObjectPtr<class UObject>> DayNightOverrides;                          // 0x0038 (size: 0x10)
    TArray<TWeakObjectPtr<class UObject>> BasisOverrides;                             // 0x0048 (size: 0x10)
    TSet<TWeakObjectPtr<class UDayNightLightControllerComponent>> LightControllers;   // 0x0058 (size: 0x50)
    FTimeOverrides TimeOverrides;                                                     // 0x00A8 (size: 0x10)
    FSkyStateOverrides SkyStateOverrides;                                             // 0x00B8 (size: 0x10)
    FDayNightEventSystem EventSystem;                                                 // 0x00C8 (size: 0x1B0)
    bool bEventSystemReset;                                                           // 0x0278 (size: 0x1)
    bool bMissingComputeMasterTemplate;                                               // 0x0279 (size: 0x1)

}; // Size: 0x280

struct FDirLightPseudoFadeCustomBlendableInterval
{
    FGlobalLightingCustomBlendableNameTime StartTime;                                 // 0x0000 (size: 0x10)
    FGlobalLightingCustomBlendableNameTime EndTime;                                   // 0x0010 (size: 0x10)
    FGlobalLightingCustomBlendableNameTime FadeTime;                                  // 0x0020 (size: 0x10)
    FGlobalLightingCustomBlendableNameScalar Disabled;                                // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FDirLightPseudoFadeTimeInterval
{
    FTimeInput StartTime;                                                             // 0x0000 (size: 0xC)
    FTimeInput EndTime;                                                               // 0x000C (size: 0xC)
    float FadeTimeHours;                                                              // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FEarthShadow
{
    class UStaticMeshComponent* MeshComponent;                                        // 0x0000 (size: 0x8)
    class UStaticMesh* Mesh;                                                          // 0x0008 (size: 0x8)
    float ZOffsetMeters;                                                              // 0x0010 (size: 0x4)
    float ScaleXY;                                                                    // 0x0014 (size: 0x4)
    bool bZOffsetRelativeToWorldMinZ;                                                 // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FEphemeralCelestialSphereState
{
    FRotator Rotator;                                                                 // 0x0000 (size: 0xC)
    FQuat Rotation;                                                                   // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FEphemeralMoonState : public FTopographicDirection
{
    FVector Up;                                                                       // 0x0014 (size: 0xC)
    FVector Right;                                                                    // 0x0020 (size: 0xC)
    FVector LocalSunLight;                                                            // 0x002C (size: 0xC)
    float UnitSize;                                                                   // 0x0038 (size: 0x4)
    float Phase;                                                                      // 0x003C (size: 0x4)
    float DiskPhase;                                                                  // 0x0040 (size: 0x4)
    EMoonPhaseName PhaseName;                                                         // 0x0044 (size: 0x1)
    float Blood;                                                                      // 0x0048 (size: 0x4)
    float MoonPeriodDaysOverride;                                                     // 0x004C (size: 0x4)
    float DiskScale;                                                                  // 0x0050 (size: 0x4)
    float AboveHorizon;                                                               // 0x0054 (size: 0x4)
    float Visibility;                                                                 // 0x0058 (size: 0x4)
    float SunAngleDegrees;                                                            // 0x005C (size: 0x4)

}; // Size: 0x60

struct FEphemeralPlanetState : public FTopographicDirection
{
    float SunLighting;                                                                // 0x0014 (size: 0x4)
    float SunAngleDegrees;                                                            // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FEphemeralSkyState
{
    class UEphemerisBasis* Basis;                                                     // 0x0000 (size: 0x8)
    FDateTime DateTime;                                                               // 0x0008 (size: 0x8)
    FEphemeralSunState Sun;                                                           // 0x0010 (size: 0x1C)
    FTopographicDirection Sunlight;                                                   // 0x002C (size: 0x14)
    FTopographicDirection SunDisk;                                                    // 0x0040 (size: 0x14)
    FDateTime OverrideSunDateTime;                                                    // 0x0058 (size: 0x8)
    FSolarNormalizedTime NormalizedTime;                                              // 0x0060 (size: 0x4)
    FEphemeralMoonState Moon;                                                         // 0x0064 (size: 0x60)
    FTopographicDirection MoonLight;                                                  // 0x00C4 (size: 0x14)
    FEphemeralPlanetState Venus;                                                      // 0x00D8 (size: 0x1C)
    FEphemeralPlanetState Mars;                                                       // 0x00F4 (size: 0x1C)
    FEphemeralPlanetState Jupiter;                                                    // 0x0110 (size: 0x1C)
    FEphemeralPlanetState Saturn;                                                     // 0x012C (size: 0x1C)
    FEphemeralCelestialSphereState CelestialSphere;                                   // 0x0150 (size: 0x20)
    float NightDayNegOneToOne;                                                        // 0x0170 (size: 0x4)
    float NightDayLerp;                                                               // 0x0174 (size: 0x4)
    float NightLerp;                                                                  // 0x0178 (size: 0x4)
    float DayLerp;                                                                    // 0x017C (size: 0x4)
    float NightSkyStrength;                                                           // 0x0180 (size: 0x4)
    bool bTimeLerped;                                                                 // 0x0184 (size: 0x1)
    bool bNormalizedTimeValid;                                                        // 0x0185 (size: 0x1)
    bool bSunValid;                                                                   // 0x0186 (size: 0x1)
    bool bMoonValid;                                                                  // 0x0187 (size: 0x1)
    bool bPlanetsValid;                                                               // 0x0188 (size: 0x1)
    bool bCelestialSphereValid;                                                       // 0x0189 (size: 0x1)
    bool bComputed;                                                                   // 0x018A (size: 0x1)
    bool bUsingSecondaryDirectionalLight;                                             // 0x018B (size: 0x1)

}; // Size: 0x190

struct FEphemeralSunState : public FTopographicDirection
{
    float DiskScale;                                                                  // 0x0014 (size: 0x4)
    float Visibility;                                                                 // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FEphemerisBasisPerLevel
{
    FName Level;                                                                      // 0x0000 (size: 0x8)
    FString LevelPartialMatch;                                                        // 0x0008 (size: 0x10)
    class UEphemerisBasis* Basis;                                                     // 0x0018 (size: 0x8)
    bool bUseSubString;                                                               // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FEphemerisComputer
{
    FEphemerisDayInfo AstronomicalDayInfo;                                            // 0x0000 (size: 0x78)
    FEphemerisDayInfo DayInfo;                                                        // 0x0078 (size: 0x78)
    class UEphemerisBasis* Basis;                                                     // 0x00F0 (size: 0x8)
    TMap<UEphemerisSubroutine*, UObject*> SubroutineData;                             // 0x00F8 (size: 0x50)

}; // Size: 0x148

struct FEphemerisDayInfo
{
    FDateTime Date;                                                                   // 0x0000 (size: 0x8)
    FAziAltTime SunRise;                                                              // 0x0008 (size: 0x10)
    FAziAltTime SunSet;                                                               // 0x0018 (size: 0x10)
    FAziAltTime SolarTransit;                                                         // 0x0028 (size: 0x10)
    FAziAltTime SolarMidnight;                                                        // 0x0038 (size: 0x10)
    FTimespan DayLength;                                                              // 0x0048 (size: 0x8)
    FTimespan SunRiseTime;                                                            // 0x0050 (size: 0x8)
    FTimespan SunSetTime;                                                             // 0x0058 (size: 0x8)
    FTimespan SolarTransitTime;                                                       // 0x0060 (size: 0x8)
    FTimespan SolarMidnightTime;                                                      // 0x0068 (size: 0x8)
    bool bSunRiseValid;                                                               // 0x0070 (size: 0x1)
    bool bSunSetValid;                                                                // 0x0071 (size: 0x1)

}; // Size: 0x78

struct FEphemerisSubroutineIdealSunPathPreview
{
    FEphemerisDayInfo DayInfo;                                                        // 0x0000 (size: 0x78)
    FRuntimeFloatCurve AzimuthCurve;                                                  // 0x0078 (size: 0x88)
    FRuntimeFloatCurve AltitudeCurve;                                                 // 0x0100 (size: 0x88)

}; // Size: 0x188

struct FFixedSunPosition
{
    EFixedSunPositionType Type;                                                       // 0x0000 (size: 0x1)
    FVector Direction;                                                                // 0x0004 (size: 0xC)
    float AltitudeDegrees;                                                            // 0x0010 (size: 0x4)
    float AzimuthDegrees;                                                             // 0x0014 (size: 0x4)
    FTimespan StartTime;                                                              // 0x0018 (size: 0x8)
    FTimespan EndTime;                                                                // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FFixedSunPositionInput
{
    float Altitude;                                                                   // 0x0000 (size: 0x4)
    EFixedSunPositionInputType Type;                                                  // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FGeocentricOrbit
{
    FGeocentricOrbitResources Resources;                                              // 0x0000 (size: 0x28)
    class USplineComponent* Spline;                                                   // 0x0028 (size: 0x8)
    class USceneComponent* SplineMeshRoot;                                            // 0x0030 (size: 0x8)
    TArray<USceneComponent*> Extras;                                                  // 0x0038 (size: 0x10)
    TArray<UMaterialInstanceDynamic*> DynamicMaterials;                               // 0x0048 (size: 0x10)
    TArray<USplineMeshComponent*> SplineMeshes;                                       // 0x0058 (size: 0x10)

}; // Size: 0x68

struct FGeocentricOrbitCreateBaseParams
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float RadiusMeters;                                                               // 0x0008 (size: 0x4)
    FColor TagColor;                                                                  // 0x000C (size: 0x4)
    FVector2D TagScale;                                                               // 0x0010 (size: 0x8)
    uint8 bLinear;                                                                    // 0x0018 (size: 0x1)
    uint8 bShowTags;                                                                  // 0x0018 (size: 0x1)
    uint8 bShowBasis;                                                                 // 0x0018 (size: 0x1)
    uint8 bDebugDraw;                                                                 // 0x0018 (size: 0x1)
    uint8 bHiddenInGame;                                                              // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FGeocentricOrbitCreateParams : public FGeocentricOrbitCreateBaseParams
{
    FTopographicObserver TopographicPosition;                                         // 0x001C (size: 0x14)
    FDateTime StartDateTime;                                                          // 0x0030 (size: 0x8)
    int32 Samples;                                                                    // 0x0038 (size: 0x4)

}; // Size: 0x40

struct FGeocentricOrbitInputPoint
{
    FVector TopographicDir;                                                           // 0x0000 (size: 0xC)
    FVector Up;                                                                       // 0x000C (size: 0xC)
    FVector Right;                                                                    // 0x0018 (size: 0xC)
    FVector LocalSunLight;                                                            // 0x0024 (size: 0xC)
    FAzimuthAltitudeDegrees AzimuthAltitude;                                          // 0x0030 (size: 0x8)
    FDateTime StartDateTime;                                                          // 0x0038 (size: 0x8)
    FDateTime EndDateTime;                                                            // 0x0040 (size: 0x8)
    FString Extra;                                                                    // 0x0048 (size: 0x10)
    int32 Phase;                                                                      // 0x0058 (size: 0x4)
    bool bBasisValid;                                                                 // 0x005C (size: 0x1)
    bool bTimeOnly;                                                                   // 0x005D (size: 0x1)
    bool bSubsample;                                                                  // 0x005E (size: 0x1)

}; // Size: 0x60

struct FGeocentricOrbitPoint
{
    FVector TopographicDir;                                                           // 0x0000 (size: 0xC)
    FVector Up;                                                                       // 0x000C (size: 0xC)
    FVector Right;                                                                    // 0x0018 (size: 0xC)
    FAzimuthAltitudeDegrees AzimuthAltitude;                                          // 0x0024 (size: 0x8)
    bool bBasisValid;                                                                 // 0x002C (size: 0x1)

}; // Size: 0x30

struct FGeocentricOrbitResources
{
    class UStaticMesh* MarkerMesh;                                                    // 0x0000 (size: 0x8)
    class UMaterialInterface* MarkerMaterial;                                         // 0x0008 (size: 0x8)
    class UMaterialInterface* TextMaterial;                                           // 0x0010 (size: 0x8)
    class UStaticMesh* VectorMesh;                                                    // 0x0018 (size: 0x8)
    class UMaterialInterface* VectorMaterial;                                         // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FGeocentricOrbitsAdvanced
{
    int32 Samples;                                                                    // 0x0000 (size: 0x4)
    int32 SubSamples;                                                                 // 0x0004 (size: 0x4)
    FVector2D TagScale;                                                               // 0x0008 (size: 0x8)
    float OrbitRadiusMeters;                                                          // 0x0010 (size: 0x4)
    float SplineMeshScale;                                                            // 0x0014 (size: 0x4)
    bool bHideAzimuthAltitude;                                                        // 0x0018 (size: 0x1)
    FColor SunTextColor;                                                              // 0x001C (size: 0x4)
    FColor MoonTextColor;                                                             // 0x0020 (size: 0x4)
    FColor VenusTextColor;                                                            // 0x0024 (size: 0x4)
    FColor MarsTextColor;                                                             // 0x0028 (size: 0x4)
    FColor JupiterTextColor;                                                          // 0x002C (size: 0x4)
    FColor SaturnTextColor;                                                           // 0x0030 (size: 0x4)

}; // Size: 0x34

struct FGeocentricOrbitsShow
{
    bool bSunPath;                                                                    // 0x0000 (size: 0x1)
    bool bShowSunExtra;                                                               // 0x0001 (size: 0x1)
    bool bMoonPath;                                                                   // 0x0002 (size: 0x1)
    bool bShowMoonPhase;                                                              // 0x0003 (size: 0x1)
    bool bVenusPath;                                                                  // 0x0004 (size: 0x1)
    bool bMarsPath;                                                                   // 0x0005 (size: 0x1)
    bool bJupiterPath;                                                                // 0x0006 (size: 0x1)
    bool bSaturnPath;                                                                 // 0x0007 (size: 0x1)

}; // Size: 0x8

struct FLightParameterSmoothingDeltaTime
{
    float DeltaRealTimeSeconds;                                                       // 0x0000 (size: 0x4)
    float DeltaTimeOfDayHours;                                                        // 0x0004 (size: 0x4)
    float DeltaNormalizedTimeHours;                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FLightParameterSmoothingDiscontinuitySettings
{
    float MaxDeltaRealTimeSeconds;                                                    // 0x0000 (size: 0x4)
    float MaxDeltaTimeOfDayHours;                                                     // 0x0004 (size: 0x4)
    float MaxDeltaNormalizedTimeHours;                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FLightParameterSmoothingTime
{
    float RealTime;                                                                   // 0x0000 (size: 0x4)
    FDateTime TimeOfDay;                                                              // 0x0008 (size: 0x8)
    float NormalizedTime;                                                             // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FLightProbeCaptureSetupComputer
{
    FEphemerisDayInfo DayInfo;                                                        // 0x0000 (size: 0x78)
    TArray<FLightProbeCaptureTimeInterval> CaptureTimeIntervals;                      // 0x0078 (size: 0x10)

}; // Size: 0x88

struct FLightProbeCaptureTimeInput
{
    FTimeInput Time;                                                                  // 0x0000 (size: 0xC)
    class UCurveFloat* LerpCurve;                                                     // 0x0010 (size: 0x8)
    bool bFlipLerpCurveT;                                                             // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FLightProbeCaptureTimeInterval
{
    FDateTime CaptureDateTime;                                                        // 0x0000 (size: 0x8)
    float NormalizedStartTime;                                                        // 0x0008 (size: 0x4)
    float DurationHours;                                                              // 0x000C (size: 0x4)
    FRuntimeFloatCurve TimeLerpCurve;                                                 // 0x0010 (size: 0x88)
    bool bFlipTimeLerpCurveT;                                                         // 0x0098 (size: 0x1)

}; // Size: 0xA0

struct FLightProbeCaptureTimeSlot : public FWLightProbesCaptureEvaluator
{
    FLightProbeCaptureSetupComputer Computer;                                         // 0x0008 (size: 0x88)
    FWLightProbesBlendData ProbesBlendData;                                           // 0x0090 (size: 0xC)

}; // Size: 0xA0

struct FManualMoonSetup
{
    EMoonPhaseName Phase;                                                             // 0x0000 (size: 0x1)
    float PhasePercent;                                                               // 0x0004 (size: 0x4)
    float LightingAngle;                                                              // 0x0008 (size: 0x4)
    float SizeFactorPercent;                                                          // 0x000C (size: 0x4)
    float BloodPercent;                                                               // 0x0010 (size: 0x4)
    bool bOverride_Phase;                                                             // 0x0014 (size: 0x1)
    bool bOverride_SizeFactor;                                                        // 0x0015 (size: 0x1)
    bool bOverride_Blood;                                                             // 0x0016 (size: 0x1)

}; // Size: 0x18

struct FMilkyWay
{
    class UStaticMesh* Mesh;                                                          // 0x0000 (size: 0x8)
    class UStaticMeshComponent* MeshComponent;                                        // 0x0008 (size: 0x8)
    TArray<UMaterialInterface*> OriginalMaterials;                                    // 0x0010 (size: 0x10)
    TArray<UMaterialInstanceDynamic*> DynamicMaterials;                               // 0x0020 (size: 0x10)
    float BaseBrightness;                                                             // 0x0030 (size: 0x4)
    float Contrast;                                                                   // 0x0034 (size: 0x4)
    float Desaturation;                                                               // 0x0038 (size: 0x4)
    FLinearColor SolidColor;                                                          // 0x003C (size: 0x10)
    float SolidColorBlend;                                                            // 0x004C (size: 0x4)
    float AlphaEdgePower;                                                             // 0x0050 (size: 0x4)
    class UCurveFloat* MoonBrightnessModifier;                                        // 0x0058 (size: 0x8)
    class UCurveFloat* MoonFadePower;                                                 // 0x0060 (size: 0x8)
    FMilkyWayCorrection Correction;                                                   // 0x0068 (size: 0x10)
    bool bCorrection;                                                                 // 0x0078 (size: 0x1)

}; // Size: 0x80

struct FMilkyWayCorrection
{
    FVector Rotation;                                                                 // 0x0000 (size: 0xC)
    float VCorrect;                                                                   // 0x000C (size: 0x4)

}; // Size: 0x10

struct FMoonDisk
{
    class UProceduralMeshComponent* MeshComponent;                                    // 0x0000 (size: 0x8)
    class UMaterial* BaseMaterial;                                                    // 0x0008 (size: 0x8)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0010 (size: 0x8)
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x0018 (size: 0x8)
    FMoonDiskParameters Parameters;                                                   // 0x0020 (size: 0x38)
    FMoonDiskComputedState CurrentState;                                              // 0x0058 (size: 0x6C)
    FCelestialDiskMeshParameters MeshParameters;                                      // 0x00C4 (size: 0xC)

}; // Size: 0xD0

struct FMoonDiskComputedState
{
    FMoonDiskState State;                                                             // 0x0000 (size: 0x58)
    float Distance;                                                                   // 0x0058 (size: 0x4)
    float size;                                                                       // 0x005C (size: 0x4)
    float Brightness;                                                                 // 0x0060 (size: 0x4)
    float Earthshine;                                                                 // 0x0064 (size: 0x4)
    float MoonCosineRadius;                                                           // 0x0068 (size: 0x4)

}; // Size: 0x6C

struct FMoonDiskParameters
{
    float DayEmissiveTarget;                                                          // 0x0000 (size: 0x4)
    float DayEmissiveMax;                                                             // 0x0004 (size: 0x4)
    float NightEmissiveTarget;                                                        // 0x0008 (size: 0x4)
    float NightEmissiveMax;                                                           // 0x000C (size: 0x4)
    float Earthshine;                                                                 // 0x0010 (size: 0x4)
    float EarthShineMax;                                                              // 0x0014 (size: 0x4)
    float EarthShineWinterFactor;                                                     // 0x0018 (size: 0x4)
    float SunMoonFullWashoutAngle;                                                    // 0x001C (size: 0x4)
    float SunMoonNoWashoutAngle;                                                      // 0x0020 (size: 0x4)
    float AlbedoFloor;                                                                // 0x0024 (size: 0x4)
    float DetailScale;                                                                // 0x0028 (size: 0x4)
    float SpaceLightingPower;                                                         // 0x002C (size: 0x4)
    float size;                                                                       // 0x0030 (size: 0x4)
    float Distance;                                                                   // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FMoonDiskState
{
    FVector MoonDir;                                                                  // 0x0000 (size: 0xC)
    FVector MoonUp;                                                                   // 0x000C (size: 0xC)
    float SizeFactor;                                                                 // 0x0018 (size: 0x4)
    float Phase;                                                                      // 0x001C (size: 0x4)
    FVector Sunlight;                                                                 // 0x0020 (size: 0xC)
    FVector LocalSunLight;                                                            // 0x002C (size: 0xC)
    float UnitSunIntensity;                                                           // 0x0038 (size: 0x4)
    float MoonAltitudeAngle;                                                          // 0x003C (size: 0x4)
    float SunAltitudeAngle;                                                           // 0x0040 (size: 0x4)
    float SunMoonAngle;                                                               // 0x0044 (size: 0x4)
    float SunWashoutStrength;                                                         // 0x0048 (size: 0x4)
    float IllusionScale;                                                              // 0x004C (size: 0x4)
    float BloodFactor;                                                                // 0x0050 (size: 0x4)
    bool bValid;                                                                      // 0x0054 (size: 0x1)

}; // Size: 0x58

struct FMoonPath
{
    FDateTime Date;                                                                   // 0x0000 (size: 0x8)
    FRuntimeFloatCurve MoonAltitudeVsMoonAzimuth;                                     // 0x0008 (size: 0x88)
    FRuntimeCurveVector MoonUpVsMoonAzimuth;                                          // 0x0090 (size: 0x188)
    FRuntimeCurveVector MoonRightVsMoonAzimuth;                                       // 0x0218 (size: 0x188)
    FRuntimeCurveVector MoonAzisVsMoonAltitude;                                       // 0x03A0 (size: 0x188)

}; // Size: 0x528

struct FMoonPathSettings
{
    int32 SamplePoints;                                                               // 0x0000 (size: 0x4)
    float CubicTension;                                                               // 0x0004 (size: 0x4)
    bool bHighAccuracyPosition;                                                       // 0x0008 (size: 0x1)
    bool bTrueTopoCentric;                                                            // 0x0009 (size: 0x1)
    bool bRemoveRedundantKeys;                                                        // 0x000A (size: 0x1)
    bool bCubicInterpolation;                                                         // 0x000B (size: 0x1)

}; // Size: 0xC

struct FNightLightRigLerpParameterAtlas
{
    FLerpParameterAtlas LerpAtlas;                                                    // 0x0000 (size: 0x90)
    float LerpT;                                                                      // 0x0090 (size: 0x4)

}; // Size: 0x98

struct FPlanet
{
    class UProceduralMeshComponent* MeshComponent;                                    // 0x0000 (size: 0x8)
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x0008 (size: 0x8)
    FName Name;                                                                       // 0x0010 (size: 0x8)
    FLinearColor Color;                                                               // 0x0018 (size: 0x10)
    float Brightness;                                                                 // 0x0028 (size: 0x4)
    float DayModulate;                                                                // 0x002C (size: 0x4)
    float SizeModulate;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FPlanetParams
{
    class UMaterialInterface* BaseMaterial;                                           // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FProceduralQuadParams
{
    float XSize;                                                                      // 0x0000 (size: 0x4)
    float YSize;                                                                      // 0x0004 (size: 0x4)
    float DefaultZ;                                                                   // 0x0008 (size: 0x4)
    float UVTiling;                                                                   // 0x000C (size: 0x4)
    bool bUseUVs;                                                                     // 0x0010 (size: 0x1)
    bool bHasCollision;                                                               // 0x0011 (size: 0x1)
    FColor VertexColor;                                                               // 0x0014 (size: 0x4)
    bool bUseVertexColors;                                                            // 0x0018 (size: 0x1)
    bool bCreateNormals;                                                              // 0x0019 (size: 0x1)
    bool bCreateTangents;                                                             // 0x001A (size: 0x1)

}; // Size: 0x1C

struct FSkyStateOverrides
{
    TArray<TWeakObjectPtr<class UObject>> SkyStateOverrides;                          // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSolarDay
{
    FEphemerisDayInfo DayInfo;                                                        // 0x0000 (size: 0x78)
    FRichCurve AzimuthCurve;                                                          // 0x0078 (size: 0x80)
    FRichCurve AltitudeCurve;                                                         // 0x00F8 (size: 0x80)

}; // Size: 0x178

struct FSolarDayCreateParams
{
    int32 Samples;                                                                    // 0x0000 (size: 0x4)
    float ErrorThreshold;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSolarNormalizedTime
{
    float NormalizedTime;                                                             // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FStarrySkyCurveParameters
{
    class UCurveFloat* IntensityMod;                                                  // 0x0000 (size: 0x8)
    class UCurveFloat* MagnitudeCutoff;                                               // 0x0008 (size: 0x8)
    class UCurveFloat* MoonFadeRadius;                                                // 0x0010 (size: 0x8)
    class UCurveFloat* MoonFadeHardness;                                              // 0x0018 (size: 0x8)
    class UCurveFloat* Desaturation;                                                  // 0x0020 (size: 0x8)
    class UCurveFloat* HorizonFadePower;                                              // 0x0028 (size: 0x8)
    float TwinkleIntensity;                                                           // 0x0030 (size: 0x4)
    float TwinkleSpeed;                                                               // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FStarrySkyHighlightParameters
{
    float HighlightIntensity;                                                         // 0x0000 (size: 0x4)
    float HighlightMagnitudeEmphasis;                                                 // 0x0004 (size: 0x4)
    float HighlightDesaturate;                                                        // 0x0008 (size: 0x4)
    float HighlightUseSurge;                                                          // 0x000C (size: 0x4)
    float HighlightSurgeSpeed;                                                        // 0x0010 (size: 0x4)
    float HighlightStarOnlyFactor;                                                    // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FStarrySkyHighlights
{
    TArray<FName> Constellations;                                                     // 0x0000 (size: 0x10)
    TArray<FName> Stars;                                                              // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FStarrySkyParameters
{
    float IntensityMod;                                                               // 0x0000 (size: 0x4)
    float MagnitudeCutoff;                                                            // 0x0004 (size: 0x4)
    float MoonFadeRadius;                                                             // 0x0008 (size: 0x4)
    float MoonFadeHardness;                                                           // 0x000C (size: 0x4)
    float Desaturation;                                                               // 0x0010 (size: 0x4)
    float HorizonFadePower;                                                           // 0x0014 (size: 0x4)
    float TwinkleIntensity;                                                           // 0x0018 (size: 0x4)
    float TwinkleSpeed;                                                               // 0x001C (size: 0x4)

}; // Size: 0x20

struct FSunDisk
{
    class UProceduralMeshComponent* MeshComponent;                                    // 0x0000 (size: 0x8)
    class UMaterial* BaseMaterial;                                                    // 0x0008 (size: 0x8)
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x0010 (size: 0x8)
    FSunDiskParameters Parameters;                                                    // 0x0018 (size: 0x48)
    FSunDiskCorona Corona;                                                            // 0x0060 (size: 0x48)
    FSunDiskOverrides OverrideState;                                                  // 0x00A8 (size: 0x14)
    float OverrideStateLerpAlpha;                                                     // 0x00BC (size: 0x4)
    FSunDiskComputedState CurrentState;                                               // 0x00C0 (size: 0x4C)
    FCelestialDiskMeshParameters MeshParameters;                                      // 0x010C (size: 0xC)

}; // Size: 0x118

struct FSunDiskComputedState
{
    FSunDiskState State;                                                              // 0x0000 (size: 0x1C)
    float Distance;                                                                   // 0x001C (size: 0x4)
    float size;                                                                       // 0x0020 (size: 0x4)
    float BaseScale;                                                                  // 0x0024 (size: 0x4)
    FLinearColor Color;                                                               // 0x0028 (size: 0x10)
    float Desaturation;                                                               // 0x0038 (size: 0x4)
    float Brightness;                                                                 // 0x003C (size: 0x4)
    float HorizonZ;                                                                   // 0x0040 (size: 0x4)
    float CoronaBrightnessFactor;                                                     // 0x0044 (size: 0x4)
    float CoronaAlphaFactor;                                                          // 0x0048 (size: 0x4)

}; // Size: 0x4C

struct FSunDiskCorona
{
    class UProceduralMeshComponent* MeshComponent;                                    // 0x0000 (size: 0x8)
    class UMaterialInterface* BaseMaterial;                                           // 0x0008 (size: 0x8)
    class UMaterialInstanceDynamic* DynamicMaterial;                                  // 0x0010 (size: 0x8)
    class UCurveFloat* BrightnessCurve;                                               // 0x0018 (size: 0x8)
    class UCurveFloat* AlphaCurve;                                                    // 0x0020 (size: 0x8)
    class UCurveFloat* ScaleCurve;                                                    // 0x0028 (size: 0x8)
    FCelestialHaloMeshParameters MeshParameters;                                      // 0x0030 (size: 0x10)
    bool bEnabled;                                                                    // 0x0040 (size: 0x1)

}; // Size: 0x48

struct FSunDiskParameters
{
    bool bAreaBasedEmissive;                                                          // 0x0000 (size: 0x1)
    float BaseSizeEmissive;                                                           // 0x0004 (size: 0x4)
    float MinEmissive;                                                                // 0x0008 (size: 0x4)
    float MaxEmissive;                                                                // 0x000C (size: 0x4)
    float EmissiveFactor;                                                             // 0x0010 (size: 0x4)
    class UCurveFloat* DiskOnlyBrightnessModCurve;                                    // 0x0018 (size: 0x8)
    class UCurveFloat* BrightnessModCurve;                                            // 0x0020 (size: 0x8)
    class UCurveFloat* ColorTempCurve;                                                // 0x0028 (size: 0x8)
    class UCurveLinearColor* ColorCurve;                                              // 0x0030 (size: 0x8)
    bool bManualColoration;                                                           // 0x0038 (size: 0x1)
    bool bBlackBodyColorTemp;                                                         // 0x0039 (size: 0x1)
    bool bNormalizeUnrealColorTemp;                                                   // 0x003A (size: 0x1)
    bool bUseColorTemp;                                                               // 0x003B (size: 0x1)
    bool bUseBrightnessMod;                                                           // 0x003C (size: 0x1)
    float size;                                                                       // 0x0040 (size: 0x4)
    float Distance;                                                                   // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FSunDiskState
{
    FVector SunDir;                                                                   // 0x0000 (size: 0xC)
    float SunAltitudeAngle;                                                           // 0x000C (size: 0x4)
    float SunAzimuthAngle;                                                            // 0x0010 (size: 0x4)
    float SunIllusionScale;                                                           // 0x0014 (size: 0x4)
    bool bValid;                                                                      // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FTimeChangeRequest
{
    FTimeDateChangeValue Year;                                                        // 0x0000 (size: 0x8)
    FTimeDateChangeValue Month;                                                       // 0x0008 (size: 0x8)
    FTimeDateChangeValue Day;                                                         // 0x0010 (size: 0x8)
    FTimeDateChangeValue Hours;                                                       // 0x0018 (size: 0x8)
    FTimeDateChangeValue Minutes;                                                     // 0x0020 (size: 0x8)
    FTimeDateChangeValue Seconds;                                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FTimeController
{
    class UTimeSource* TimeDateSource;                                                // 0x0000 (size: 0x8)
    FDateTime FilteredTime;                                                           // 0x0008 (size: 0x8)
    FTimeLerp TimeTransition;                                                         // 0x0010 (size: 0x98)
    float RateTarget;                                                                 // 0x00A8 (size: 0x4)
    float RateFilter;                                                                 // 0x00AC (size: 0x4)

}; // Size: 0xB0

struct FTimeDateChangeValue
{
    int32 Value;                                                                      // 0x0000 (size: 0x4)
    ETimeDateChangeValueType Type;                                                    // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FTimeDateSourceStack
{
    TArray<UTimeSource*> TimeSources;                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FTimeDateSourceStackVolume
{
    TArray<UTimeSourceVolume*> TimeSources;                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FTimeInput
{
    int32 Hour;                                                                       // 0x0000 (size: 0x4)
    int32 Minute;                                                                     // 0x0004 (size: 0x4)
    EHourAmPm AmPm;                                                                   // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FTimeLerp
{
    FRichCurve ChangeCurve;                                                           // 0x0000 (size: 0x80)
    FDateTime StartTime;                                                              // 0x0080 (size: 0x8)
    float Age;                                                                        // 0x0088 (size: 0x4)
    float CurveDuration;                                                              // 0x008C (size: 0x4)
    float bEaseOut;                                                                   // 0x0090 (size: 0x4)

}; // Size: 0x98

struct FTimeOverrides
{
    TArray<TWeakObjectPtr<class UObject>> TimeOverrides;                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FTimeSourceSlotSetupName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FTimeSourceSlotSetupTime
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FTimeInput Time;                                                                  // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FTimeSourceSlotValidTime
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FDateTime DateTime;                                                               // 0x0008 (size: 0x8)
    FTimespan Duration;                                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FTopographicDirection
{
    FVector Direction;                                                                // 0x0000 (size: 0xC)
    float AzimuthDegrees;                                                             // 0x000C (size: 0x4)
    float AltitudeDegrees;                                                            // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FTopographicObserver
{
    float LatitudeDegrees;                                                            // 0x0000 (size: 0x4)
    float LongitudeDegrees;                                                           // 0x0004 (size: 0x4)
    int32 TimeZone;                                                                   // 0x0008 (size: 0x4)
    float AltitudeMeters;                                                             // 0x000C (size: 0x4)
    float WorldAzimuthOffsetDegrees;                                                  // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FUberExposureColorGrading
{
    uint8 bUseColorSaturation;                                                        // 0x0000 (size: 0x1)
    uint8 bUseColorContrast;                                                          // 0x0000 (size: 0x1)
    uint8 bUseColorGamma;                                                             // 0x0000 (size: 0x1)
    uint8 bUseColorGain;                                                              // 0x0000 (size: 0x1)
    uint8 bUseColorOffset;                                                            // 0x0000 (size: 0x1)
    class UCurveLinearColor* ColorSaturation;                                         // 0x0008 (size: 0x8)
    class UCurveLinearColor* ColorContrast;                                           // 0x0010 (size: 0x8)
    class UCurveLinearColor* ColorGamma;                                              // 0x0018 (size: 0x8)
    class UCurveLinearColor* ColorGain;                                               // 0x0020 (size: 0x8)
    class UCurveLinearColor* ColorOffset;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FUberExposureColorGradingGlobal : public FUberExposureColorGrading
{
}; // Size: 0x30

struct FUberExposureColorGradingGlobalValues : public FUberExposureColorGradingValues
{
}; // Size: 0x50

struct FUberExposureColorGradingHighlights : public FUberExposureColorGrading
{
    uint8 bUseHighlightsMin;                                                          // 0x0030 (size: 0x1)
    class UCurveFloat* HighlightsMin;                                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FUberExposureColorGradingHighlightsValues : public FUberExposureColorGradingValues
{
    FString HighlightsMinValue;                                                       // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FUberExposureColorGradingMidtones : public FUberExposureColorGrading
{
}; // Size: 0x30

struct FUberExposureColorGradingMidtonesValues : public FUberExposureColorGradingValues
{
}; // Size: 0x50

struct FUberExposureColorGradingShadows : public FUberExposureColorGrading
{
    uint8 bUseShadowsMax;                                                             // 0x0030 (size: 0x1)
    class UCurveFloat* ShadowsMax;                                                    // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FUberExposureColorGradingShadowsValues : public FUberExposureColorGradingValues
{
    FString ShadowsMaxValue;                                                          // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FUberExposureColorGradingValues
{
    FString ColorSaturationValue;                                                     // 0x0000 (size: 0x10)
    FString ColorContrastValue;                                                       // 0x0010 (size: 0x10)
    FString ColorGammaValue;                                                          // 0x0020 (size: 0x10)
    FString ColorGainValue;                                                           // 0x0030 (size: 0x10)
    FString ColorOffsetValue;                                                         // 0x0040 (size: 0x10)

}; // Size: 0x50

class ADayNightBasisVolume : public AVolume
{
    class UEphemerisBasis* BasisOverride;                                             // 0x0288 (size: 0x8)
    float Priority;                                                                   // 0x0290 (size: 0x4)
    bool bUnbounded;                                                                  // 0x0294 (size: 0x1)
    bool bEnabled;                                                                    // 0x0295 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x298

class ADayNightMaster : public AActor
{
    class UDayNightMasterComponent* DayNightMaster;                                   // 0x0248 (size: 0x8)
    bool bAutoFindSkyActor;                                                           // 0x0250 (size: 0x1)

}; // Size: 0x258

class ADayNightMasterComputeOnly : public AActor
{
    class UDayNightMasterComponent* DayNightMaster;                                   // 0x0248 (size: 0x8)

}; // Size: 0x250

class ADayNightSky : public AActor
{
    class UDayNightMasterComponent* DayNightMaster;                                   // 0x0250 (size: 0x8)
    class USceneComponent* TrackEyeXYRoot;                                            // 0x0258 (size: 0x8)
    class UGlobalLightingBlendableDayNightSky* GlobalLightingBlendable;               // 0x0260 (size: 0x8)
    float GlobalLightingBlendablePriority;                                            // 0x0268 (size: 0x4)
    FSunDisk SunDisk;                                                                 // 0x0270 (size: 0x118)
    FMoonDisk MoonDisk;                                                               // 0x0388 (size: 0xD0)
    FPlanetParams Planets;                                                            // 0x0458 (size: 0x8)
    FPlanet Venus;                                                                    // 0x0460 (size: 0x38)
    FPlanet Mars;                                                                     // 0x0498 (size: 0x38)
    FPlanet Jupiter;                                                                  // 0x04D0 (size: 0x38)
    FPlanet Saturn;                                                                   // 0x0508 (size: 0x38)
    FMilkyWay MilkyWay;                                                               // 0x0540 (size: 0x80)
    TSoftObjectPtr<class UNiagaraSystem> StarFieldSystem;                             // 0x05C0 (size: 0x28)
    TSoftObjectPtr<class UNiagaraSystem> HighlightStarFieldSystem;                    // 0x05E8 (size: 0x28)
    class UNiagaraStarrySkySwitchableHighlightComponent* StarField;                   // 0x0610 (size: 0x8)
    FStarrySkyCurveParameters MoonParameters;                                         // 0x0618 (size: 0x38)
    FStarrySkyParameters CurrentMoonParameters;                                       // 0x0650 (size: 0x20)
    FVector2D HideStarsNormalizedTime;                                                // 0x0670 (size: 0x8)
    class URenderSettingsBlendDomainAsset* NightSkyVisibilityBlendDomain;             // 0x0678 (size: 0x8)
    float NightSkyVisibilityBlendDomainThreshold;                                     // 0x0680 (size: 0x4)
    bool bEnableSunDisk;                                                              // 0x0684 (size: 0x1)
    bool bUseActorZForWorldOrigin;                                                    // 0x0685 (size: 0x1)
    bool bUseHideStarsNormalizedTime;                                                 // 0x0686 (size: 0x1)
    class UDayNightCompass* Compass;                                                  // 0x0688 (size: 0x8)

    void GetDayNightSky(class UObject* WorldContextObject, class ADayNightSky*& DayNightSkyActor);
    void EditLightRig();
    void EditBasis();
}; // Size: 0x690

class ADayNightVolume : public AVolume
{
    class UEphemerisBasis* OverrideBasis;                                             // 0x0288 (size: 0x8)
    bool bUseMasterDate;                                                              // 0x0290 (size: 0x1)
    FTimeDateSourceStackVolume TimeSourceStack;                                       // 0x0298 (size: 0x10)
    FTimeController TimeController;                                                   // 0x02A8 (size: 0xB0)
    TArray<UEphemerisSubroutine*> EphemerisProgram;                                   // 0x0358 (size: 0x10)
    FEphemerisComputer EphemerisComputer;                                             // 0x0368 (size: 0x148)
    float Priority;                                                                   // 0x04B0 (size: 0x4)
    float BlendRadius;                                                                // 0x04B4 (size: 0x4)
    float BlendWeight;                                                                // 0x04B8 (size: 0x4)
    bool bUnbounded;                                                                  // 0x04BC (size: 0x1)
    bool bEnabled;                                                                    // 0x04BD (size: 0x1)
    bool bAppendToMasterEphemerisProgram;                                             // 0x04BE (size: 0x1)
    float LastUpdate;                                                                 // 0x04C0 (size: 0x4)
    int32 InitializedComputer;                                                        // 0x04C4 (size: 0x4)
    TArray<UEphemerisSubroutine*> AppendedEphemerisProgram;                           // 0x04C8 (size: 0x10)
    bool bMasterTimeApplied;                                                          // 0x04D8 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x4E0

class AUberExposureActor : public AActor
{
    class UUberExposureComponent* Component;                                          // 0x0248 (size: 0x8)

}; // Size: 0x250

class IDayNightEventInterface : public IInterface
{

    void DayNightSunEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate);
    void DayNightMoonEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate);
}; // Size: 0x28

class IDayNightOverrideBasisInterface : public IInterface
{
}; // Size: 0x28

class IDayNightOverrideInterface : public IInterface
{
}; // Size: 0x28

class IDayNightSkyStateOverrideInterface : public IInterface
{
}; // Size: 0x28

class IDayNightTimeOverrideInterface : public IInterface
{
}; // Size: 0x28

class UBlendableDirLightPseudoFadeBase : public UGlobalLightingBlendable
{
    EDayNightTweakDirectionalLightMode Mode;                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

class UBlendableDirLightPseudoFadeCustomBlendableInterval : public UBlendableDirLightPseudoFadeIntervalBase
{
    FDirLightPseudoFadeCustomBlendableInterval Sun;                                   // 0x0038 (size: 0x40)
    FDirLightPseudoFadeCustomBlendableInterval Moon;                                  // 0x0078 (size: 0x40)

}; // Size: 0xB8

class UBlendableDirLightPseudoFadeIntervalBase : public UBlendableDirLightPseudoFadeBase
{
    bool bNormalizedTime;                                                             // 0x0030 (size: 0x1)

}; // Size: 0x38

class UBlendableDirLightPseudoFadeTimeInterval : public UBlendableDirLightPseudoFadeIntervalBase
{
    FDirLightPseudoFadeTimeInterval Sun;                                              // 0x0038 (size: 0x1C)
    FDirLightPseudoFadeTimeInterval Moon;                                             // 0x0054 (size: 0x1C)

}; // Size: 0x70

class UDayLightRig : public UDataAsset
{
    FDayNightLightRigSetup Sun;                                                       // 0x0030 (size: 0x2B8)
    TArray<ULightSettingsModCurve*> AltitudeMods;                                     // 0x02E8 (size: 0x10)
    TArray<ULightSettingsModCurve*> TimeMods;                                         // 0x02F8 (size: 0x10)

}; // Size: 0x308

class UDayNightAtmosphereLightControllerComponent : public UDayNightLightControllerComponent
{
    FDayNightLightSkyAtmosphereComputeParams SkyParams;                               // 0x0288 (size: 0x78)
    class UCurveFloat* Intensity;                                                     // 0x0300 (size: 0x8)
    float BaseIntensityFactor;                                                        // 0x0308 (size: 0x4)
    class UCurveFloat* Desaturation;                                                  // 0x0310 (size: 0x8)
    EDayNightLightControllerOp ColorOp;                                               // 0x0318 (size: 0x1)
    EDayNightLightControllerOp IntensityOp;                                           // 0x0319 (size: 0x1)
    FLinearColor CachedZenithTransmission;                                            // 0x0338 (size: 0x10)
    FVector AllLightsDirection;                                                       // 0x0348 (size: 0xC)
    bool bCheckedLightsSameDirection;                                                 // 0x0354 (size: 0x1)

}; // Size: 0x360

class UDayNightBasicLightControllerComponent : public UDayNightLightControllerComponent
{
    FLinearColor DayColorMod;                                                         // 0x0288 (size: 0x10)
    FLinearColor NightColorMod;                                                       // 0x0298 (size: 0x10)
    class UCurveLinearColor* Night0Day1ColorMod;                                      // 0x02A8 (size: 0x8)
    float SunLightDesaturation;                                                       // 0x02B0 (size: 0x4)
    float DayIntensityMod;                                                            // 0x02B4 (size: 0x4)
    float NightIntensityMod;                                                          // 0x02B8 (size: 0x4)
    FVector2D SunLightMinMaxInensityFactor;                                           // 0x02BC (size: 0x8)
    FDayNightLightControllerDirectionalBoost SunDirectionalBoost;                     // 0x02C4 (size: 0xC)
    float StartNightSunAngle;                                                         // 0x02D0 (size: 0x4)
    float FullNightSunAngle;                                                          // 0x02D4 (size: 0x4)
    uint8 bModulateColor;                                                             // 0x02D8 (size: 0x1)
    uint8 bModulateIntensity;                                                         // 0x02D8 (size: 0x1)
    uint8 bUseSunDirectionalBoost;                                                    // 0x02D8 (size: 0x1)
    uint8 bUseSunLightColor;                                                          // 0x02D8 (size: 0x1)
    uint8 bAttenuateDayIntensityWithSunIntensity;                                     // 0x02D8 (size: 0x1)
    uint8 bUseModColorCurve;                                                          // 0x02D8 (size: 0x1)

}; // Size: 0x2E0

class UDayNightCompass : public USceneComponent
{
    class UMaterialInterface* TextMaterial;                                           // 0x0218 (size: 0x8)
    class UTextRenderComponent* North;                                                // 0x0220 (size: 0x8)
    class UTextRenderComponent* South;                                                // 0x0228 (size: 0x8)
    class UTextRenderComponent* East;                                                 // 0x0230 (size: 0x8)
    class UTextRenderComponent* West;                                                 // 0x0238 (size: 0x8)
    FDayNightCompassParams Params;                                                    // 0x0240 (size: 0x10)

}; // Size: 0x250

class UDayNightCurveLightControllerComponent : public UDayNightLightControllerComponent
{
    class UCurveLinearColor* Color;                                                   // 0x0288 (size: 0x8)
    float Desaturation;                                                               // 0x0290 (size: 0x4)
    class UCurveFloat* Intensity;                                                     // 0x0298 (size: 0x8)
    FDayNightLightControllerDirectionalBoost DirectionalBoost;                        // 0x02A0 (size: 0xC)
    bool bUseDirectionalBoost;                                                        // 0x02AC (size: 0x1)
    EDayNightLightControllerOp ColorOp;                                               // 0x02AD (size: 0x1)
    EDayNightLightControllerOp IntensityOp;                                           // 0x02AE (size: 0x1)

}; // Size: 0x2B0

class UDayNightCustomBlendDomainDay : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainDayNight : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainDayNightAltitudeCurveRemap : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class UCurveFloat* AltitudeRemapCurve;                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UDayNightCustomBlendDomainDayNightAltitudeRemap : public URenderSettingsCustomBlendDomainNoPreCompute
{
    float AltitudeMin;                                                                // 0x0028 (size: 0x4)
    float AltitudeMax;                                                                // 0x002C (size: 0x4)
    float OunputMin;                                                                  // 0x0030 (size: 0x4)
    float OutputMax;                                                                  // 0x0034 (size: 0x4)

}; // Size: 0x38

class UDayNightCustomBlendDomainDayNightBase : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class UDayNightCustomBlendDomainDayNightComputeOnly : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainDayNightMoonAltitudeCurveRemap : public UDayNightCustomBlendDomainDayNightAltitudeCurveRemap
{
}; // Size: 0x30

class UDayNightCustomBlendDomainDayNightMoonAltitudeRemap : public UDayNightCustomBlendDomainDayNightAltitudeRemap
{
}; // Size: 0x38

class UDayNightCustomBlendDomainDayNightMoonDiskVisibility : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainDayNightNormalizedTimeCurve : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class UCurveFloat* NormalizedTimeCurve;                                           // 0x0028 (size: 0x8)
    bool bMirrorAroundNoon;                                                           // 0x0030 (size: 0x1)

}; // Size: 0x38

class UDayNightCustomBlendDomainDayNightSunAltitudeCurveRemap : public UDayNightCustomBlendDomainDayNightAltitudeCurveRemap
{
}; // Size: 0x30

class UDayNightCustomBlendDomainDayNightSunAltitudeRemap : public UDayNightCustomBlendDomainDayNightAltitudeRemap
{
}; // Size: 0x38

class UDayNightCustomBlendDomainDayNightSunDiskVisibility : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainDayNightValid : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainNight : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightCustomBlendDomainNormalizedTime : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UDayNightEVents : public UBlueprintFunctionLibrary
{

    void TimeInputAsTimespan(FTimeInput TimeInput);
    void TimeInputAsFloat(FTimeInput TimeInput);
    void NormalizedTimeAsTimespan(const FSolarNormalizedTime& NormalizedTime);
    void NormalizedTimeAsString(const FSolarNormalizedTime& NormalizedTime);
    void NormalizedTimeAsFloat(const FSolarNormalizedTime& NormalizedTime);
    void MoonPhaseAsString(const EMoonPhaseName& MoonPhase);
    void MoonPhaseAsName(const EMoonPhaseName& MoonPhase);
    void DayNightRemoveGlobalEvents(class UObject* WorldContextObject, FName GlobalEventGroup, FName EventName);
    void DayNightRemoveComponentEvents(class UActorComponent* Component, FName EventName);
    void DayNightRemoveAllGlobalEvents(class UObject* WorldContextObject, FName GlobalEventGroup);
    void DayNightRemoveAllComponentEvents(class UActorComponent* Component);
    void DayNightRemoveAllActorEvents(class AActor* Actor);
    void DayNightRemoveActorEvents(class AActor* Actor, FName EventName);
    void DayNightGlobalRemoveComponentReceiver(class UActorComponent* Component, FName GlobalEventGroup);
    void DayNightGlobalRemoveAllReceivers(class UObject* WorldContextObject, FName GlobalEventGroup);
    void DayNightGlobalRemoveActorReceiver(class AActor* Actor, FName GlobalEventGroup);
    void DayNightGlobalAddComponentReceiver(class UActorComponent* Component, FName GlobalEventGroup);
    void DayNightGlobalAddActorReceiver(class AActor* Actor, FName GlobalEventGroup);
    void DayNightGetGlobalSunsetEvent(FName& Event);
    void DayNightGetGlobalSunriseSunsetEventGroup(FName& EventGroup);
    void DayNightGetGlobalSunriseEvent(FName& Event);
    void DayNightEventsLightsCanStartOn(class UObject* WorldContextObject, bool& bLightsCanStartOn);
    void DayNightEventsIsEditorWorld(class UObject* WorldContextObject, bool& bIsEditorWorld);
    void DayNightEventsCurrentState(class UObject* WorldContextObject, FDayNightEventsCurrentState& CurrentState);
    void DayNightBeginPlayComponentEvents(class UActorComponent* Component);
    void DayNightBeginPlayActorEvents(class AActor* Actor);
    void DayNightAddGlobalTimeEvent(class UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightNormalizedTimeEvent DayNightEvent);
    void DayNightAddGlobalSunEvent(class UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightSunAltitudeEvent DayNightEvent);
    void DayNightAddGlobalSunChangeEvent(class UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightSunAltitudeChangeEvent DayNightEvent);
    void DayNightAddGlobalMoonEvent(class UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightMoonAltitudeEvent DayNightEvent);
    void DayNightAddGlobalGameTimeEvent(class UObject* WorldContextObject, FName GlobalEventGroup, FName EventName, FDayNightGameTimeEvent DayNightEvent);
    void DayNightAddComponentTimeEvent(class UActorComponent* Component, FName EventName, FDayNightNormalizedTimeEvent DayNightEvent);
    void DayNightAddComponentSunEvent(class UActorComponent* Component, FName EventName, FDayNightSunAltitudeEvent DayNightEvent);
    void DayNightAddComponentSunChangeEvent(class UActorComponent* Component, FName EventName, FDayNightSunAltitudeChangeEvent DayNightEvent);
    void DayNightAddComponentMoonEvent(class UActorComponent* Component, FName EventName, FDayNightMoonAltitudeEvent DayNightEvent);
    void DayNightAddComponentGameTimeEvent(class UActorComponent* Component, FName EventName, FDayNightGameTimeEvent DayNightEvent);
    void DayNightAddActorTimeEvent(class AActor* Actor, FName EventName, FDayNightNormalizedTimeEvent DayNightEvent);
    void DayNightAddActorSunEvent(class AActor* Actor, FName EventName, FDayNightSunAltitudeEvent DayNightEvent);
    void DayNightAddActorSunChangeEvent(class AActor* Actor, FName EventName, FDayNightSunAltitudeChangeEvent DayNightEvent);
    void DayNightAddActorMoonEvent(class AActor* Actor, FName EventName, FDayNightMoonAltitudeEvent DayNightEvent);
    void DayNightAddActorGameTimeEvent(class AActor* Actor, FName EventName, FDayNightGameTimeEvent DayNightEvent);
    void DateTimeInputAsDateTime(FDateTimeInput DateTimeInput, bool& Valid);
}; // Size: 0x28

class UDayNightExpHeightFogAdjustments : public UDataAsset
{
    TArray<ULightSettingsModCurve*> AltitudeMods;                                     // 0x0030 (size: 0x10)
    TArray<ULightSettingsModCurve*> NormalizedTimeMods;                               // 0x0040 (size: 0x10)

}; // Size: 0x50

class UDayNightLightControllerComponent : public UAnimatedLightClusterComponentAuto
{
    float UpdateThresholdDegrees;                                                     // 0x0260 (size: 0x4)
    bool bEnabled;                                                                    // 0x0264 (size: 0x1)
    bool bDeepScanChildren;                                                           // 0x0265 (size: 0x1)
    float LastSunAngleUpdate;                                                         // 0x0268 (size: 0x4)

    void IsLightControllerEnabled(bool& bIsControllerEnabled);
    void EnableLightController(bool bEnableController);
}; // Size: 0x290

class UDayNightLightRig : public UDataAsset
{
    class UDayLightRig* Day;                                                          // 0x0030 (size: 0x8)
    class UNightLightRig* Night;                                                      // 0x0038 (size: 0x8)
    float MinimumDirectionalLightIntensity;                                           // 0x0040 (size: 0x4)
    class UCurveFloat* SunAltitudeInfluenceCurve;                                     // 0x0048 (size: 0x8)
    class UCurveFloat* MoonAltitudeInfluenceCurve;                                    // 0x0050 (size: 0x8)
    TArray<ULightSettingsLerpControl*> DayNightLerp;                                  // 0x0058 (size: 0x10)
    class ULightDirectionLerpControl* DayNightLerpDirection;                          // 0x0068 (size: 0x8)
    int32 BlendOps;                                                                   // 0x0070 (size: 0x4)
    TArray<ULightSettingsModCurve*> SunAltitudeMods;                                  // 0x0078 (size: 0x10)
    TArray<ULightSettingsModCurve*> NormalizedTimeMods;                               // 0x0088 (size: 0x10)
    FLightParameterSmoothingDiscontinuitySettings DiscontinuitySettings;              // 0x0098 (size: 0xC)
    TArray<ULightParameterSmoothing*> SmoothingMods;                                  // 0x00A8 (size: 0x10)
    class UDayNightExpHeightFogAdjustments* ExpHeightFogAdjustments;                  // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UDayNightLocalLightControllerComponent : public UDayNightLightControllerComponent
{
    FLinearColor DayColorMod;                                                         // 0x0288 (size: 0x10)
    FLinearColor NightColorMod;                                                       // 0x0298 (size: 0x10)
    class UCurveLinearColor* Night0Day1ColorMod;                                      // 0x02A8 (size: 0x8)
    float DayIntensityMod;                                                            // 0x02B0 (size: 0x4)
    float NightIntensityMod;                                                          // 0x02B4 (size: 0x4)
    float StartNightSunAngle;                                                         // 0x02B8 (size: 0x4)
    float FullNightSunAngle;                                                          // 0x02BC (size: 0x4)
    uint8 bModulateColor;                                                             // 0x02C0 (size: 0x1)
    uint8 bModulateIntensity;                                                         // 0x02C0 (size: 0x1)
    uint8 bUseModColorCurve;                                                          // 0x02C0 (size: 0x1)

}; // Size: 0x2D0

class UDayNightMasterComponent : public UActorComponent
{
    class UEphemerisBasis* ForceWorldBasis;                                           // 0x00D0 (size: 0x8)
    FTimeDateSourceStack TimeSourceStack;                                             // 0x00D8 (size: 0x10)
    FTimeController TimeController;                                                   // 0x00E8 (size: 0xB0)
    TArray<UEphemerisSubroutine*> EphemerisProgram;                                   // 0x0198 (size: 0x10)
    FEphemerisComputer EphemerisComputer;                                             // 0x01A8 (size: 0x148)
    class UDayNightLightRig* DayNightLightRig;                                        // 0x02F0 (size: 0x8)
    FEphemeralSkyState SkyState;                                                      // 0x0300 (size: 0x190)
    FDayNightLightRigResults DayNightLightRigResults;                                 // 0x0490 (size: 0x8A8)
    class ADayNightSky* SkyActorOverride;                                             // 0x0D38 (size: 0x8)
    class UGeocentricOrbitsComponent* DebugOrbits;                                    // 0x0D40 (size: 0x8)
    float LastNormalizedTime;                                                         // 0x0D48 (size: 0x4)

    void GetPointOfInterest(class UObject* WorldContextObject, FName Name, FCelestialPointOfInterest& poi);
    void GetNightZeroToOne(class UObject* WorldContextObject, float& DayNightValue);
    void GetNightZeroDayOne(class UObject* WorldContextObject, float& DayNightValue);
    void GetNightNegOneDayOne(class UObject* WorldContextObject, float& DayNightValue);
    void GetDayZeroToOne(class UObject* WorldContextObject, float& DayNightValue);
    void GetDayNightMaster(class UObject* WorldContextObject, class UDayNightMasterComponent*& DayNightMaster);
    void DayNightGetNormalizedTime(class UObject* WorldContextObject, FSolarNormalizedTime& CurrentTime, bool& Valid);
    void DayNightGetNightZeroToOne(class UObject* WorldContextObject, float& DayNightValue);
    void DayNightGetNightZeroDayOne(class UObject* WorldContextObject, float& DayNightValue);
    void DayNightGetNightNegOneDayOne(class UObject* WorldContextObject, float& DayNightValue);
    void DayNightGetDayZeroToOne(class UObject* WorldContextObject, float& DayNightValue);
}; // Size: 0xD50

class UDayNightMasterComputeOnlyLibrary : public UDataAsset
{
    TSubclassOf<class ADayNightMasterComputeOnly> ComputeDefault;                     // 0x0030 (size: 0x8)
    TArray<FDayNightMasterComputeOnlyPerLevel> LevelOverrides;                        // 0x0038 (size: 0x10)

}; // Size: 0x48

class UDayNightOverrideComponent : public USceneComponent
{
    class UEphemerisBasis* OverrideBasis;                                             // 0x0220 (size: 0x8)
    FTimeDateSourceStackVolume TimeSourceStack;                                       // 0x0228 (size: 0x10)
    FTimeController TimeController;                                                   // 0x0238 (size: 0xB0)
    TArray<UEphemerisSubroutine*> EphemerisProgram;                                   // 0x02E8 (size: 0x10)
    FEphemerisComputer EphemerisComputer;                                             // 0x02F8 (size: 0x148)
    float Priority;                                                                   // 0x0440 (size: 0x4)
    float BlendRadius;                                                                // 0x0444 (size: 0x4)
    float BlendWeight;                                                                // 0x0448 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x044C (size: 0x1)
    uint8 bUnbounded;                                                                 // 0x044C (size: 0x1)
    uint8 bAppendToMasterEphemerisProgram;                                            // 0x044C (size: 0x1)
    float LastUpdate;                                                                 // 0x0450 (size: 0x4)
    int32 InitializedComputer;                                                        // 0x0454 (size: 0x4)
    TArray<UEphemerisSubroutine*> AppendedEphemerisProgram;                           // 0x0458 (size: 0x10)

    void SetPriority(float NewPriority);
}; // Size: 0x470

class UDayNightTemperatureCurveLightControllerComponent : public UDayNightLightControllerComponent
{
    class UCurveFloat* ColorTemp;                                                     // 0x0288 (size: 0x8)
    float Desaturation;                                                               // 0x0290 (size: 0x4)
    class UCurveFloat* Intensity;                                                     // 0x0298 (size: 0x8)
    FDayNightLightControllerDirectionalBoost DirectionalBoost;                        // 0x02A0 (size: 0xC)
    bool bUseDirectionalBoost;                                                        // 0x02AC (size: 0x1)
    EDayNightLightControllerOp ColorOp;                                               // 0x02AD (size: 0x1)
    EDayNightLightControllerOp IntensityOp;                                           // 0x02AE (size: 0x1)
    bool bAccurateColorTemp;                                                          // 0x02AF (size: 0x1)

}; // Size: 0x2B0

class UEphemerisBasis : public UDataAsset
{
    FTopographicObserver TopographicObserver;                                         // 0x0030 (size: 0x14)
    class UCurveFloat* SunAltitudeNightDayCurve;                                      // 0x0048 (size: 0x8)
    class UCurveFloat* NightSkyStrengthCurve;                                         // 0x0050 (size: 0x8)
    class UCurveFloat* SunIllusionCurve;                                              // 0x0058 (size: 0x8)
    class UCurveFloat* MoonIllusionCurve;                                             // 0x0060 (size: 0x8)
    class UDataTable* CelestialPointsOfInterest;                                      // 0x0068 (size: 0x8)
    class UStarCatalog* StarCatalog;                                                  // 0x0070 (size: 0x8)
    bool bSunIllusionCurve;                                                           // 0x0078 (size: 0x1)
    bool bMoonIllusionCurve;                                                          // 0x0079 (size: 0x1)

}; // Size: 0x80

class UEphemerisBasisLibrary : public UDataAsset
{
    class UEphemerisBasis* DefaultBasis;                                              // 0x0030 (size: 0x8)
    TArray<FEphemerisBasisPerLevel> LevelBasis;                                       // 0x0038 (size: 0x10)

}; // Size: 0x48

class UEphemerisSubroutine : public UObject
{
}; // Size: 0x28

class UEphemerisSubroutineAstronomical : public UEphemerisSubroutine
{
    float MoonPeriodDays;                                                             // 0x0028 (size: 0x4)
    bool bOverride_MoonPeriodDays;                                                    // 0x002C (size: 0x1)

}; // Size: 0x30

class UEphemerisSubroutineDynamicIdealMoonPath : public UEphemerisSubroutine
{
    EMoonPathMode AzimuthMode;                                                        // 0x0028 (size: 0x1)
    float AzimuthOffsetDegrees;                                                       // 0x002C (size: 0x4)
    FMoonPathSettings PathSettings;                                                   // 0x0030 (size: 0xC)
    bool bEnabled;                                                                    // 0x003C (size: 0x1)

}; // Size: 0x40

class UEphemerisSubroutineDynamicIdealMoonPathData : public UObject
{
    FMoonPath MoonPath;                                                               // 0x0028 (size: 0x528)

}; // Size: 0x550

class UEphemerisSubroutineFauxMoon : public UEphemerisSubroutine
{
    FDateInput IdealDate;                                                             // 0x0028 (size: 0xC)
    float BaseOffsetDegrees;                                                          // 0x0034 (size: 0x4)
    float OffsetVarianceDegrees;                                                      // 0x0038 (size: 0x4)
    float OffsetPeriodDays;                                                           // 0x003C (size: 0x4)
    float PhasePeriodDays;                                                            // 0x0040 (size: 0x4)
    bool bEnabled;                                                                    // 0x0044 (size: 0x1)
    bool bOverride_PhasePeriodDays;                                                   // 0x0045 (size: 0x1)
    bool bUseIdealDate;                                                               // 0x0046 (size: 0x1)

}; // Size: 0x48

class UEphemerisSubroutineFauxMoonData : public UObject
{
    FEphemerisDayInfo IdealDayInfo;                                                   // 0x0028 (size: 0x78)

}; // Size: 0xA0

class UEphemerisSubroutineFixedIdealMoonPath : public UEphemerisSubroutine
{
    class UFixedIdealMoonPathData* MoonPath;                                          // 0x0028 (size: 0x8)
    EMoonPathMode AzimuthMode;                                                        // 0x0030 (size: 0x1)
    float AzimuthOffsetDegrees;                                                       // 0x0034 (size: 0x4)
    bool bEnabled;                                                                    // 0x0038 (size: 0x1)

}; // Size: 0x40

class UEphemerisSubroutineFixedSunPositions : public UEphemerisSubroutine
{
    class UFixedSunPositions* FixedPositions;                                         // 0x0028 (size: 0x8)
    bool bEnabled;                                                                    // 0x0030 (size: 0x1)

}; // Size: 0x38

class UEphemerisSubroutineForceMoonPhase : public UEphemerisSubroutine
{
    FManualMoonSetup Moon;                                                            // 0x0028 (size: 0x18)
    bool bEnabled;                                                                    // 0x0040 (size: 0x1)

}; // Size: 0x48

class UEphemerisSubroutineGamifyTime : public UObject
{
}; // Size: 0x28

class UEphemerisSubroutineGamifyTimeCurveBase : public UEphemerisSubroutineGamifyTime
{
    FRuntimeFloatCurve ToNormalizedTime;                                              // 0x0028 (size: 0x88)

}; // Size: 0xB0

class UEphemerisSubroutineGamifyTimeDayNightRatio : public UEphemerisSubroutineGamifyTimeCurveBase
{
    float DayToNightRatio;                                                            // 0x00B0 (size: 0x4)

}; // Size: 0xB8

class UEphemerisSubroutineGamifyTimeSunriseSunset : public UEphemerisSubroutineGamifyTimeCurveBase
{
    FTimeInput SunRise;                                                               // 0x00B0 (size: 0xC)
    FTimeInput SunSet;                                                                // 0x00BC (size: 0xC)

}; // Size: 0xC8

class UEphemerisSubroutineIdealSunPath : public UEphemerisSubroutine
{
    FDateInput IdealDate;                                                             // 0x0028 (size: 0xC)
    class UEphemerisSubroutineGamifyTime* GamifyTime;                                 // 0x0038 (size: 0x8)
    class UCurveFloat* RemapNormalizedTime;                                           // 0x0040 (size: 0x8)
    bool bEnabled;                                                                    // 0x0048 (size: 0x1)
    bool bUseRemapNormalizedTime;                                                     // 0x0049 (size: 0x1)
    bool bRemapNormalizedTimeIs12Hour;                                                // 0x004A (size: 0x1)

}; // Size: 0x50

class UEphemerisSubroutineIdealSunPathData : public UObject
{
    FSolarDay SolarDay;                                                               // 0x0028 (size: 0x178)

}; // Size: 0x1A0

class UEphemerisSubroutineMoonOpposesSun : public UEphemerisSubroutine
{
    float OffsetDegrees;                                                              // 0x0028 (size: 0x4)
    bool bEnabled;                                                                    // 0x002C (size: 0x1)

}; // Size: 0x30

class UEphemerisSubroutineMoonPosition : public UEphemerisSubroutine
{
    FRotator Direction;                                                               // 0x0028 (size: 0xC)
    bool bOverride_Direction;                                                         // 0x0034 (size: 0x1)

}; // Size: 0x38

class UEphemerisSubroutineNoNewMoon : public UEphemerisSubroutine
{
    float MinimalPhasePercent;                                                        // 0x0028 (size: 0x4)
    bool bUpdateVisualPhaseOnly;                                                      // 0x002C (size: 0x1)
    bool bEnabled;                                                                    // 0x002D (size: 0x1)

}; // Size: 0x30

class UEphemerisSubroutineSunPosition : public UEphemerisSubroutine
{
    FRotator Direction;                                                               // 0x0028 (size: 0xC)
    bool bOverride_Direction;                                                         // 0x0034 (size: 0x1)

}; // Size: 0x38

class UEphemerisSubroutineTweakDirection : public UEphemerisSubroutine
{
    float TweakAltitude;                                                              // 0x0028 (size: 0x4)
    float TweakAzimuth;                                                               // 0x002C (size: 0x4)
    class UCurveFloat* NormalizedTimeBlend;                                           // 0x0030 (size: 0x8)

}; // Size: 0x38

class UEphemerisSubroutineTweakMoonPosition : public UEphemerisSubroutineTweakDirection
{
    bool bOnlyLightDirection;                                                         // 0x0038 (size: 0x1)

}; // Size: 0x40

class UEphemerisSubroutineTweakSunPosition : public UEphemerisSubroutineTweakDirection
{
    bool bFullSun;                                                                    // 0x0038 (size: 0x1)
    bool bSunDisk;                                                                    // 0x0039 (size: 0x1)
    bool bSunLight;                                                                   // 0x003A (size: 0x1)

}; // Size: 0x40

class UExpHeightFogDayNightTransmuter : public UExpHeightFogTransmuter
{
    class UDayNightExpHeightFogAdjustments* OverrideAdjustments;                      // 0x0028 (size: 0x8)
    bool bEnabled;                                                                    // 0x0030 (size: 0x1)

}; // Size: 0x38

class UFixedIdealMoonPathData : public UDataAsset
{
    FMoonPath MoonPath;                                                               // 0x0030 (size: 0x528)

    void ForceRecompute();
}; // Size: 0x558

class UFixedSunPositions : public UDataAsset
{
    float TransitionTime;                                                             // 0x0030 (size: 0x4)
    float TransitionEaseInOutPower;                                                   // 0x0034 (size: 0x4)
    TArray<FFixedSunPositionInput> SunAltitudes;                                      // 0x0038 (size: 0x10)
    float SunriseDurationMinutes;                                                     // 0x0048 (size: 0x4)
    float NoonDurationHours;                                                          // 0x004C (size: 0x4)
    float SunsetDurationMinutes;                                                      // 0x0050 (size: 0x4)
    float MidnightDurationHours;                                                      // 0x0054 (size: 0x4)
    bool bNoonDuration;                                                               // 0x0058 (size: 0x1)
    bool bSunriseDuration;                                                            // 0x0059 (size: 0x1)
    bool bMidnightDuration;                                                           // 0x005A (size: 0x1)
    bool bSunsetDuration;                                                             // 0x005B (size: 0x1)

}; // Size: 0x60

class UFixedSunPositionsData : public UObject
{
    FEphemerisDayInfo DayInfo;                                                        // 0x0028 (size: 0x78)
    TArray<FFixedSunPosition> Positions;                                              // 0x00A0 (size: 0x10)
    FTimespan TransitionTime;                                                         // 0x00B0 (size: 0x8)
    float TransitionEaseInOutPower;                                                   // 0x00B8 (size: 0x4)

}; // Size: 0xC0

class UGeocentricOrbitsComponent : public USceneComponent
{
    FGeocentricOrbitsShow Show;                                                       // 0x0218 (size: 0x8)
    FGeocentricOrbitsAdvanced Advanced;                                               // 0x0220 (size: 0x34)
    FDateTime ComputedForDate;                                                        // 0x0258 (size: 0x8)
    FTopographicObserver ComputedForTopographicObserver;                              // 0x0260 (size: 0x14)
    class UStaticMesh* SplineMesh;                                                    // 0x0278 (size: 0x8)
    class UMaterialInterface* SunSplineMeshMaterial;                                  // 0x0280 (size: 0x8)
    class UMaterialInterface* MoonSplineMeshMaterial;                                 // 0x0288 (size: 0x8)
    class UMaterialInterface* VenusSplineMeshMaterial;                                // 0x0290 (size: 0x8)
    class UMaterialInterface* MarsSplineMeshMaterial;                                 // 0x0298 (size: 0x8)
    class UMaterialInterface* JupiterSplineMeshMaterial;                              // 0x02A0 (size: 0x8)
    class UMaterialInterface* SaturnSplineMeshMaterial;                               // 0x02A8 (size: 0x8)
    FGeocentricOrbit SunPath;                                                         // 0x02B0 (size: 0x68)
    FGeocentricOrbit MoonPath;                                                        // 0x0318 (size: 0x68)
    FGeocentricOrbit VenusPath;                                                       // 0x0380 (size: 0x68)
    FGeocentricOrbit MarsPath;                                                        // 0x03E8 (size: 0x68)
    FGeocentricOrbit JupiterPath;                                                     // 0x0450 (size: 0x68)
    FGeocentricOrbit SaturnPath;                                                      // 0x04B8 (size: 0x68)
    FGeocentricOrbitResources OrbitResources;                                         // 0x0520 (size: 0x28)

}; // Size: 0x550

class UGlobalLightingBlendableDayNight : public UGlobalLightingBlendableDayNightBase
{
}; // Size: 0x30

class UGlobalLightingBlendableDayNightBase : public UGlobalLightingBlendable
{
    bool bDisable;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class UGlobalLightingBlendableDayNightInheritMoon : public UGlobalLightingBlendableDayNightBase
{
    FManualMoonSetup Moon;                                                            // 0x0030 (size: 0x18)
    bool bForceTimeToMidnight;                                                        // 0x0048 (size: 0x1)

}; // Size: 0x50

class UGlobalLightingBlendableDayNightInheritSun : public UGlobalLightingBlendableDayNightBase
{
    EDayNightInheritSunMode Mode;                                                     // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableDayNightOverrideMoon : public UGlobalLightingBlendableDayNightBase
{
    FManualMoonSetup Moon;                                                            // 0x0030 (size: 0x18)
    bool bMoonIsSecondaryDirectionalLight;                                            // 0x0048 (size: 0x1)

}; // Size: 0x50

class UGlobalLightingBlendableDayNightSky : public UGlobalLightingBlendableBase
{
    bool bDisableSkySunDisk;                                                          // 0x0028 (size: 0x1)
    bool bDisableSkyMoonDisk;                                                         // 0x0029 (size: 0x1)

}; // Size: 0x30

class UGlobalLightingBlendableTweakDirectionalLight : public UGlobalLightingBlendableDayNightBase
{
    EDayNightTweakDirectionalLightMode Mode;                                          // 0x0030 (size: 0x1)
    float TweakAltitude;                                                              // 0x0034 (size: 0x4)
    float TweakAzimuth;                                                               // 0x0038 (size: 0x4)
    FDirectionalLightBasicParametersOverride LightParams;                             // 0x003C (size: 0x28)
    FDirectionalLightShaftsOverride LightShafts;                                      // 0x0064 (size: 0x28)
    FDirectionalLightShadowsOverride Shadows;                                         // 0x008C (size: 0x20)

}; // Size: 0xB0

class UGlobalSubsurfaceModComponent : public UActorComponent
{
    class UMaterialParameterCollection* GlobalSubsurfaceMPC;                          // 0x00D0 (size: 0x8)
    class UCurveFloat* GlobalSubsurfaceCurve;                                         // 0x00D8 (size: 0x8)
    float CurrentModValue;                                                            // 0x00E0 (size: 0x4)
    bool bOutdoorsOnly;                                                               // 0x00E4 (size: 0x1)
    bool bDisable;                                                                    // 0x00E5 (size: 0x1)

}; // Size: 0xE8

class ULightDirectionEase : public ULightDirectionLerpControl
{
    ELerpEasingType Easing;                                                           // 0x0030 (size: 0x1)
    float BlendExp;                                                                   // 0x0034 (size: 0x4)

}; // Size: 0x38

class ULightDirectionLerpBinary : public ULightDirectionLerpControl
{
    bool bInvert;                                                                     // 0x0030 (size: 0x1)

}; // Size: 0x38

class ULightDirectionLerpControl : public UObject
{
    bool bEnabled;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class ULightDirectionLerpCurve : public ULightDirectionLerpControl
{
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULightDirectionLerpIfNotZero : public ULightDirectionLerpBinary
{
    float Tolerance;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightDirectionLerpIfOne : public ULightDirectionLerpBinary
{
    float Tolerance;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightDirectionLerpOnOff : public ULightDirectionLerpBinary
{
    float Cutoff;                                                                     // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightParameterSmoothing : public UObject
{
    TArray<EGlobalLightRigModParam> ModParamSet;                                      // 0x0028 (size: 0x10)
    ELightParameterSmoothingTimeSource TimeSource;                                    // 0x0038 (size: 0x1)
    ELightParameterSmoothingTimeBase TimeBase;                                        // 0x0039 (size: 0x1)
    class UCurveFloat* TimeBlendCurve;                                                // 0x0040 (size: 0x8)
    ELightParameterTimeBlendInput TimeBlendCurveInput;                                // 0x0048 (size: 0x1)
    bool bEnabled;                                                                    // 0x0049 (size: 0x1)

}; // Size: 0x50

class ULightParameterSmoothingFilter : public ULightParameterSmoothing
{
    float TimeConstant;                                                               // 0x0050 (size: 0x4)

}; // Size: 0x58

class ULightParameterSmoothingLinear : public ULightParameterSmoothing
{
    float Rate;                                                                       // 0x0050 (size: 0x4)

}; // Size: 0x58

class ULightProbeCaptureLocalFixedSetup : public UWLightProbesVolumeCaptureSetup
{
    FLightProbeCaptureSetupComputer Computer;                                         // 0x0028 (size: 0x88)

}; // Size: 0xB0

class ULightProbeCaptureLocalSetup : public UWLightProbesVolumeCaptureSetup
{
    class ULightProbeCaptureSetup* CaptureSetup;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULightProbeCaptureSetup : public UDataAsset
{
    FLightProbeCaptureSetupComputer Computer;                                         // 0x0030 (size: 0x88)

}; // Size: 0xB8

class ULightSettingsEase : public ULightSettingsLerpControl
{
    ELerpEasingType Easing;                                                           // 0x0030 (size: 0x1)
    float BlendExp;                                                                   // 0x0034 (size: 0x4)

}; // Size: 0x38

class ULightSettingsLerpBinary : public ULightSettingsLerpControl
{
    bool bInvert;                                                                     // 0x0030 (size: 0x1)

}; // Size: 0x38

class ULightSettingsLerpControl : public UObject
{
    EGlobalLightRigModParam ModParam;                                                 // 0x0028 (size: 0x1)
    ELightRigCurveParam Param;                                                        // 0x0029 (size: 0x1)
    bool bEnabled;                                                                    // 0x002A (size: 0x1)

}; // Size: 0x30

class ULightSettingsLerpCurve : public ULightSettingsLerpControl
{
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class ULightSettingsLerpIfNotZero : public ULightSettingsLerpBinary
{
    float Tolerance;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightSettingsLerpIfOne : public ULightSettingsLerpBinary
{
    float Tolerance;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightSettingsLerpOnOff : public ULightSettingsLerpBinary
{
    float Cutoff;                                                                     // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightSettingsModColorBase : public ULightSettingsModCurve
{
}; // Size: 0x30

class ULightSettingsModColorConstant : public ULightSettingsModColorBase
{
    FLinearColor Color;                                                               // 0x0030 (size: 0x10)
    ELightRigCurveLinearColorType ColorType;                                          // 0x0040 (size: 0x1)

}; // Size: 0x48

class ULightSettingsModColorCurve : public ULightSettingsModColorBase
{
    class UCurveLinearColor* Curve;                                                   // 0x0030 (size: 0x8)
    ELightRigCurveLinearColorType ColorType;                                          // 0x0038 (size: 0x1)

}; // Size: 0x40

class ULightSettingsModColorThreshold : public ULightSettingsModColorBase
{
    class ULightSettingsModThreshold* Threshold;                                      // 0x0030 (size: 0x8)
    FLinearColor ColorAbove;                                                          // 0x0038 (size: 0x10)
    FLinearColor ColorBelow;                                                          // 0x0048 (size: 0x10)
    ELightRigCurveLinearColorType ColorType;                                          // 0x0058 (size: 0x1)

}; // Size: 0x60

class ULightSettingsModCurve : public UObject
{
    EGlobalLightRigModParam ModParam;                                                 // 0x0028 (size: 0x1)
    ELightRigCurveParam Param;                                                        // 0x0029 (size: 0x1)
    ELightRigMode Mode;                                                               // 0x002A (size: 0x1)
    ELightRigCurveType Type;                                                          // 0x002B (size: 0x1)
    bool bEnabled;                                                                    // 0x002C (size: 0x1)

}; // Size: 0x30

class ULightSettingsModFloatBase : public ULightSettingsModCurve
{
    ELightRigCurveColorConversionType ColorConversion;                                // 0x0030 (size: 0x1)

}; // Size: 0x38

class ULightSettingsModFloatConstant : public ULightSettingsModFloatBase
{
    float Value;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x40

class ULightSettingsModFloatCurve : public ULightSettingsModFloatBase
{
    class UCurveFloat* Curve;                                                         // 0x0038 (size: 0x8)

}; // Size: 0x40

class ULightSettingsModFloatThreshold : public ULightSettingsModFloatBase
{
    class ULightSettingsModThreshold* Threshold;                                      // 0x0038 (size: 0x8)
    float ValueAbove;                                                                 // 0x0040 (size: 0x4)
    float ValueBelow;                                                                 // 0x0044 (size: 0x4)

}; // Size: 0x48

class ULightSettingsModSunColor : public ULightSettingsModColorBase
{
    FGlobalLightingSunColorParams Params;                                             // 0x0030 (size: 0x24)

}; // Size: 0x58

class ULightSettingsModSunLuminance : public ULightSettingsModFloatBase
{
    FGlobalLightingSunColorParams Params;                                             // 0x0038 (size: 0x24)

}; // Size: 0x60

class ULightSettingsModThreshold : public UObject
{
}; // Size: 0x28

class ULightSettingsModThresholdBlendable : public ULightSettingsModThreshold
{
    FGlobalLightingCustomBlendableNameScalar Blendable;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class ULightSettingsModThresholdConsoleVariableAltitude : public ULightSettingsModThresholdConsoleVariableBase
{
}; // Size: 0x38

class ULightSettingsModThresholdConsoleVariableBase : public ULightSettingsModThreshold
{
    FName ConsoleVariableName;                                                        // 0x0028 (size: 0x8)
    float ConsoleVariableDefaultValue;                                                // 0x0030 (size: 0x4)
    bool bCreateConsoleVariableIfMissing;                                             // 0x0034 (size: 0x1)

}; // Size: 0x38

class ULightSettingsModThresholdConstantAltitude : public ULightSettingsModThreshold
{
    float AltitudeThreshold;                                                          // 0x0028 (size: 0x4)

}; // Size: 0x30

class UNiagaraStarrySkyComponent : public UActorComponent
{
    class UNiagaraSystem* StarrySkySystem;                                            // 0x00D0 (size: 0x8)
    bool bDestroySystemWhenHidden;                                                    // 0x00D8 (size: 0x1)
    class UNiagaraComponent* StarrySkyComponent;                                      // 0x00E0 (size: 0x8)
    class UMaterialParameterCollection* StarrySkyMPC;                                 // 0x00E8 (size: 0x8)

    void SetSystem(class UNiagaraSystem* NiagaraSystem);
    void LoadSystem(TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem);
    void IsLoadedSystem(TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem);
}; // Size: 0xF0

class UNiagaraStarrySkyHighlightComponent : public UNiagaraStarrySkyComponent
{
    class UStarCatalog* StarCatalog;                                                  // 0x00F0 (size: 0x8)
    FStarrySkyHighlights Highlights;                                                  // 0x00F8 (size: 0x20)
    float HighlightModulate;                                                          // 0x0118 (size: 0x4)
    FStarrySkyHighlightParameters HighlightParameters;                                // 0x011C (size: 0x18)

    void SupportedHighlightConstellations(int32& Constellations);
    void SetHighlightStar(FName StarName);
    void SetHighlights(TArray<FName> ConstellationNames, FName StarName);
    void SetHighlightConstellations(TArray<FName> ConstellationNames);
    void SetHighlightConstellation(FName ConstellationName);
    void SetHighlight(FName ConstellationName, FName StarName);
    void ClearHighlights();
    void ClearHighlightConstellations();
}; // Size: 0x138

class UNiagaraStarrySkySwitchableHighlightComponent : public UNiagaraStarrySkyComponent
{
    class UStarCatalog* StarCatalog;                                                  // 0x00F0 (size: 0x8)
    FStarrySkyHighlights CurrentHighlights;                                           // 0x00F8 (size: 0x20)
    float HighlightModulate;                                                          // 0x0118 (size: 0x4)
    FStarrySkyHighlightParameters CurrentHighlightParameters;                         // 0x011C (size: 0x18)
    class UNiagaraSystem* HighlightStarrySkySystem;                                   // 0x0138 (size: 0x8)
    bool bUseCameraAsOriginForHighlighting;                                           // 0x0140 (size: 0x1)
    ESwitchableStarrySkyMode CurrentMode;                                             // 0x0141 (size: 0x1)
    bool bHighlightForDefocus;                                                        // 0x0142 (size: 0x1)

    void SupportedHighlightConstellations(int32& Constellations);
    void StarrySkyStartHighlightings(class UObject* WorldContextObject, TArray<FName> HighlightConstellationNames, FName HighlightStarName, float InitialModulate);
    void StarrySkyStartHighlighting(class UObject* WorldContextObject, FName HighlightConstellationName, FName HighlightStarName, float InitialModulate);
    void StarrySkySetHighlightParameters(class UObject* WorldContextObject, FStarrySkyHighlightParameters Parameters);
    void StarrySkySetHighlightModulate(class UObject* WorldContextObject, float Modulate);
    void StarrySkyEndHighlighting(class UObject* WorldContextObject);
    void SetMode(ESwitchableStarrySkyMode Mode);
    void SetHighlightSystem(class UNiagaraSystem* NiagaraSystem);
    void SetHighlightStar(FName StarName);
    void SetHighlights(TArray<FName> ConstellationNames, FName StarName);
    void SetHighlightConstellations(TArray<FName> ConstellationNames);
    void SetHighlightConstellation(FName ConstellationName);
    void SetHighlight(FName ConstellationName, FName StarName);
    void LoadHighlightSystem(TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem);
    void IsHighlightLoadedSystem(TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem);
    void GetMode(ESwitchableStarrySkyMode& Mode);
    void ClearHighlights();
    void ClearHighlightConstellations();
}; // Size: 0x148

class UNightLightRig : public UDataAsset
{
    FDayNightLightRigOverride NewMoon;                                                // 0x0030 (size: 0x2F0)
    FDayNightLightRigOverride FullMoon;                                               // 0x0320 (size: 0x2F0)
    TArray<ULightSettingsLerpControl*> PhaseLerp;                                     // 0x0610 (size: 0x10)
    TArray<ULightSettingsModCurve*> AltitudeMods;                                     // 0x0620 (size: 0x10)
    TArray<ULightSettingsModCurve*> SunAltitudeMods;                                  // 0x0630 (size: 0x10)
    TArray<ULightSettingsModCurve*> SunTimeMods;                                      // 0x0640 (size: 0x10)

}; // Size: 0x650

class UProbeNightLightRig : public UDataAsset
{
    EProbeNightLightMoonDirection DirectionMode;                                      // 0x0030 (size: 0x1)
    FRotator FixedDirection;                                                          // 0x0034 (size: 0xC)
    FManualMoonSetup MoonSetup;                                                       // 0x0040 (size: 0x18)
    FDayNightLightRigOverride ProbeNight;                                             // 0x0058 (size: 0x2F0)
    TArray<ULightSettingsModCurve*> AltitudeMods;                                     // 0x0348 (size: 0x10)
    TArray<ULightSettingsModCurve*> SunAltitudeMods;                                  // 0x0358 (size: 0x10)
    TArray<ULightSettingsModCurve*> SunTimeMods;                                      // 0x0368 (size: 0x10)
    bool bUseMoonSetup;                                                               // 0x0378 (size: 0x1)
    bool bUseLightRig;                                                                // 0x0379 (size: 0x1)

}; // Size: 0x380

class USkyAtmosphereColorationCompute : public UBlueprintFunctionLibrary
{

    void SkySunInfo(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FDayNightLightSkyAtmosphereComputeDirLight& SunInfo);
    void SkyMoonInfo(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FDayNightLightSkyAtmosphereComputeDirLight& MoonInfo);
    void SkyDirectionalInfo(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FDayNightLightSkyAtmosphereComputeDirLight& DirectionalLightInfo);
    void SkyColorsLitPacked(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, const TArray<FVector>& Directions, TArray<FLinearColor>& SkyColorsRGBIntensityAs);
    void SkyColorsLitCompute(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, const TArray<FVector>& Directions, TArray<FLinearColor>& SkyColors, ESkyAtmosphereColorationComputeType ComputeType, ESkyAtmosphereColorationComputeOutput OutputType);
    void SkyColorsLitComposited(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, const TArray<FVector>& Directions, TArray<FLinearColor>& SkyColors);
    void SkyColorsLit(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, const TArray<FVector>& Directions, TArray<FLinearColor>& SkyColors, TArray<float>& SkyIntensites);
    void SkyColorSamplingDirection(FDayNightLightSkyAtmosphereComputeSampleDirectionParams DirectionParams, FVector Direction, FVector& SamplingDirection);
    void SkyColorLitCompute(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FVector Direction, FLinearColor& SkyColor, ESkyAtmosphereColorationComputeType ComputeType, ESkyAtmosphereColorationComputeOutput OutputType);
    void SkyColorLit(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FVector Direction, FLinearColor& SkyColor, float& SkyIntensity);
    void SkyColorBase(class UObject* WorldContextObject, FDayNightLightSkyAtmosphereComputeParams Params, FVector Direction, FLinearColor& SkyColor);
    void SetupDebugPrimitive(class UPrimitiveComponent* Component, bool bIsSelectable, bool bShowInReflections);
}; // Size: 0x28

class USkyStateOverride : public UObject
{
}; // Size: 0x30

class USkyStateOverrideBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void RegisterSkyStateOverride(class UObject* WorldContextObject, const class USkyStateOverride* SkyStateOverride, bool& bSuccess);
    void IsSkyStateOverrideRegistered(class UObject* WorldContextObject, const class USkyStateOverride* SkyStateOverride, bool& bRegistered);
    void DeregisterSkyStateOverride(class UObject* WorldContextObject, const class USkyStateOverride* SkyStateOverride);
}; // Size: 0x28

class USkyStateOverrideCelestialPointOfInterestAlignTo : public USkyStateOverride
{
    FCelestialPointOfInterestName PointOfInterest;                                    // 0x0030 (size: 0x8)
    FVector SlerpUp;                                                                  // 0x0038 (size: 0xC)
    float Priority;                                                                   // 0x0044 (size: 0x4)
    bool bUseSlerp;                                                                   // 0x0048 (size: 0x1)
    bool bEnabled;                                                                    // 0x0049 (size: 0x1)

    void SetPointOfInterestName(FName NewPointOfInterest);
    void SetPointOfInterest(FCelestialPointOfInterestName NewPointOfInterest);
    void GetPointOfInterestName(FName& CurrentPointOfInterest);
    void GetPointOfInterest(FCelestialPointOfInterestName& CurrentPointOfInterest);
}; // Size: 0x50

class USkyStateOverrideCelestialPointOfInterestAlignToRotator : public USkyStateOverrideCelestialPointOfInterestAlignTo
{
    FRotator OrientTo;                                                                // 0x0050 (size: 0xC)
    FRotator Extra;                                                                   // 0x005C (size: 0xC)
    bool bExtraRotation;                                                              // 0x0068 (size: 0x1)

    void SetOrientTo(FRotator NewOrientTo);
    void SetExtraRotation(FRotator NewExtra);
    void GetOrientTo(FRotator& CurrentOrientTo);
    void GetExtraRotation(FRotator& CurrentExtra, bool& bHasExtra);
    void ClearExtraRotation();
}; // Size: 0x70

class USkyStateOverrideCelestialSphereRotator : public USkyStateOverride
{
    FRotator Rotator;                                                                 // 0x0030 (size: 0xC)
    float Priority;                                                                   // 0x003C (size: 0x4)
    bool bEnabled;                                                                    // 0x0040 (size: 0x1)

}; // Size: 0x48

class USkyStateOverrideComponent : public UActorComponent
{
    class USkyStateOverride* SkyStateOverride;                                        // 0x00D8 (size: 0x8)
    bool bEnabled;                                                                    // 0x00E0 (size: 0x1)
    float ComponentLerpAlpha;                                                         // 0x00E4 (size: 0x4)

    void Valid(bool& bValid);
    void SetLerpAlpha(float LerpAlpha);
    void SetEnabled(bool bEnable);
    void IsEnabled(bool& bEnable);
    void HasLerpAlpha(bool& bHasLerpAlpha);
    void GetLerpAlpha(float& LerpAlpha);
    void DisableLerpAlpha();
    void CanUseLerpAlpha(bool& bUseLerpAlpha);
}; // Size: 0xE8

class USkyStateOverrideHideMoon : public USkyStateOverride
{
    float Priority;                                                                   // 0x0030 (size: 0x4)
    bool bEnabled;                                                                    // 0x0034 (size: 0x1)

}; // Size: 0x38

class UTimeOverrideBase : public UObject
{

    void TimeOverrideSetTime(FTimespan Time, bool& bSupported);
    void TimeOverrideSetNormalizedTime(float Time, bool& bSupported);
    void TimeOverrideSetEnable(bool bEnable, bool& bSupported);
    void TimeOverrideSetDateTime(FDateTime DateTime, bool& bSupported);
    void TimeOverrideIsEnabled(bool& bEnabled);
    void TimeOverrideHasTime(bool& bSupported);
    void TimeOverrideHasNormalizedTime(bool& bSupported);
    void TimeOverrideHasDateTime(bool& bSupported);
    void TimeOverrideGetTime(FTimespan& CurrentTime, bool& bSupported);
    void TimeOverrideGetPriority(float& Priority);
    void TimeOverrideGetNormalizedTime(float& CurrentNormalizedTime, bool& bSupported);
    void TimeOverrideGetDateTime(FDateTime& CurrentDateTime, bool& bSupported);
    void TimeOverrideCanSetTime(bool& bSupported);
    void TimeOverrideCanSetNormalizedTime(bool& bSupported);
    void TimeOverrideCanSetEnable(bool& bSupported);
    void TimeOverrideCanSetDateTime(bool& bSupported);
}; // Size: 0x30

class UTimeOverrideBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void RegisterTimeOverride(class UObject* WorldContextObject, const class UTimeOverrideBase* TimeOverride, bool& bSuccess);
    void IsTimeOverrideRegistered(class UObject* WorldContextObject, const class UTimeOverrideBase* TimeOverride, bool& bRegistered);
    void DeregisterTimeOverride(class UObject* WorldContextObject, const class UTimeOverrideBase* TimeOverride);
}; // Size: 0x28

class UTimeOverrideComponent : public UActorComponent
{
    class UTimeOverrideBase* TimeOverride;                                            // 0x00D8 (size: 0x8)
    bool bEnabled;                                                                    // 0x00E0 (size: 0x1)
    float ComponentLerpAlpha;                                                         // 0x00E4 (size: 0x4)

    void Valid(bool& bValid);
    void SetLerpAlpha(float LerpAlpha);
    void SetEnabled(bool bEnable);
    void IsEnabled(bool& bEnable);
    void HasLerpAlpha(bool& bHasLerpAlpha);
    void GetLerpAlpha(float& LerpAlpha);
    void DisableLerpAlpha();
    void CanUseLerpAlpha(bool& bUseLerpAlpha);
}; // Size: 0xE8

class UTimeOverrideDateTime : public UTimeOverrideBase
{
}; // Size: 0x30

class UTimeOverrideDateTimeInput : public UTimeOverrideDateTime
{
    FDateTimeInput DateTime;                                                          // 0x0030 (size: 0x18)
    float Priority;                                                                   // 0x0048 (size: 0x4)
    bool bEnabled;                                                                    // 0x004C (size: 0x1)

}; // Size: 0x50

class UTimeOverrideDateTimeRaw : public UTimeOverrideDateTime
{
    FDateTime DateTime;                                                               // 0x0030 (size: 0x8)
    float Priority;                                                                   // 0x0038 (size: 0x4)
    bool bEnabled;                                                                    // 0x003C (size: 0x1)

    void TimeOverrideDateTimeCreate(class UObject* Owner, const class UTimeOverrideDateTimeRaw*& TimeOverride, FDateTime CreateDateTime, float CreatePriority, bool bCreateEnabled, bool bIsTransient);
}; // Size: 0x40

class UTimeOverrideTimeHours : public UTimeOverrideTimeOnly
{
    float Time;                                                                       // 0x0030 (size: 0x4)
    ETimeOverrideType Type;                                                           // 0x0034 (size: 0x1)
    float Priority;                                                                   // 0x0038 (size: 0x4)
    bool bEnabled;                                                                    // 0x003C (size: 0x1)

    void TimeOverrideTimeHoursCreate(class UObject* Owner, const class UTimeOverrideTimeHours*& TimeOverride, float CreateTime, ETimeOverrideType CreateType, float CreatePriority, bool bCreateEnabled, bool bIsTransient);
}; // Size: 0x40

class UTimeOverrideTimeInput : public UTimeOverrideTimeOnly
{
    FTimeInput Time;                                                                  // 0x0030 (size: 0xC)
    ETimeOverrideType Type;                                                           // 0x003C (size: 0x1)
    float Priority;                                                                   // 0x0040 (size: 0x4)
    bool bEnabled;                                                                    // 0x0044 (size: 0x1)

}; // Size: 0x48

class UTimeOverrideTimeOnly : public UTimeOverrideBase
{
}; // Size: 0x30

class UTimeOverrideTimeSlot : public UTimeOverrideTimeOnly
{
    class UTimeSourceSlotSetup* Setup;                                                // 0x0030 (size: 0x8)
    FTimeSourceSlotSetupName Slot;                                                    // 0x0038 (size: 0x8)
    float Priority;                                                                   // 0x0040 (size: 0x4)

}; // Size: 0x48

class UTimeSource : public UObject
{
}; // Size: 0x28

class UTimeSourceCSVDump : public UTimeSourceLocal
{
    bool bEnabled;                                                                    // 0x0038 (size: 0x1)
    FDateTimeInput DateTime;                                                          // 0x003C (size: 0x18)
    float DurationHours;                                                              // 0x0054 (size: 0x4)
    float IntervalMinutes;                                                            // 0x0058 (size: 0x4)
    FDayNightCSVReportOptions Show;                                                   // 0x005C (size: 0x24)
    FString OverrideFilename;                                                         // 0x0080 (size: 0x10)
    float Rate;                                                                       // 0x0090 (size: 0x4)
    bool bCapture;                                                                    // 0x0094 (size: 0x1)

}; // Size: 0x98

class UTimeSourceCharacterCreator : public UTimeSourceVolume
{
    FDateInput BaseDate;                                                              // 0x0028 (size: 0xC)
    float Time;                                                                       // 0x0034 (size: 0x4)

    void SetPreviewTime(float globalTime);
    void PreviewDisabled(bool& Disabled);
    void GetPreviewTime(float& globalTime);
    void EditorForceUpdate();
    void DisablePreview();
}; // Size: 0x38

class UTimeSourceFromDateTime : public UTimeSourceLocal
{
    FDateTimeInput DateTime;                                                          // 0x0038 (size: 0x18)
    float Rate;                                                                       // 0x0050 (size: 0x4)
    bool bUseRate;                                                                    // 0x0054 (size: 0x1)
    bool bEnabled;                                                                    // 0x0055 (size: 0x1)

    void EditorForceUpdate();
}; // Size: 0x58

class UTimeSourceFromScenario : public UTimeSourceLocal
{
    FDataTableRowHandle Scenario;                                                     // 0x0038 (size: 0x10)
    float Rate;                                                                       // 0x0048 (size: 0x4)
    bool bUseRate;                                                                    // 0x004C (size: 0x1)

    void EditorForceUpdate();
}; // Size: 0x50

class UTimeSourceLightProbeCapture : public UTimeSource
{
    class ULightProbeCaptureSetup* CaptureSetup;                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTimeSourceLocal : public UTimeSourceVolume
{
    FDateTime CurrentTime;                                                            // 0x0028 (size: 0x8)
    float CurrentRate;                                                                // 0x0030 (size: 0x4)

}; // Size: 0x38

class UTimeSourceNow : public UTimeSourceLocal
{
}; // Size: 0x38

class UTimeSourceScrubbable : public UTimeSourceVolume
{
    FDateInput BaseDate;                                                              // 0x0028 (size: 0xC)
    class UTimeSourceScrubbableControlBase* Control;                                  // 0x0038 (size: 0x8)
    TSubclassOf<class UTimeSourceScrubbableControlBase> ControlClass;                 // 0x0040 (size: 0x8)
    bool bEnabled;                                                                    // 0x0048 (size: 0x1)

}; // Size: 0x50

class UTimeSourceScrubbableControl : public UTimeSourceScrubbableControlBase
{
    float DaysOffset;                                                                 // 0x0030 (size: 0x4)
    float HoursOffset;                                                                // 0x0034 (size: 0x4)
    float MinutesOffset;                                                              // 0x0038 (size: 0x4)
    int32 SecondsOffset;                                                              // 0x003C (size: 0x4)
    bool bWholeDays;                                                                  // 0x0040 (size: 0x1)
    bool bWholeHours;                                                                 // 0x0041 (size: 0x1)
    bool bWholeMinutes;                                                               // 0x0042 (size: 0x1)

}; // Size: 0x48

class UTimeSourceScrubbableControlBase : public UDataAsset
{
}; // Size: 0x30

class UTimeSourceSlot : public UTimeSourceLocal
{
    class UTimeSourceSlotSetup* Setup;                                                // 0x0038 (size: 0x8)
    FTimeSourceSlotSetupName Slot;                                                    // 0x0040 (size: 0x8)
    EDateTimeDayOfWeek DayOfWeek;                                                     // 0x0048 (size: 0x1)
    float Rate;                                                                       // 0x004C (size: 0x4)
    bool bUseRate;                                                                    // 0x0050 (size: 0x1)
    FDateTime QuantizedTime;                                                          // 0x0058 (size: 0x8)
    float SlotRate;                                                                   // 0x0060 (size: 0x4)

    void EditorForceUpdate();
}; // Size: 0x68

class UTimeSourceSlotSetup : public UDataAsset
{
    FDateInput SlotDate;                                                              // 0x0030 (size: 0xC)
    TArray<FTimeSourceSlotSetupTime> SlotTimes;                                       // 0x0040 (size: 0x10)
    FEphemerisDayInfo DayInfo;                                                        // 0x0050 (size: 0x78)
    TArray<FTimeSourceSlotValidTime> SortedDateTimes;                                 // 0x00C8 (size: 0x10)

}; // Size: 0xD8

class UTimeSourceVolume : public UTimeSource
{
}; // Size: 0x28

class UUberExposureComponent : public UPostProcessingVarsComponent
{
    TEnumAsByte<EAutoExposureMethod> ExposureMethod;                                  // 0x0880 (size: 0x1)
    class UTexture* AutoExposureMeterMask;                                            // 0x0888 (size: 0x8)
    class UCurveFloat* ExposureCompensationCurve;                                     // 0x0890 (size: 0x8)
    class UCurveFloat* BaseExposureCompensationCurve;                                 // 0x0898 (size: 0x8)
    float BaseExposureCompensationValue;                                              // 0x08A0 (size: 0x4)
    class UCurveFloat* MinExposureCurve;                                              // 0x08A8 (size: 0x8)
    class UCurveFloat* MaxExposureCurve;                                              // 0x08B0 (size: 0x8)
    class UCurveFloat* SpeedUpCurve;                                                  // 0x08B8 (size: 0x8)
    class UCurveFloat* SpeedDownCurve;                                                // 0x08C0 (size: 0x8)
    class UCurveFloat* LowPercentCurve;                                               // 0x08C8 (size: 0x8)
    class UCurveFloat* HighPercentCurve;                                              // 0x08D0 (size: 0x8)
    class UCurveFloat* HistogramMinCurve;                                             // 0x08D8 (size: 0x8)
    class UCurveFloat* HistogramMaxCurve;                                             // 0x08E0 (size: 0x8)
    class UCurveFloat* ExposureBiasCurve;                                             // 0x08E8 (size: 0x8)
    class UCurveFloat* WhiteBalanceTempCurve;                                         // 0x08F0 (size: 0x8)
    class UCurveFloat* WhiteBalanceTintCurve;                                         // 0x08F8 (size: 0x8)
    FUberExposureColorGradingGlobal Global;                                           // 0x0900 (size: 0x30)
    FUberExposureColorGradingShadows Shadows;                                         // 0x0930 (size: 0x40)
    FUberExposureColorGradingMidtones Midtones;                                       // 0x0970 (size: 0x30)
    FUberExposureColorGradingHighlights Highlights;                                   // 0x09A0 (size: 0x40)
    class UCurveFloat* BlueCorrectionCurve;                                           // 0x09E0 (size: 0x8)
    class UCurveFloat* ExpandGamutCurve;                                              // 0x09E8 (size: 0x8)
    class UCurveLinearColor* SceneColorTintCurve;                                     // 0x09F0 (size: 0x8)
    class UCurveFloat* ProbeToneMapAmountCurve;                                       // 0x09F8 (size: 0x8)
    class UCurveFloat* ProbeToneMapMinIntensityCurve;                                 // 0x0A00 (size: 0x8)
    class UCurveFloat* ProbeToneMapMaxEVCurve;                                        // 0x0A08 (size: 0x8)
    class UCurveFloat* ProbeOutsideIntensityCurve;                                    // 0x0A10 (size: 0x8)
    class UCurveFloat* ProbeInsideIntensityCurve;                                     // 0x0A18 (size: 0x8)
    class UCurveFloat* ProbeOutsideSaturationCurve;                                   // 0x0A20 (size: 0x8)
    class UCurveFloat* ProbeInsideSaturationCurve;                                    // 0x0A28 (size: 0x8)
    class UCurveFloat* ProbeContactShadowsMinValueCurve;                              // 0x0A30 (size: 0x8)
    class UCurveFloat* ProbeContactShadowsLengthCurve;                                // 0x0A38 (size: 0x8)
    class UCurveFloat* ProbeContactShadowsConeAngleCurve;                             // 0x0A40 (size: 0x8)
    class UCurveFloat* ProbeContactShadowsFalloffExponentCurve;                       // 0x0A48 (size: 0x8)
    class UCurveFloat* ProbeContactShadowsDepthToleranceCurve;                        // 0x0A50 (size: 0x8)
    uint8 bSetExposureMethod;                                                         // 0x0A58 (size: 0x1)
    uint8 bUseExposureCompensationCurve;                                              // 0x0A58 (size: 0x1)
    uint8 bUseMinExposureCurve;                                                       // 0x0A58 (size: 0x1)
    uint8 bUseMaxExposureCurve;                                                       // 0x0A58 (size: 0x1)
    uint8 bUseSpeedUpCurve;                                                           // 0x0A58 (size: 0x1)
    uint8 bUseSpeedDownCurve;                                                         // 0x0A58 (size: 0x1)
    uint8 bUseLowPercentCurve;                                                        // 0x0A58 (size: 0x1)
    uint8 bUseHighPercentCurve;                                                       // 0x0A58 (size: 0x1)
    uint8 bUseHistogramMinCurve;                                                      // 0x0A59 (size: 0x1)
    uint8 bUseHistogramMaxCurve;                                                      // 0x0A59 (size: 0x1)
    uint8 bSetExposureBiasCurve;                                                      // 0x0A59 (size: 0x1)
    uint8 bUseWhiteBalanceTempCurve;                                                  // 0x0A59 (size: 0x1)
    uint8 bUseWhiteBalanceTintCurve;                                                  // 0x0A59 (size: 0x1)
    uint8 bUseBlueCorrectionCurve;                                                    // 0x0A59 (size: 0x1)
    uint8 bUseExpandGamutCurve;                                                       // 0x0A59 (size: 0x1)
    uint8 bUseColorGradingShadows;                                                    // 0x0A59 (size: 0x1)
    uint8 bUseColorGradingMidtones;                                                   // 0x0A5A (size: 0x1)
    uint8 bUseColorGradingHighlights;                                                 // 0x0A5A (size: 0x1)
    uint8 bUseProbeToneMapAmount;                                                     // 0x0A5A (size: 0x1)
    uint8 bUseProbeToneMapMinIntensity;                                               // 0x0A5A (size: 0x1)
    uint8 bUseProbeToneMapMaxEV;                                                      // 0x0A5A (size: 0x1)
    uint8 bUseProbeOutsideIntensity;                                                  // 0x0A5A (size: 0x1)
    uint8 bUseProbeInsideIntensity;                                                   // 0x0A5A (size: 0x1)
    uint8 bUseProbeOutsideSaturation;                                                 // 0x0A5A (size: 0x1)
    uint8 bUseProbeInsideSaturation;                                                  // 0x0A5B (size: 0x1)
    uint8 bUseProbeContactShadowsMinValue;                                            // 0x0A5B (size: 0x1)
    uint8 bUseProbeContactShadowsLength;                                              // 0x0A5B (size: 0x1)
    uint8 bUseProbeContactShadowsConeAngle;                                           // 0x0A5B (size: 0x1)
    uint8 bUseProbeContactShadowsFalloffExponent;                                     // 0x0A5B (size: 0x1)
    uint8 bUseProbeContactShadowsDepthTolerance;                                      // 0x0A5B (size: 0x1)
    uint8 bUseAutoExposureMeterMask;                                                  // 0x0A5B (size: 0x1)
    uint8 bUseColorGradingGlobal;                                                     // 0x0A5B (size: 0x1)
    uint8 bUseSceneColorTintCurve;                                                    // 0x0A5C (size: 0x1)

}; // Size: 0xA60

class UUberExposureComponentConstDriver : public UUberExposureComponent
{
}; // Size: 0xA60

class UUberExposureComponentExposureExpression : public UUberExposureComponent
{
}; // Size: 0xA60

class UUberExposureComponentNormalizedTime : public UUberExposureComponentConstDriver
{
}; // Size: 0xA60

class UUberExposureComponentRenderSettingsCustomBlendDomain : public UUberExposureComponentConstDriver
{
}; // Size: 0xA60

class UUberExposureComponentSunAltitude : public UUberExposureComponentConstDriver
{
}; // Size: 0xA60

class UUberExposureComponentSunAltitudeReference : public UUberExposureComponentSunAltitude
{
}; // Size: 0xA60

class UUberExposureDriver : public UPostProcessingVarsDriver
{
}; // Size: 0x28

class UUberExposureDriverBlueprintBase : public UUberExposureDriver
{

    void UberExposureDriverGetValue(class UWorld* World, class AActor* Owner);
}; // Size: 0x28

class UUberExposureDriverExposureExpression : public UUberExposureDriver
{
    class UExposureExpressionsExposureValue* Expression;                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UUberExposureDriverIndoors : public UUberExposureDriver
{
}; // Size: 0x28

class UUberExposureDriverNormalizedTime : public UUberExposureDriver
{
    FDateInput DefaultDay;                                                            // 0x0028 (size: 0xC)
    bool bAssumeNoonIfNoDayNight;                                                     // 0x0034 (size: 0x1)
    bool bUseDefaultDay;                                                              // 0x0035 (size: 0x1)

}; // Size: 0x38

class UUberExposureDriverRainStormIntensity : public UUberExposureDriver
{
}; // Size: 0x28

class UUberExposureDriverRenderSettingsCustomBlendDomain : public UUberExposureDriver
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UUberExposureDriverSunAltitudeDegrees : public UUberExposureDriver
{
}; // Size: 0x28

#endif
