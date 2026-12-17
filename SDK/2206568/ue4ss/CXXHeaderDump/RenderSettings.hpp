#ifndef UE4SS_SDK_RenderSettings_HPP
#define UE4SS_SDK_RenderSettings_HPP

#include "RenderSettings_enums.hpp"

struct FAdaptationOverrideInterfaces
{
    TArray<TWeakObjectPtr<class UObject>> PriorityAdaptationOverrides;                // 0x0000 (size: 0x10)
    TArray<TWeakObjectPtr<class UObject>> StackedAdaptationOverrides;                 // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FBlendDomain : public FBlendDomainLegacy
{
    TArray<URenderSettingsCustomBlendDomain*> CustomBlends;                           // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FBlendDomainIndoorsOutdoorsCurve
{
    class UCurveFloat* IndoorsOutdoorsCurve;                                          // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FBlendDomainLegacy
{
    EBlendDomainIndoorsOutdoors IndoorsOutdoorsBlend;                                 // 0x0008 (size: 0x1)
    ERenderSettingsIndoorsType IndoorsType;                                           // 0x0009 (size: 0x1)
    EBlendDomainDayNight DayNightBlend;                                               // 0x000A (size: 0x1)
    EBlendDomainOvercast OvercastClearBlend;                                          // 0x000B (size: 0x1)
    EBlendDomainLightingMode LightingMode;                                            // 0x000C (size: 0x1)
    FBlendDomainNormalizedTimeCurve NormalizedTimeBlend;                              // 0x0010 (size: 0x10)
    FBlendDomainIndoorsOutdoorsCurve IndoorsOutdoorsBlendCurve;                       // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FBlendDomainNormalizedTimeCurve
{
    class UCurveFloat* NormalizedTimeCurve;                                           // 0x0000 (size: 0x8)
    bool bMirrorAroundNoon;                                                           // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FBlendDomainState
{
    TMap<FName, float> BlendDomains;                                                  // 0x0000 (size: 0x50)
    TMap<FName, FVector> Vectors;                                                     // 0x0050 (size: 0x50)
    TMap<FName, float> Scalars;                                                       // 0x00A0 (size: 0x50)
    bool bLowQuality;                                                                 // 0x00F0 (size: 0x1)

}; // Size: 0xF8

struct FCharacterLightRigAdjustments
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float IntensityMod;                                                               // 0x0008 (size: 0x4)
    float TemperatureMod;                                                             // 0x000C (size: 0x4)
    float DayNightLerp;                                                               // 0x0010 (size: 0x4)
    bool bIntensityMod;                                                               // 0x0014 (size: 0x1)
    bool bOverrideTemperatureMod;                                                     // 0x0015 (size: 0x1)
    bool bOverrideDayNightLerp;                                                       // 0x0016 (size: 0x1)

}; // Size: 0x18

struct FCharacterLightRigAdjustmentsCompute
{
}; // Size: 0x1

struct FCharacterLightRigAdjustmentsName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FDirectPostProcessingEval
{
    FPostProcessSettings PostProcessSettings;                                         // 0x0000 (size: 0x5F0)

}; // Size: 0x5F0

struct FDistanceFog
{
    uint8 bOverride_FogColor;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_StartDistance;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FullDistance;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_CutoffDistance;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_Thickness;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_MaxFogOpacityPercent;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_BlendSceneColorPercent;                                           // 0x0000 (size: 0x1)
    uint8 bOverride_SkyBlendPercent;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_SkyDesaturation;                                                  // 0x0001 (size: 0x1)
    uint8 bOverride_SkyIntensityBoost;                                                // 0x0001 (size: 0x1)
    uint8 bOverride_SkySamplingHorizonAngle;                                          // 0x0001 (size: 0x1)
    uint8 bOverride_SkySamplingUseCameraZ;                                            // 0x0001 (size: 0x1)
    uint8 bOverride_FastAtmosphereHorizonBump;                                        // 0x0001 (size: 0x1)
    uint8 bOverride_FogPPMaterial;                                                    // 0x0001 (size: 0x1)
    uint8 bOverride_ExtraA;                                                           // 0x0001 (size: 0x1)
    uint8 bOverride_ExtraB;                                                           // 0x0001 (size: 0x1)
    uint8 bOverride_ExtraC;                                                           // 0x0002 (size: 0x1)
    uint8 bOverride_ExtraD;                                                           // 0x0002 (size: 0x1)
    uint8 bOverride_FogGradientHorizonOffset;                                         // 0x0002 (size: 0x1)
    uint8 bFogColorGradient;                                                          // 0x0002 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float OnOff;                                                                      // 0x000C (size: 0x4)
    FLinearColor FogColor;                                                            // 0x0010 (size: 0x10)
    FLinearColor FogColorZenith;                                                      // 0x0020 (size: 0x10)
    FLinearColor FogColorNadir;                                                       // 0x0030 (size: 0x10)
    float FogGradientHorizonOffset;                                                   // 0x0040 (size: 0x4)
    float MaxFogOpacityPercent;                                                       // 0x0044 (size: 0x4)
    float StartDistance;                                                              // 0x0048 (size: 0x4)
    float FullDistance;                                                               // 0x004C (size: 0x4)
    float CutoffDistance;                                                             // 0x0050 (size: 0x4)
    float Thickness;                                                                  // 0x0054 (size: 0x4)
    float BlendSceneColorPercent;                                                     // 0x0058 (size: 0x4)
    float SkyBlendPercent;                                                            // 0x005C (size: 0x4)
    float SkyDesaturation;                                                            // 0x0060 (size: 0x4)
    float SkyIntensityBoost;                                                          // 0x0064 (size: 0x4)
    float SkySamplingHorizonAngle;                                                    // 0x0068 (size: 0x4)
    float SkySamplingUseCameraZ;                                                      // 0x006C (size: 0x4)
    float FastAtmosphereHorizonBump;                                                  // 0x0070 (size: 0x4)
    class UMaterialInterface* FogPPMaterial;                                          // 0x0078 (size: 0x8)
    FDistanceFogExtraVariables ExtraLerp;                                             // 0x0080 (size: 0xA0)
    FDistanceFogExtraVariables ExtraSet;                                              // 0x0120 (size: 0xA0)

}; // Size: 0x1C0

struct FDistanceFogCompute
{
    class UPostProcessComponent* FogPostProcess;                                      // 0x0000 (size: 0x8)
    class UMaterialInterface* ActivePPMaterial;                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FDistanceFogDayNight
{
    FVector SunDirection;                                                             // 0x0000 (size: 0xC)
    float NightDay;                                                                   // 0x000C (size: 0x4)
    float MoonBrightness;                                                             // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FDistanceFogExtraVariables
{
    TMap<FName, float> Scalars;                                                       // 0x0000 (size: 0x50)
    TMap<FName, FLinearColor> Colors;                                                 // 0x0050 (size: 0x50)

}; // Size: 0xA0

struct FDistanceFogName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FDistanceFogOverrides
{
    uint8 bOverride_OnOff;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_FogGradientHorizonOffset;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_MaxFogOpacityPercent;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_StartDistance;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FullDistance;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_Thickness;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_BlendSceneColorPercent;                                           // 0x0000 (size: 0x1)
    float OnOff;                                                                      // 0x0004 (size: 0x4)
    float FogGradientHorizonOffset;                                                   // 0x0008 (size: 0x4)
    float MaxFogOpacityPercent;                                                       // 0x000C (size: 0x4)
    float StartDistance;                                                              // 0x0010 (size: 0x4)
    float FullDistance;                                                               // 0x0014 (size: 0x4)
    float Thickness;                                                                  // 0x0018 (size: 0x4)
    float BlendSceneColorPercent;                                                     // 0x001C (size: 0x4)

}; // Size: 0x20

struct FDynamicCharacterLightRigAltitudeFollowLight
{
    float AltitudeOffset;                                                             // 0x0000 (size: 0x4)
    float MinAltitude;                                                                // 0x0004 (size: 0x4)
    float MaxAltitude;                                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDynamicCharacterLightRigAzimuthFollowLight
{
    float AzimuthOffset;                                                              // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FDynamicCharacterLightRigFillLight
{
    float AwayIntensityPercent;                                                       // 0x0000 (size: 0x4)
    float TowardsIntensityPercent;                                                    // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FDynamicCharacterLightRigLight
{
    class ULightComponent* light;                                                     // 0x0000 (size: 0x8)
    FName ComponentName;                                                              // 0x0008 (size: 0x8)
    float DayIntensity;                                                               // 0x0010 (size: 0x4)
    float NightIntensity;                                                             // 0x0014 (size: 0x4)
    FDynamicCharacterLightRigFillLight FillLight;                                     // 0x0018 (size: 0x8)
    FDynamicCharacterLightRigAzimuthFollowLight AzimuthFollow;                        // 0x0020 (size: 0x4)
    FDynamicCharacterLightRigAltitudeFollowLight AltitudeFollow;                      // 0x0024 (size: 0xC)
    bool bOffAtNight;                                                                 // 0x0030 (size: 0x1)
    bool bFillLight;                                                                  // 0x0031 (size: 0x1)
    bool bAzimuthFollow;                                                              // 0x0032 (size: 0x1)
    bool bAltitudeFollow;                                                             // 0x0033 (size: 0x1)
    bool bModulateWithTemperature;                                                    // 0x0034 (size: 0x1)
    bool bDisableDirectionalLightBelowHorizon;                                        // 0x0035 (size: 0x1)
    bool bAllowAdaptation;                                                            // 0x0036 (size: 0x1)
    bool bEnable;                                                                     // 0x0037 (size: 0x1)
    FColor DebugColor;                                                                // 0x0038 (size: 0x4)

}; // Size: 0x40

struct FDynamicCharacterLightRigLightUpdate
{
    class AActor* Owner;                                                              // 0x0000 (size: 0x8)
    float DayNightLerp;                                                               // 0x0008 (size: 0x4)
    float TemperatureMod;                                                             // 0x000C (size: 0x4)
    float IntensityMod;                                                               // 0x0010 (size: 0x4)
    float Adaptation;                                                                 // 0x0014 (size: 0x4)
    FVector OwnerPosition;                                                            // 0x0018 (size: 0xC)
    FVector OwnerDirection;                                                           // 0x0024 (size: 0xC)
    FVector CameraPosition;                                                           // 0x0030 (size: 0xC)
    FVector CameraDirection;                                                          // 0x003C (size: 0xC)
    FVector DirectionalLight;                                                         // 0x0048 (size: 0xC)
    float DirectionalLightIntensity;                                                  // 0x0054 (size: 0x4)
    float DirectionalLightAzimuthDegrees;                                             // 0x0058 (size: 0x4)
    float DirectionalLightAltitudeDegrees;                                            // 0x005C (size: 0x4)
    bool bDirectionalLight;                                                           // 0x0060 (size: 0x1)
    bool bEnabled;                                                                    // 0x0061 (size: 0x1)

}; // Size: 0x68

struct FDynamicLightAdaptationEVValue
{
    EDynamicLightAdaptationEVValueType Type;                                          // 0x0000 (size: 0x1)
    float EVValue;                                                                    // 0x0004 (size: 0x4)
    float MinMaxTarget;                                                               // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FDynamicLightAdaptationEVValueClamp
{
    FDynamicLightAdaptationEVValue MinEV;                                             // 0x0000 (size: 0xC)
    FDynamicLightAdaptationEVValue MaxEV;                                             // 0x000C (size: 0xC)
    uint8 bUseMinEV;                                                                  // 0x0018 (size: 0x1)
    uint8 bUseMaxEV;                                                                  // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FDynamicLightAdaptationSettings : public FDynamicLightAdaptationSettingsBase
{
    class UDynamicLightAdaptationModSettingsInterface* ModInterface;                  // 0x0048 (size: 0x8)
    TArray<UDynamicLightAdaptationModSettingsInterface*> ModInterfaces;               // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FDynamicLightAdaptationSettingsBase
{
    float BaseEV;                                                                     // 0x0008 (size: 0x4)
    float OutdoorsDayTimeEVBoost;                                                     // 0x000C (size: 0x4)
    float AdaptationStrengthPercent;                                                  // 0x0010 (size: 0x4)
    float MinMaxExposureTarget;                                                       // 0x0014 (size: 0x4)
    float MaxEV;                                                                      // 0x0018 (size: 0x4)
    float MinEV;                                                                      // 0x001C (size: 0x4)
    float StartCutoffMaxEV;                                                           // 0x0020 (size: 0x4)
    float StartCutoffMinEV;                                                           // 0x0024 (size: 0x4)
    float AutoExposureUpdateTolerance;                                                // 0x0028 (size: 0x4)
    int32 FreezeAdaptationAfterFrames;                                                // 0x002C (size: 0x4)
    ELightAdapatationMode Mode;                                                       // 0x0030 (size: 0x1)
    bool bUseExposureBias;                                                            // 0x0031 (size: 0x1)
    bool bFiltered;                                                                   // 0x0032 (size: 0x1)
    class UCurveFloat* ExposureCompensationCurve;                                     // 0x0038 (size: 0x8)
    bool bApplyCompensation;                                                          // 0x0040 (size: 0x1)

}; // Size: 0x48

struct FEmissiveAdaptationFinalState
{
    float MinExposureEV100;                                                           // 0x0000 (size: 0x4)
    float MaxExposureEV100;                                                           // 0x0004 (size: 0x4)
    float BiasPow2;                                                                   // 0x0008 (size: 0x4)
    float MinExposure;                                                                // 0x000C (size: 0x4)
    float MaxExposure;                                                                // 0x0010 (size: 0x4)
    float Bias;                                                                       // 0x0014 (size: 0x4)
    float InverseBias;                                                                // 0x0018 (size: 0x4)
    float LastFrameAverageLuminanceEV100;                                             // 0x001C (size: 0x4)
    float LastFrameAutoExposureEV100;                                                 // 0x0020 (size: 0x4)
    float LastFrameAverageLuminanceFilteredEV100;                                     // 0x0024 (size: 0x4)
    float LastFrameAutoExposureFilteredEV100;                                         // 0x0028 (size: 0x4)
    float LastFrameAverageLuminance;                                                  // 0x002C (size: 0x4)
    float LastFrameAutoExposure;                                                      // 0x0030 (size: 0x4)
    float LastFrameAverageLuminanceFiltered;                                          // 0x0034 (size: 0x4)
    float LastFrameAutoExposureFiltered;                                              // 0x0038 (size: 0x4)
    float BloomTargetEV100;                                                           // 0x003C (size: 0x4)
    float BloomFinalMultiplier;                                                       // 0x0040 (size: 0x4)
    float BloomFinalMultiplierOutdoorsDaytime;                                        // 0x0044 (size: 0x4)
    float BloomUncorrectedMultiplier;                                                 // 0x0048 (size: 0x4)
    float BloomMultiplierMin;                                                         // 0x004C (size: 0x4)
    float BloomMultiplierMax;                                                         // 0x0050 (size: 0x4)
    float BloomCorrectionFactor;                                                      // 0x0054 (size: 0x4)
    float AutoFinalMultiplier;                                                        // 0x0058 (size: 0x4)
    float AutoFinalMultiplierOutdoorsDaytime;                                         // 0x005C (size: 0x4)
    float LuminanceFinalMultiplier;                                                   // 0x0060 (size: 0x4)
    float LuminanceFinalMultiplierFiltered;                                           // 0x0064 (size: 0x4)
    float LuminanceMultiplierMin;                                                     // 0x0068 (size: 0x4)
    float LuminanceMultiplierMax;                                                     // 0x006C (size: 0x4)
    float Indoors;                                                                    // 0x0070 (size: 0x4)
    float FilteredIndoors;                                                            // 0x0074 (size: 0x4)
    float OutdoorsDayTime;                                                            // 0x0078 (size: 0x4)
    float OutdoorsDayTimeBoostEV;                                                     // 0x007C (size: 0x4)
    float OutdoorsDayTimeBoostFactor;                                                 // 0x0080 (size: 0x4)
    bool bEnabled;                                                                    // 0x0084 (size: 0x1)

}; // Size: 0x88

struct FEmissiveAdaptationLerpSettings
{
    float BloomTargetEV;                                                              // 0x0000 (size: 0x4)
    float BloomBaseEV;                                                                // 0x0004 (size: 0x4)
    float BloomIntensityCorrection;                                                   // 0x0008 (size: 0x4)
    float BloomOutdoorsDaytimeBoostEV;                                                // 0x000C (size: 0x4)
    float AutoExposureAdaptationBoostEV;                                              // 0x0010 (size: 0x4)
    float LuminanceAdaptationBoostEV;                                                 // 0x0014 (size: 0x4)
    float LuminanceAdaptationClampMinEV;                                              // 0x0018 (size: 0x4)
    float LuminanceAdaptationClampMaxEV;                                              // 0x001C (size: 0x4)
    FExposureExpressionsExtrasLerp Extras;                                            // 0x0020 (size: 0x20)

}; // Size: 0x40

struct FEmissiveAdaptationStateCompute
{
    FEmissiveAdaptationWorldState WorldState;                                         // 0x0000 (size: 0x98)
    FEmissiveAdaptationLerpSettings VolumeSettings;                                   // 0x0098 (size: 0x40)
    float PPBloomIntensity;                                                           // 0x00D8 (size: 0x4)

}; // Size: 0xE0

struct FEmissiveAdaptationWorldState
{
    class UWorld* World;                                                              // 0x0000 (size: 0x8)
    FVector Eye;                                                                      // 0x0008 (size: 0xC)
    float NightDay;                                                                   // 0x0014 (size: 0x4)
    float Overcast;                                                                   // 0x0018 (size: 0x4)
    float OutdoorsIndoors;                                                            // 0x001C (size: 0x4)
    float FilteredOutdoorsIndoors;                                                    // 0x0020 (size: 0x4)
    FLastRenderedExposurePair LastExposure;                                           // 0x0028 (size: 0x68)
    bool bDayNightSystemValid;                                                        // 0x0090 (size: 0x1)

}; // Size: 0x98

struct FLightAdaptationTracker
{
    TArray<TWeakObjectPtr<class ULightAdaptationComponent>> Components;               // 0x0000 (size: 0x10)
    FEmissiveAdaptationFinalState LastState;                                          // 0x0010 (size: 0x88)

}; // Size: 0x98

struct FPlayerCentricPostProcessingOverride
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0000 (size: 0x8)
    float PostProcessingViewpoint;                                                    // 0x0008 (size: 0x4)
    float LerpAlpha;                                                                  // 0x000C (size: 0x4)

}; // Size: 0x10

struct FPlayerCentricPostProcessingOverrides
{
    TArray<FPlayerCentricPostProcessingOverride> OverrideStack;                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FPostProcessingVarColorCurve
{
    EPostProcessingVarColor Var;                                                      // 0x0008 (size: 0x1)
    FRuntimeCurveLinearColor Curve;                                                   // 0x0010 (size: 0x208)

}; // Size: 0x218

struct FPostProcessingVarScalarCurve
{
    EPostProcessingVarScalar Var;                                                     // 0x0008 (size: 0x1)
    FRuntimeFloatCurve Curve;                                                         // 0x0010 (size: 0x88)

}; // Size: 0x98

struct FRenderSettingsBlendDomainConsoleLien
{
    FBlendDomain BlendDomain;                                                         // 0x0000 (size: 0x38)
    bool bOnlyAfterBeginPlay;                                                         // 0x0038 (size: 0x1)
    ERenderSettingsBlendDomainConsoleLienMode Mode;                                   // 0x0039 (size: 0x1)
    TArray<FConsoleVariableLienEntry> ConsoleVariables;                               // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FRenderSettingsCustomBlendDomainConsoleEntry
{
    FName domain;                                                                     // 0x0000 (size: 0x8)
    FString ConsoleVariable;                                                          // 0x0008 (size: 0x10)
    float ExplicitCompare;                                                            // 0x0018 (size: 0x4)
    bool bInvertValue;                                                                // 0x001C (size: 0x1)
    bool bUseExplicitCompare;                                                         // 0x001D (size: 0x1)

}; // Size: 0x20

struct FRenderSettingsCustomBlendDomainEntry
{
    FName domain;                                                                     // 0x0000 (size: 0x8)
    float DefaultValue;                                                               // 0x0008 (size: 0x4)
    FRenderSettingsPreComputedLastBlendDomainName DefaultValueBlendDomain;            // 0x0010 (size: 0x10)
    bool bInvertDefaultValueBlendDomain;                                              // 0x0020 (size: 0x1)
    bool bUseDefaultValueBlendDomain;                                                 // 0x0021 (size: 0x1)

}; // Size: 0x28

struct FRenderSettingsCustomBlendDomainName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsCustomBlendDomainNameWithValue
{
    FRenderSettingsCustomBlendDomainName Name;                                        // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FRenderSettingsCustomBlendDomainOverrides
{
    TArray<TWeakObjectPtr<class UObject>> InterfaceOverrides;                         // 0x0000 (size: 0x10)
    FRenderSettingsCustomBlendDomainValueOverrides ValueOverrides;                    // 0x0010 (size: 0x58)

}; // Size: 0x68

struct FRenderSettingsCustomBlendDomainValueOverrides : public FRenderSettingsCustomBlendDomainValueStore
{
}; // Size: 0x58

struct FRenderSettingsCustomBlendDomainValueStore
{
    TMap<FName, float> Values;                                                        // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FRenderSettingsCustomBlendDomains
{
    TArray<URenderSettingsCustomBlendDomainBase*> AllDomains;                         // 0x0000 (size: 0x10)
    TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsFirst;             // 0x0010 (size: 0x10)
    TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsNormal;            // 0x0020 (size: 0x10)
    TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsLast;              // 0x0030 (size: 0x10)
    TArray<URenderSettingsCustomBlendDomainBase*> PreComputeDomainsCustom;            // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FRenderSettingsEmissiveAdaptation
{
    uint8 bOverride_BloomTarget;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_BloomBaseEV;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_BloomIntensityCorrection;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_BloomOutdoorsDaytimeBoostEV;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureAdaptationBoostEV;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_LuminanceAdaptationBoostEV;                                       // 0x0000 (size: 0x1)
    uint8 bOverride_LuminanceAdaptationMinEV;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_LuminanceAdaptationMaxEV;                                         // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    class UExposureExpressionsExposureValue* BloomTargetExpression;                   // 0x0010 (size: 0x8)
    class UExposureExpressionsExposureValue* BloomBaseExpression;                     // 0x0018 (size: 0x8)
    float BloomIntensityCorrection;                                                   // 0x0020 (size: 0x4)
    class UExposureExpressionsExposureValue* BloomOutdoorsDaytimeBoostExpression;     // 0x0028 (size: 0x8)
    class UExposureExpressionsExposureValue* AutoExposureAdaptationBoostExpression;   // 0x0030 (size: 0x8)
    class UExposureExpressionsExposureValue* LuminanceAdaptationBoostExpression;      // 0x0038 (size: 0x8)
    class UExposureExpressionsExposureValue* LuminanceAdaptationMinExpression;        // 0x0040 (size: 0x8)
    class UExposureExpressionsExposureValue* LuminanceAdaptationMaxExpression;        // 0x0048 (size: 0x8)
    FExposureExpressionsExtras Extras;                                                // 0x0050 (size: 0x40)

}; // Size: 0x90

struct FRenderSettingsEmissiveAdaptationName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPAmbient
{
    uint8 bOverride_AmbientOcclusionIntensity;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionRadius;                                           // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientCubemapTint;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientCubemapIntensity;                                          // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float AmbientOcclusionIntensity;                                                  // 0x000C (size: 0x4)
    float AmbientOcclusionRadius;                                                     // 0x0010 (size: 0x4)
    FRenderSettingsPPAmbientOcclusionAdvanced AdvancedAO;                             // 0x0014 (size: 0x2C)
    class UTextureCube* AmbientCubemap;                                               // 0x0040 (size: 0x8)
    FLinearColor AmbientCubemapTint;                                                  // 0x0048 (size: 0x10)
    float AmbientCubemapIntensity;                                                    // 0x0058 (size: 0x4)

}; // Size: 0x60

struct FRenderSettingsPPAmbientName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPAmbientOcclusionAdvanced
{
    uint8 bOverride_AmbientOcclusionStaticFraction;                                   // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionFadeDistance;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionFadeRadius;                                       // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionRadiusInWS;                                       // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionPower;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionBias;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionQuality;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionMipBlend;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_AmbientOcclusionMipScale;                                         // 0x0001 (size: 0x1)
    uint8 bOverride_AmbientOcclusionMipThreshold;                                     // 0x0001 (size: 0x1)
    float AmbientOcclusionStaticFraction;                                             // 0x0004 (size: 0x4)
    uint8 AmbientOcclusionRadiusInWS;                                                 // 0x0008 (size: 0x1)
    float AmbientOcclusionFadeDistance;                                               // 0x000C (size: 0x4)
    float AmbientOcclusionFadeRadius;                                                 // 0x0010 (size: 0x4)
    float AmbientOcclusionPower;                                                      // 0x0014 (size: 0x4)
    float AmbientOcclusionBias;                                                       // 0x0018 (size: 0x4)
    float AmbientOcclusionQuality;                                                    // 0x001C (size: 0x4)
    float AmbientOcclusionMipBlend;                                                   // 0x0020 (size: 0x4)
    float AmbientOcclusionMipScale;                                                   // 0x0024 (size: 0x4)
    float AmbientOcclusionMipThreshold;                                               // 0x0028 (size: 0x4)

}; // Size: 0x2C

struct FRenderSettingsPPBloom
{
    uint8 bOverride_Method;                                                           // 0x0000 (size: 0x1)
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Threshold;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Cross;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_ConvolutionTexture;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_DirtMaskIntensity;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_DirtMaskTint;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_DirtMask;                                                         // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    TEnumAsByte<EBloomMethod> Method;                                                 // 0x000C (size: 0x1)
    float Intensity;                                                                  // 0x0010 (size: 0x4)
    float Threshold;                                                                  // 0x0014 (size: 0x4)
    float Cross;                                                                      // 0x0018 (size: 0x4)
    class UTexture2D* ConvolutionTexture;                                             // 0x0020 (size: 0x8)
    FRenderSettingsPPBloomAdvanced Advanced;                                          // 0x0028 (size: 0x9C)
    class UTexture* DirtMask;                                                         // 0x00C8 (size: 0x8)
    float DirtMaskIntensity;                                                          // 0x00D0 (size: 0x4)
    FLinearColor DirtMaskTint;                                                        // 0x00D4 (size: 0x10)

}; // Size: 0xE8

struct FRenderSettingsPPBloomAdvanced
{
    uint8 bOverride_Tint1;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Size1;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Size2;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Tint2;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Tint3;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Size3;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Tint4;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Size4;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Tint5;                                                            // 0x0001 (size: 0x1)
    uint8 bOverride_Size5;                                                            // 0x0001 (size: 0x1)
    uint8 bOverride_Tint6;                                                            // 0x0001 (size: 0x1)
    uint8 bOverride_Size6;                                                            // 0x0001 (size: 0x1)
    uint8 bOverride_SizeScale;                                                        // 0x0001 (size: 0x1)
    uint8 bOverride_ConvolutionSize;                                                  // 0x0001 (size: 0x1)
    uint8 bOverride_ConvolutionCenterUV;                                              // 0x0001 (size: 0x1)
    uint8 bOverride_ConvolutionPreFilterMin;                                          // 0x0001 (size: 0x1)
    uint8 bOverride_ConvolutionPreFilterMax;                                          // 0x0002 (size: 0x1)
    uint8 bOverride_ConvolutionPreFilterMult;                                         // 0x0002 (size: 0x1)
    uint8 bOverride_ConvolutionBufferScale;                                           // 0x0002 (size: 0x1)
    float SizeScale;                                                                  // 0x0004 (size: 0x4)
    float Size1;                                                                      // 0x0008 (size: 0x4)
    float Size2;                                                                      // 0x000C (size: 0x4)
    float Size3;                                                                      // 0x0010 (size: 0x4)
    float Size4;                                                                      // 0x0014 (size: 0x4)
    float Size5;                                                                      // 0x0018 (size: 0x4)
    float Size6;                                                                      // 0x001C (size: 0x4)
    FLinearColor Tint1;                                                               // 0x0020 (size: 0x10)
    FLinearColor Tint2;                                                               // 0x0030 (size: 0x10)
    FLinearColor Tint3;                                                               // 0x0040 (size: 0x10)
    FLinearColor Tint4;                                                               // 0x0050 (size: 0x10)
    FLinearColor Tint5;                                                               // 0x0060 (size: 0x10)
    FLinearColor Tint6;                                                               // 0x0070 (size: 0x10)
    float ConvolutionSize;                                                            // 0x0080 (size: 0x4)
    FVector2D ConvolutionCenterUV;                                                    // 0x0084 (size: 0x8)
    float ConvolutionPreFilterMin;                                                    // 0x008C (size: 0x4)
    float ConvolutionPreFilterMax;                                                    // 0x0090 (size: 0x4)
    float ConvolutionPreFilterMult;                                                   // 0x0094 (size: 0x4)
    float ConvolutionBufferScale;                                                     // 0x0098 (size: 0x4)

}; // Size: 0x9C

struct FRenderSettingsPPBloomName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPChromaticAberration
{
    uint8 bOverride_SceneFringeIntensity;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_StartOffset;                                                      // 0x0000 (size: 0x1)
    float SceneFringeIntensity;                                                       // 0x0004 (size: 0x4)
    float StartOffset;                                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FRenderSettingsPPColorCorrection
{
    uint8 bOverride_Saturation;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_Contrast;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_Gamma;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Gain;                                                             // 0x0000 (size: 0x1)
    uint8 bOverride_Offset;                                                           // 0x0000 (size: 0x1)
    FVector4 Saturation;                                                              // 0x0010 (size: 0x10)
    FVector4 Contrast;                                                                // 0x0020 (size: 0x10)
    FVector4 Gamma;                                                                   // 0x0030 (size: 0x10)
    FVector4 Gain;                                                                    // 0x0040 (size: 0x10)
    FVector4 Offset;                                                                  // 0x0050 (size: 0x10)

}; // Size: 0x60

struct FRenderSettingsPPColorGrading
{
    uint8 bOverride_WhiteTemp;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_WhiteTint;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_ColorCorrectionShadowsMax;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_ColorCorrectionHighlightsMin;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_SceneColorTint;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_BlueCorrection;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_ExpandGamut;                                                      // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float WhiteTemp;                                                                  // 0x000C (size: 0x4)
    float WhiteTint;                                                                  // 0x0010 (size: 0x4)
    FRenderSettingsPPColorCorrection ColorGradingGlobal;                              // 0x0020 (size: 0x60)
    FRenderSettingsPPColorCorrection ColorGradingShadows;                             // 0x0080 (size: 0x60)
    float ColorCorrectionShadowsMax;                                                  // 0x00E0 (size: 0x4)
    FRenderSettingsPPColorCorrection ColorGradingMidtones;                            // 0x00F0 (size: 0x60)
    FRenderSettingsPPColorCorrection ColorGradingHighlights;                          // 0x0150 (size: 0x60)
    float ColorCorrectionHighlightsMin;                                               // 0x01B0 (size: 0x4)
    FLinearColor SceneColorTint;                                                      // 0x01B4 (size: 0x10)
    float BlueCorrection;                                                             // 0x01C4 (size: 0x4)
    float ExpandGamut;                                                                // 0x01C8 (size: 0x4)

}; // Size: 0x1D0

struct FRenderSettingsPPColorGradingName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPDepthOfField
{
    uint8 bOverride_SensorWidth;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_FocalDistance;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_DepthBlurAmount;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_DepthBlurRadius;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_Occlusion;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Fstop;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_MinFstop;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_BladeCount;                                                       // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float SensorWidth;                                                                // 0x000C (size: 0x4)
    float FocalDistance;                                                              // 0x0010 (size: 0x4)
    float DepthBlurAmount;                                                            // 0x0014 (size: 0x4)
    float DepthBlurRadius;                                                            // 0x0018 (size: 0x4)
    float Occlusion;                                                                  // 0x001C (size: 0x4)
    float Fstop;                                                                      // 0x0020 (size: 0x4)
    float MinFstop;                                                                   // 0x0024 (size: 0x4)
    int32 BladeCount;                                                                 // 0x0028 (size: 0x4)

}; // Size: 0x2C

struct FRenderSettingsPPDepthOfFieldName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPExposure
{
    uint8 bOverride_AutoExposureMethod;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureMinBrightness;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureMaxBrightness;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureSpeedUp;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureSpeedDown;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureBias;                                                 // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    TEnumAsByte<EAutoExposureMethod> AutoExposureMethod;                              // 0x000C (size: 0x1)
    float AutoExposureMinBrightness;                                                  // 0x0010 (size: 0x4)
    float AutoExposureMaxBrightness;                                                  // 0x0014 (size: 0x4)
    float AutoExposureSpeedUp;                                                        // 0x0018 (size: 0x4)
    float AutoExposureSpeedDown;                                                      // 0x001C (size: 0x4)
    float AutoExposureBias;                                                           // 0x0020 (size: 0x4)
    FRenderSettingsPPExposureAdvanced Advanced;                                       // 0x0028 (size: 0x20)

}; // Size: 0x48

struct FRenderSettingsPPExposureAdvanced
{
    uint8 bOverride_AutoExposureLowPercent;                                           // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureHighPercent;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_HistogramLogMin;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_HistogramLogMax;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_AutoExposureMeterMask;                                            // 0x0000 (size: 0x1)
    float AutoExposureLowPercent;                                                     // 0x0004 (size: 0x4)
    float AutoExposureHighPercent;                                                    // 0x0008 (size: 0x4)
    float HistogramLogMin;                                                            // 0x000C (size: 0x4)
    float HistogramLogMax;                                                            // 0x0010 (size: 0x4)
    class UTexture* AutoExposureMeterMask;                                            // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FRenderSettingsPPExposureName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPFilm
{
    uint8 bOverride_FilmSlope;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_FilmToe;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_FilmShoulder;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_FilmBlackClip;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FilmWhiteClip;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FilmWhitePoint;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_FilmSaturation;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_FilmContrast;                                                     // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float FilmSlope;                                                                  // 0x000C (size: 0x4)
    float FilmToe;                                                                    // 0x0010 (size: 0x4)
    float FilmShoulder;                                                               // 0x0014 (size: 0x4)
    float FilmBlackClip;                                                              // 0x0018 (size: 0x4)
    float FilmWhiteClip;                                                              // 0x001C (size: 0x4)
    FLinearColor FilmWhitePoint;                                                      // 0x0020 (size: 0x10)
    float FilmSaturation;                                                             // 0x0030 (size: 0x4)
    float FilmContrast;                                                               // 0x0034 (size: 0x4)
    FRenderSettingsPPFilmAdvanced Advanced;                                           // 0x0038 (size: 0x58)

}; // Size: 0x90

struct FRenderSettingsPPFilmAdvanced
{
    uint8 bOverride_FilmShadowTint;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_FilmShadowTintBlend;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_FilmShadowTintAmount;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_FilmChannelMixerRed;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_FilmChannelMixerGreen;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_FilmChannelMixerBlue;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_FilmToeAmount;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FilmHealAmount;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_FilmDynamicRange;                                                 // 0x0001 (size: 0x1)
    FLinearColor FilmShadowTint;                                                      // 0x0004 (size: 0x10)
    float FilmShadowTintBlend;                                                        // 0x0014 (size: 0x4)
    float FilmShadowTintAmount;                                                       // 0x0018 (size: 0x4)
    FLinearColor FilmChannelMixerRed;                                                 // 0x001C (size: 0x10)
    FLinearColor FilmChannelMixerGreen;                                               // 0x002C (size: 0x10)
    FLinearColor FilmChannelMixerBlue;                                                // 0x003C (size: 0x10)
    float FilmToeAmount;                                                              // 0x004C (size: 0x4)
    float FilmHealAmount;                                                             // 0x0050 (size: 0x4)
    float FilmDynamicRange;                                                           // 0x0054 (size: 0x4)

}; // Size: 0x58

struct FRenderSettingsPPFilmName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPGrain
{
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Jitter;                                                           // 0x0000 (size: 0x1)
    float Jitter;                                                                     // 0x0004 (size: 0x4)
    float Intensity;                                                                  // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FRenderSettingsPPLensFX
{
    uint8 bOverride_VignetteIntensity;                                                // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float VignetteIntensity;                                                          // 0x000C (size: 0x4)
    FRenderSettingsPPGrain Grain;                                                     // 0x0010 (size: 0xC)
    FRenderSettingsPPChromaticAberration ChromaticAberration;                         // 0x001C (size: 0xC)

}; // Size: 0x28

struct FRenderSettingsPPLensFXName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPMotionBlur
{
    uint8 bOverride_Amount;                                                           // 0x0000 (size: 0x1)
    uint8 bOverride_Max;                                                              // 0x0000 (size: 0x1)
    uint8 bOverride_PerObjectSize;                                                    // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float Amount;                                                                     // 0x000C (size: 0x4)
    float Max;                                                                        // 0x0010 (size: 0x4)
    float PerObjectSize;                                                              // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FRenderSettingsPPMotionBlurName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPProbes
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FRenderSettingsPPProbesToneMapping ToneMapping;                                   // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FRenderSettingsPPProbesName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPPProbesToneMapping
{
    uint8 bOverride_ProbeToneMapAmount;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeToneMapMinIntensity;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeToneMapMaxEV;                                                // 0x0000 (size: 0x1)
    float ProbeToneMapAmount;                                                         // 0x0004 (size: 0x4)
    float ProbeToneMapMinIntensity;                                                   // 0x0008 (size: 0x4)
    float ProbeToneMapMaxEV;                                                          // 0x000C (size: 0x4)

}; // Size: 0x10

struct FRenderSettingsPPScreenSpaceReflections
{
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Quality;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_MaxRoughness;                                                     // 0x0000 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    float Intensity;                                                                  // 0x000C (size: 0x4)
    float Quality;                                                                    // 0x0010 (size: 0x4)
    float MaxRoughness;                                                               // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FRenderSettingsPPScreenSpaceReflectionsName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPostProcessing
{
    uint8 bOverride_Exposure;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_ColorGrading;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_Film;                                                             // 0x0000 (size: 0x1)
    uint8 bOverride_LensFX;                                                           // 0x0000 (size: 0x1)
    uint8 bOverride_Bloom;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_MotionBlur;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_DepthOfField;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_Ambient;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_ScreenSpaceReflections;                                           // 0x0001 (size: 0x1)
    uint8 bOverride_Probes;                                                           // 0x0001 (size: 0x1)
    FRenderSettingsPostProcessingGroupName PostProcessingGroup;                       // 0x0004 (size: 0x8)
    FRenderSettingsPPExposureName Exposure;                                           // 0x000C (size: 0x8)
    FRenderSettingsPPColorGradingName ColorGrading;                                   // 0x0014 (size: 0x8)
    FRenderSettingsPPFilmName Film;                                                   // 0x001C (size: 0x8)
    FRenderSettingsPPLensFXName LensFX;                                               // 0x0024 (size: 0x8)
    FRenderSettingsPPBloomName Bloom;                                                 // 0x002C (size: 0x8)
    FRenderSettingsPPMotionBlurName MotionBlur;                                       // 0x0034 (size: 0x8)
    FRenderSettingsPPDepthOfFieldName DepthOfField;                                   // 0x003C (size: 0x8)
    FRenderSettingsPPAmbientName Ambient;                                             // 0x0044 (size: 0x8)
    FRenderSettingsPPScreenSpaceReflectionsName ScreenSpaceReflections;               // 0x004C (size: 0x8)
    FRenderSettingsPPProbesName Probes;                                               // 0x0054 (size: 0x8)

}; // Size: 0x5C

struct FRenderSettingsPostProcessingGroup
{
    uint8 bOverride_Exposure;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_ColorGrading;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_Film;                                                             // 0x0000 (size: 0x1)
    uint8 bOverride_LensFX;                                                           // 0x0000 (size: 0x1)
    uint8 bOverride_Bloom;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_MotionBlur;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_DepthOfField;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_Ambient;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_ScreenSpaceReflections;                                           // 0x0001 (size: 0x1)
    uint8 bOverride_Probes;                                                           // 0x0001 (size: 0x1)
    FName Name;                                                                       // 0x0004 (size: 0x8)
    FRenderSettingsPPExposureName Exposure;                                           // 0x000C (size: 0x8)
    FRenderSettingsPPColorGradingName ColorGrading;                                   // 0x0014 (size: 0x8)
    FRenderSettingsPPFilmName Film;                                                   // 0x001C (size: 0x8)
    FRenderSettingsPPLensFXName LensFX;                                               // 0x0024 (size: 0x8)
    FRenderSettingsPPBloomName Bloom;                                                 // 0x002C (size: 0x8)
    FRenderSettingsPPMotionBlurName MotionBlur;                                       // 0x0034 (size: 0x8)
    FRenderSettingsPPDepthOfFieldName DepthOfField;                                   // 0x003C (size: 0x8)
    FRenderSettingsPPAmbientName Ambient;                                             // 0x0044 (size: 0x8)
    FRenderSettingsPPScreenSpaceReflectionsName ScreenSpaceReflections;               // 0x004C (size: 0x8)
    FRenderSettingsPPProbesName Probes;                                               // 0x0054 (size: 0x8)

}; // Size: 0x5C

struct FRenderSettingsPostProcessingGroupName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FRenderSettingsPreComputedBlendDomainName : public FRenderSettingsPreComputedBlendDomainNameBase
{
}; // Size: 0x10

struct FRenderSettingsPreComputedBlendDomainNameBase
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FRenderSettingsPreComputedFirstBlendDomainName : public FRenderSettingsPreComputedBlendDomainNameBase
{
}; // Size: 0x10

struct FRenderSettingsPreComputedLastBlendDomainName : public FRenderSettingsPreComputedBlendDomainNameBase
{
}; // Size: 0x10

struct FRenderSettingsPreComputedNormalBlendDomainName : public FRenderSettingsPreComputedBlendDomainNameBase
{
}; // Size: 0x10

struct FSimpleBlendDomain
{
    TArray<URenderSettingsCustomBlendDomain*> Blends;                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWorldAdaptationOverrideInterfaces
{
    TMap<TWeakObjectPtr<class UWorld>, FAdaptationOverrideInterfaces> WorldMap;       // 0x0000 (size: 0x50)

}; // Size: 0x50

class ACharacterLightRigAdjustmentVolume : public AVolume
{
    FCharacterLightRigAdjustments Adjustments;                                        // 0x0280 (size: 0x18)
    int32 Priority;                                                                   // 0x0298 (size: 0x4)
    bool bEnabled;                                                                    // 0x029C (size: 0x1)
    float InterpolationDistance;                                                      // 0x02A0 (size: 0x4)
    bool bUnbounded;                                                                  // 0x02A4 (size: 0x1)

}; // Size: 0x2A8

class ADynamicCharacterLightRig : public AActor
{
    float DayTemperature;                                                             // 0x0248 (size: 0x4)
    float NightTemperature;                                                           // 0x024C (size: 0x4)
    TArray<FDynamicCharacterLightRigLight> Lights;                                    // 0x0250 (size: 0x10)
    EDynamicCharacterLightRigChannel LightingChannel;                                 // 0x0260 (size: 0x1)
    FDynamicLightAdaptationSettings AdaptationSettings;                               // 0x0268 (size: 0x60)
    FBlendDomain BlendDomain;                                                         // 0x02C8 (size: 0x38)
    bool bEnabled;                                                                    // 0x0300 (size: 0x1)
    bool bUseAdaptationSettings;                                                      // 0x0301 (size: 0x1)
    bool bInitializedOwnerChannels;                                                   // 0x0302 (size: 0x1)

    void LightRigEnabled(bool& Enabled);
    void GetDynamicLightRig(class AActor* ToActor, class ADynamicCharacterLightRig*& DynamicLightRig);
    void Get(class AActor* Actor, class ADynamicCharacterLightRig*& DynamicLightRig);
    void EnableLightRig(bool Enable);
    void DynamicLightRigCinematicEnable(class UObject* WorldContextObject);
    void DynamicLightRigCinematicDisable(class UObject* WorldContextObject, bool bDisable);
    void DynamicLightRigCinematicDiabled(class UObject* WorldContextObject, bool& bDisabled);
    void DisableLightRig();
    void AttachDynamicLightRig(class AActor* ToActor, TSubclassOf<class ADynamicCharacterLightRig> DynamicLightRigClass, class ADynamicCharacterLightRig*& DynamicLightRig, FName AttachSocket);
}; // Size: 0x308

class AInsideOutsideOverrideVolume : public AVolume
{
    float Priority;                                                                   // 0x0288 (size: 0x4)
    float BlendRadius;                                                                // 0x028C (size: 0x4)
    float BlendWeight;                                                                // 0x0290 (size: 0x4)
    bool bEnabled;                                                                    // 0x0294 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x298

class AInsideOverrideVolume : public AInsideOutsideOverrideVolume
{
}; // Size: 0x298

class AOutsideOverrideVolume : public AInsideOutsideOverrideVolume
{
}; // Size: 0x298

class APostProcessVolumeWithBlendDomain : public APostProcessVolume
{
    FBlendDomain BlendDomain;                                                         // 0x0890 (size: 0x38)

    void CopySettings();
}; // Size: 0x8D0

class APostProcessingVarsActor : public AActor
{
    class UPostProcessingVarsComponent* Component;                                    // 0x0248 (size: 0x8)

}; // Size: 0x250

class ARenderSettingsCustomBlendDomainVolume : public AVolume
{
    TArray<FRenderSettingsCustomBlendDomainNameWithValue> Domains;                    // 0x0288 (size: 0x10)
    float Priority;                                                                   // 0x0298 (size: 0x4)
    float BlendRadius;                                                                // 0x029C (size: 0x4)
    float BlendWeight;                                                                // 0x02A0 (size: 0x4)
    bool bEnabled;                                                                    // 0x02A4 (size: 0x1)
    bool bUnbounded;                                                                  // 0x02A5 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x2A8

class ARenderSettingsCustomBlendDomainVolumeAttached : public AActor
{
    class AVolume* AttachTo;                                                          // 0x0250 (size: 0x8)
    TArray<FRenderSettingsCustomBlendDomainNameWithValue> Domains;                    // 0x0258 (size: 0x10)
    float Priority;                                                                   // 0x0268 (size: 0x4)
    float BlendRadius;                                                                // 0x026C (size: 0x4)
    float BlendWeight;                                                                // 0x0270 (size: 0x4)
    bool bEnabled;                                                                    // 0x0274 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x278

class ARenderSettingsEmissiveAdapatationExtrasVolume : public ARenderSettingsEmissiveAdapatationVolumeBase
{
    FExposureExpressionsExtras EmissiveAdaptationExtras;                              // 0x02D8 (size: 0x40)

}; // Size: 0x318

class ARenderSettingsEmissiveAdapatationVolume : public ARenderSettingsEmissiveAdapatationVolumeBase
{
    FRenderSettingsEmissiveAdaptation EmissiveAdaptation;                             // 0x02D8 (size: 0x90)

}; // Size: 0x368

class ARenderSettingsEmissiveAdapatationVolumeBase : public AVolume
{
    FBlendDomain BlendDomain;                                                         // 0x0290 (size: 0x38)
    float Priority;                                                                   // 0x02C8 (size: 0x4)
    float BlendRadius;                                                                // 0x02CC (size: 0x4)
    float BlendWeight;                                                                // 0x02D0 (size: 0x4)
    uint8 bUnbounded;                                                                 // 0x02D4 (size: 0x1)
    uint8 bEnabled;                                                                   // 0x02D4 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x2D8

class ARenderSettingsExposureSpeedTransitionVolume : public ARenderSettingsPostProcessingVolume
{
    class UCurveFloat* BlendCurve;                                                    // 0x08C0 (size: 0x8)
    float SpeedUp;                                                                    // 0x08C8 (size: 0x4)
    float SpeedDown;                                                                  // 0x08CC (size: 0x4)
    uint8 bUseFilteredIndoors;                                                        // 0x08D0 (size: 0x1)
    uint8 bOverride_SpeedUp;                                                          // 0x08D0 (size: 0x1)
    uint8 bOverride_SpeedDown;                                                        // 0x08D0 (size: 0x1)

}; // Size: 0x8E0

class ARenderSettingsExposureVolume : public ARenderSettingsPostProcessingVolume
{
    FRenderSettingsPPExposureName Exposure;                                           // 0x08C0 (size: 0x8)
    float ExposureTweak;                                                              // 0x08C8 (size: 0x4)
    bool bExposureTweak;                                                              // 0x08CC (size: 0x1)

    void EditExposure();
}; // Size: 0x8D0

class ARenderSettingsPostProcessingVolume : public AVolume
{
    FBlendDomain BlendDomain;                                                         // 0x0288 (size: 0x38)
    float Priority;                                                                   // 0x02C0 (size: 0x4)
    float BlendRadius;                                                                // 0x02C4 (size: 0x4)
    float BlendWeight;                                                                // 0x02C8 (size: 0x4)
    uint8 bUnbounded;                                                                 // 0x02CC (size: 0x1)
    uint8 bEnabled;                                                                   // 0x02CC (size: 0x1)
    FPostProcessSettings EnginePostProcessSettings;                                   // 0x02D0 (size: 0x5F0)

    void Update();
    void SetPriority(float NewPriority);
}; // Size: 0x8C0

class ARenderSettingsProbeVolume : public ARenderSettingsPostProcessingVolume
{
    FRenderSettingsPPProbesName Probes;                                               // 0x08C0 (size: 0x8)
    FRenderSettingsPPProbesToneMapping ToneMappingOverride;                           // 0x08C8 (size: 0x10)

    void EditProbes();
}; // Size: 0x8E0

class ARenderSettingsSingleton : public AActor
{
    FRenderSettingsPostProcessingGroup DefaultPostProcessing;                         // 0x0250 (size: 0x5C)
    FLightAdaptationTracker LightAdaptation;                                          // 0x02B0 (size: 0x98)
    bool bCreatedInInactiveWorld;                                                     // 0x0348 (size: 0x1)
    FPostProcessSettings EnginePostProcessSettings;                                   // 0x0350 (size: 0x5F0)
    FDistanceFog DefaultDistanceFog;                                                  // 0x0940 (size: 0x1C0)
    FDistanceFogCompute DistanceFog;                                                  // 0x0B00 (size: 0x10)
    FRenderSettingsEmissiveAdaptation DefaultEmissiveAdaptation;                      // 0x0B10 (size: 0x90)
    FEmissiveAdaptationStateCompute EmissiveAdaptation;                               // 0x0BA0 (size: 0xE0)
    FPlayerCentricPostProcessingOverrides PlayerCentricViewpointOverrides;            // 0x0C80 (size: 0x10)
    class UPlayerCentricPostProcessingComponent* PlayerCentricPostProcessing;         // 0x0C90 (size: 0x8)
    FBlendDomainState ViewpointState;                                                 // 0x0C98 (size: 0xF8)
    FBlendDomainState CameraState;                                                    // 0x0D90 (size: 0xF8)
    FBlendDomainState PlayerState;                                                    // 0x0E88 (size: 0xF8)
    FLastRenderedExposurePair LastFrameExposure;                                      // 0x0F80 (size: 0x68)
    FLastRenderedExposure LastValidExposure;                                          // 0x0FE8 (size: 0x20)
    float ViewpointEye0Player1Lerp;                                                   // 0x1008 (size: 0x4)
    int32 ActiveEditorViewport;                                                       // 0x100C (size: 0x4)
    uint32 LastCameraCutFrame;                                                        // 0x1010 (size: 0x4)
    uint32 LastExposureRenderCutFrame;                                                // 0x1014 (size: 0x4)
    bool bInExposureRenderingCut;                                                     // 0x1018 (size: 0x1)
    bool bIsFixedExposure;                                                            // 0x1019 (size: 0x1)
    class UPostProcessComponent* DebugPostProcessComponent;                           // 0x1020 (size: 0x8)

    void RenderSettingsGetOvercast(class UObject* WorldContextObject);
    void RenderSettingsGetIndoors(class UObject* WorldContextObject, ERenderSettingsIndoorsType IndoorsType);
    void RenderSettingsGetDayNight(class UObject* WorldContextObject);
    void PushPlayerViewpointOverride(class UObject* WorldContextObject, class UObject* ViewpointOverrideOwner, float PostProcessingViewpointOverride, float LerpAlpha);
    void PopPlayerViewpointOverride(class UObject* WorldContextObject, class UObject* ViewpointOverrideOwner);
    void IsPlayerIndoors(class UObject* WorldContextObject, float& Indoors0To1, bool& bIsIndoors);
    void IsCameraIndoors(class UObject* WorldContextObject, float& Indoors0To1, bool& bIsIndoors);
    void HasPlayerViewpointOverride(class UObject* WorldContextObject, class UObject* ViewpointOverrideOwner, bool& bExists);
    void GetViewpointIsInside(class UObject* WorldContextObject, float& Indoors, ERenderSettingsIndoorsType IndoorsType);
    void GetViewpointBlendDomain(class UObject* WorldContextObject, FBlendDomainState& BlendDomainState);
    void GetPlayerIsInside(class UObject* WorldContextObject, float& Indoors, ERenderSettingsIndoorsType IndoorsType);
    void GetPlayerBlendDomain(class UObject* WorldContextObject, FBlendDomainState& BlendDomainState);
    void GetOvercast(class UObject* WorldContextObject);
    void GetIndoors(class UObject* WorldContextObject);
    void GetFilteredIndoors(class UObject* WorldContextObject);
    void GetDayNight(class UObject* WorldContextObject);
    void GetCameraIsInside(class UObject* WorldContextObject, float& Indoors, ERenderSettingsIndoorsType IndoorsType);
    void GetCameraBlendDomain(class UObject* WorldContextObject, FBlendDomainState& BlendDomainState);
    void GetBlendDomainValueBool(const FBlendDomainState& BlendDomainState, FName BlendDomain, bool& bValue);
    void GetBlendDomainValue(const FBlendDomainState& BlendDomainState, FName BlendDomain, float& Value);
    void GetBlendDomainIndoors(const FBlendDomainState& BlendDomainState, float& Indoors, ERenderSettingsIndoorsType IndoorsType);
    void GetBestDirectionalLight(class UObject* WorldContextObject);
    void CustomBlendDomainSetOverride(class UObject* WorldContextObject, FName CustomBlendDomainName, float Value);
    void CustomBlendDomainHasOverride(class UObject* WorldContextObject, FName CustomBlendDomainName, bool& bExists);
    void CustomBlendDomainGetOverride(class UObject* WorldContextObject, FName CustomBlendDomainName, float& Value, bool& bExists);
    void CustomBlendDomainGetBool(class UObject* WorldContextObject, FName CustomBlendDomainName, bool& bValue, bool bDefaultValue);
    void CustomBlendDomainGet(class UObject* WorldContextObject, FName CustomBlendDomainName, float& Value, bool& bExists);
    void CustomBlendDomainExists(class UObject* WorldContextObject, FName CustomBlendDomainName, bool& bExists);
    void CustomBlendDomainClearOverride(class UObject* WorldContextObject, FName CustomBlendDomainName);
    void CurrentPlayerViewpointOverride(class UObject* WorldContextObject);
    void ComputeIsInside(class UObject* WorldContextObject, FVector Position, float& Indoors, ERenderSettingsIndoorsType IndoorsType, bool bHighQuality);
    void ComputeBlendDomain(class UObject* WorldContextObject, FVector Position, FBlendDomainState& BlendDomainState, bool bHighQuality);
}; // Size: 0x1030

class ARenderSettingsViewpointInsideOutsideVolume : public ARenderSettingsViewpointVolumeBase
{
    float TargetViewpointLerp;                                                        // 0x0290 (size: 0x4)
    float InsideMaxDifference;                                                        // 0x0294 (size: 0x4)
    float InsideMinDifference;                                                        // 0x0298 (size: 0x4)
    float ViewpointLerp;                                                              // 0x029C (size: 0x4)

}; // Size: 0x2A0

class ARenderSettingsViewpointVolume : public ARenderSettingsViewpointVolumeBase
{
    float ViewpointLerp;                                                              // 0x0290 (size: 0x4)

}; // Size: 0x298

class ARenderSettingsViewpointVolumeBase : public AVolume
{
    float Priority;                                                                   // 0x0280 (size: 0x4)
    float BlendRadius;                                                                // 0x0284 (size: 0x4)
    float BlendWeight;                                                                // 0x0288 (size: 0x4)
    bool bUnbounded;                                                                  // 0x028C (size: 0x1)
    bool bEnabled;                                                                    // 0x028D (size: 0x1)

}; // Size: 0x290

class ARenderSettingsVolume : public AVolume
{
    FRenderSettingsPostProcessing PostProcessing;                                     // 0x0290 (size: 0x5C)
    FDistanceFogName DistanceFog;                                                     // 0x02EC (size: 0x8)
    FDistanceFogOverrides DistanceFogOverrides;                                       // 0x02F4 (size: 0x20)
    FCharacterLightRigAdjustmentsName CharacterLightRigAdjustments;                   // 0x0314 (size: 0x8)
    FRenderSettingsEmissiveAdaptationName EmissiveAdaptation;                         // 0x031C (size: 0x8)
    float ExposureTweak;                                                              // 0x0324 (size: 0x4)
    ERenderSettingsVolumeIndoorsOutdoorsType IndoorsOutdoors;                         // 0x0328 (size: 0x1)
    ERenderSettingsIndoorsType IndoorsType;                                           // 0x0329 (size: 0x1)
    ERenderSettingsVolumeDayNightType DayNight;                                       // 0x032A (size: 0x1)
    ERenderSettingsVolumeOvercastType Overcast;                                       // 0x032B (size: 0x1)
    EBlendDomainLightingMode LightingMode;                                            // 0x032C (size: 0x1)
    FBlendDomainNormalizedTimeCurve NormalizedTimeBlend;                              // 0x0330 (size: 0x10)
    FBlendDomainIndoorsOutdoorsCurve IndoorsOutdoorsBlendCurve;                       // 0x0340 (size: 0x8)
    TArray<URenderSettingsCustomBlendDomain*> CustomBlends;                           // 0x0348 (size: 0x10)
    float Priority;                                                                   // 0x0358 (size: 0x4)
    float BlendRadius;                                                                // 0x035C (size: 0x4)
    float BlendWeight;                                                                // 0x0360 (size: 0x4)
    uint8 bUnbounded;                                                                 // 0x0364 (size: 0x1)
    uint8 bEnabled;                                                                   // 0x0364 (size: 0x1)
    uint8 bExposureTweak;                                                             // 0x0364 (size: 0x1)
    uint8 bDistanceFog;                                                               // 0x0364 (size: 0x1)
    uint8 bCharacterLightRigAdjustments;                                              // 0x0364 (size: 0x1)
    uint8 bEmissiveAdaptation;                                                        // 0x0364 (size: 0x1)
    FPostProcessSettings EnginePostProcessSettings;                                   // 0x0370 (size: 0x5F0)
    FDistanceFog DistanceFogData;                                                     // 0x0960 (size: 0x1C0)
    FCharacterLightRigAdjustments CharacterLightRigAdjustmentsData;                   // 0x0B20 (size: 0x18)

    void UpdateEnginePostProcessing();
    void UpdateEmissiveAdaptation(const class URenderSettingsLibrary* Library);
    void UpdateDistanceFog(const class URenderSettingsLibrary* Library);
    void UpdateCharacterLightRigAdjustments(const class URenderSettingsLibrary* Library);
    void UpdateAll();
    void SetPriority(float NewPriority);
    void EditProbes();
    void EditGroups();
    void EditExposure();
    void EditDistanceFog();
    void EditColorGrading();
    void EditAll();
}; // Size: 0xB40

class IAdaptationOverrideInterface : public IInterface
{
}; // Size: 0x28

class IInterface_RenderSettingsCustomBlendDomain : public IInterface
{
}; // Size: 0x28

class IInterface_RenderSettingsCustomBlendDomainOverride : public IInterface
{
}; // Size: 0x28

class IInterface_RenderSettingsEmissiveAdaptation : public IInterface
{
}; // Size: 0x28

class UAssetBlendDomainActorVisibilityComponent : public UAssetBlendDomainComponentVisibilityComponent
{
}; // Size: 0x240

class UAssetBlendDomainChildVisibilityComponent : public UAssetBlendDomainComponentVisibilityComponent
{
    bool bChildrenOfChildren;                                                         // 0x0238 (size: 0x1)

}; // Size: 0x240

class UAssetBlendDomainComponentVisibilityComponent : public UAssetBlendDomainVisibilityComponent
{
    bool bSetDitheredAlpha;                                                           // 0x0230 (size: 0x1)

}; // Size: 0x240

class UAssetBlendDomainDelegateVisibilityComponent : public UAssetBlendDomainVisibilityComponent
{
    FAssetBlendDomainDelegateVisibilityComponentVisibilityDelegate VisibilityDelegate; // 0x0230 (size: 0x10)
    void AssetBlendDomainVisibiltyDelegate(class UAssetBlendDomainDelegateVisibilityComponent* BlendDomainVisibilityComponent, bool bIsVisible, float Alpha);

}; // Size: 0x240

class UAssetBlendDomainParentVisibilityComponent : public UAssetBlendDomainComponentVisibilityComponent
{
    bool bPropagateToChildren;                                                        // 0x0238 (size: 0x1)

}; // Size: 0x240

class UAssetBlendDomainVisibilityComponent : public UBlendDomainVisibilityComponentBase
{
    class URenderSettingsBlendDomainAsset* BlendDomain;                               // 0x0228 (size: 0x8)

}; // Size: 0x230

class UBlendDomainActorVisibilityComponent : public UBlendDomainComponentVisibilityComponent
{

    void CreateForActor(class AActor* Actor, bool bTransient, bool bStartEnabled);
}; // Size: 0x270

class UBlendDomainChildVisibilityComponent : public UBlendDomainComponentVisibilityComponent
{
    bool bChildrenOfChildren;                                                         // 0x0268 (size: 0x1)

    void CreateForChildComponents(class USceneComponent* Parent, bool bTransient, bool bStartEnabled);
}; // Size: 0x270

class UBlendDomainComponentVisibilityComponent : public UBlendDomainVisibilityComponent
{
    bool bSetDitheredAlpha;                                                           // 0x0260 (size: 0x1)

}; // Size: 0x270

class UBlendDomainDelegateVisibilityComponent : public UBlendDomainVisibilityComponent
{
    FBlendDomainDelegateVisibilityComponentVisibilityDelegate VisibilityDelegate;     // 0x0260 (size: 0x10)
    void BlendDomainVisibiltyDelegate(class UBlendDomainDelegateVisibilityComponent* BlendDomainVisibilityComponent, bool bIsVisible, float Alpha);

}; // Size: 0x270

class UBlendDomainParentVisibilityComponent : public UBlendDomainComponentVisibilityComponent
{
    bool bPropagateToChildren;                                                        // 0x0268 (size: 0x1)

    void CreateForParentComponent(class USceneComponent* Parent, bool bTransient, bool bStartEnabled);
}; // Size: 0x270

class UBlendDomainVisibilityComponent : public UBlendDomainVisibilityComponentBase
{
    FBlendDomain BlendDomain;                                                         // 0x0228 (size: 0x38)

}; // Size: 0x260

class UBlendDomainVisibilityComponentBase : public USceneComponent
{
    float Threshold;                                                                  // 0x0218 (size: 0x4)
    bool bEnabled;                                                                    // 0x021C (size: 0x1)
    float LastBlend;                                                                  // 0x0220 (size: 0x4)

    void SetEnabled(bool bNewEnabled);
    void ForceUpdate();
}; // Size: 0x230

class UCharacterLightRigAdjustmentsSettings : public UDataAsset
{
    TArray<FCharacterLightRigAdjustments> Settings;                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class UDistanceFogSettings : public UDataAsset
{
    class UMaterialParameterCollection* DistanceFogMPC;                               // 0x0030 (size: 0x8)
    class UMaterialInterface* DistanceFogPPMaterial;                                  // 0x0038 (size: 0x8)
    TArray<FDistanceFog> Settings;                                                    // 0x0040 (size: 0x10)

}; // Size: 0x50

class UDynamicLightAdaptationModSettingsAsset : public UDataAsset
{
    TArray<UDynamicLightAdaptationModSettingsInterface*> mods;                        // 0x0030 (size: 0x10)

}; // Size: 0x40

class UDynamicLightAdaptationModSettingsEVExpression : public UDynamicLightAdaptationModSettingsInterface
{
    ELightAdapatationEVProperty ModProperty;                                          // 0x0028 (size: 0x1)
    ELightAdapatationEVModOp ModOp;                                                   // 0x0029 (size: 0x1)
    class UExposureExpressionsExposureValue* Expression;                              // 0x0030 (size: 0x8)

}; // Size: 0x38

class UDynamicLightAdaptationModSettingsInterface : public UObject
{
}; // Size: 0x28

class UDynamicLightAdaptationModSettingsInterfaceAsset : public UDynamicLightAdaptationModSettingsInterface
{
    class UDynamicLightAdaptationModSettingsAsset* ModAsset;                          // 0x0028 (size: 0x8)

}; // Size: 0x30

class UDynamicLightAdaptationModSettingsVariableBase : public UDynamicLightAdaptationModSettingsInterface
{
    ELightAdapatationProperty ModProperty;                                            // 0x0028 (size: 0x1)
    ELightAdapatationModOp ModOp;                                                     // 0x0029 (size: 0x1)

}; // Size: 0x30

class UDynamicLightAdaptationModSettingsVariableBlendDomainCurve : public UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase
{
    FRenderSettingsPreComputedBlendDomainName BlendDomain;                            // 0x0040 (size: 0x10)

}; // Size: 0x50

class UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase : public UDynamicLightAdaptationModSettingsVariableCurveBase
{
    float DefaultValueIfMissing;                                                      // 0x0038 (size: 0x4)
    bool bUseCamera;                                                                  // 0x003C (size: 0x1)

}; // Size: 0x40

class UDynamicLightAdaptationModSettingsVariableCurveBase : public UDynamicLightAdaptationModSettingsVariableBase
{
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class UDynamicLightAdaptationModSettingsVariableCustomBlendDomainCurve : public UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase
{
    FRenderSettingsCustomBlendDomainName CustomBlendDomain;                           // 0x0040 (size: 0x8)

}; // Size: 0x48

class UDynamicLightAdaptationModSettingsVariableRawBlendDomainCurve : public UDynamicLightAdaptationModSettingsVariableBlendDomainCurveBase
{
    FName BlendDomain;                                                                // 0x0040 (size: 0x8)

}; // Size: 0x48

class UEmissiveAdaptationBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void UnrealToEV100(float UnrealExposure, float& EV100Exposure);
    void GetEmissiveAdaptationState(class UObject* WorldContextObject, FEmissiveAdaptationFinalState& State);
    void GetEmissiveAdaptationOutdoorsDayTime(class UObject* WorldContextObject, float& OutdoorsDayTime);
    void GetEmissiveAdaptationMinMaxExposureEV100(class UObject* WorldContextObject, float& MinExposureEV100, float& MaxExposureEV100, float& BiasPow2);
    void GetEmissiveAdaptationMinMaxExposure(class UObject* WorldContextObject, float& MinExposure, float& MaxExposure, float& Bias);
    void GetEmissiveAdaptationFinalMultiplierClamped(class UObject* WorldContextObject, float& FinalMultiplierClamped);
    void GetEmissiveAdaptationFinalMultiplier(class UObject* WorldContextObject, float& FinalMultiplier, float& FactorMin, float& FactorMax);
    void EV100ToUnreal(float EV100Exposure, float& UnrealExposure);
    void BiasFactorToEV100(float Factor, float& EV00Bias);
    void BiasFactor(float EV00Bias, float& Factor);
}; // Size: 0x28

class UEnvironmentalGlobalsCustomScalarBlendDomain : public UEnvironmentalGlobalsCustomScalarModsBase
{
    class URenderSettingsCustomBlendDomain* BlendDomain;                              // 0x0038 (size: 0x8)

}; // Size: 0x40

class ULightAdaptation : public UBlueprintFunctionLibrary
{

    void LightAdaptationSetIntensity(class ULightComponent* LightComponent, float Intensity);
    void LightAdaptationRegisterWithIntensity(class ULightComponent* LightComponent, FDynamicLightAdaptationSettings Settings, float Intensity, class ULightAdaptationComponentChildOfLight*& AdaptationComponent);
    void LightAdaptationRegister(class ULightComponent* LightComponent, FDynamicLightAdaptationSettings Settings, class ULightAdaptationComponentChildOfLight*& AdaptationComponent);
    void LightAdaptationIntensityFactor(class UObject* WorldContextObject, FDynamicLightAdaptationSettings Settings, float& IntensityFactor);
    void LightAdaptationGetIntensity(class ULightComponent* LightComponent, float& Intensity);
    void LightAdaptationDeregister(class ULightAdaptationComponentChildOfLight* AdaptationComponent, bool bRestoreIntensity);
    void GetLightAdaptationState(class UObject* WorldContextObject, FEmissiveAdaptationFinalState& State);
}; // Size: 0x28

class ULightAdaptationComponent : public UAnimatedLightClusterComponent
{
    FDynamicLightAdaptationSettings Settings;                                         // 0x0260 (size: 0x60)
    float Adaptation;                                                                 // 0x02C0 (size: 0x4)
    float LastExposure;                                                               // 0x02C4 (size: 0x4)
    uint32 FirstUpdateFrame;                                                          // 0x02C8 (size: 0x4)
    bool bForceClusterUpdate;                                                         // 0x02CC (size: 0x1)

}; // Size: 0x2D0

class ULightAdaptationComponentAuto : public ULightAdaptationComponent
{
    bool bDeepScanChildren;                                                           // 0x02D0 (size: 0x1)

}; // Size: 0x2E0

class ULightAdaptationComponentChildOfLight : public ULightAdaptationComponent
{
}; // Size: 0x2D0

class UPlayerCentricPostProcessingComponent : public UActorComponent
{
    float PlayerEyeDistanceSameThreshold;                                             // 0x00D8 (size: 0x4)
    bool bIncludeBlendables;                                                          // 0x00DC (size: 0x1)
    FPostProcessSettings PostProcessSettings;                                         // 0x00E0 (size: 0x5F0)
    float Priority;                                                                   // 0x06D0 (size: 0x4)
    bool bInVolumeList;                                                               // 0x06D4 (size: 0x1)

}; // Size: 0x6E0

class UPostProcessWithBlendDomainComponent : public USceneComponent
{
    FBlendDomain BlendDomain;                                                         // 0x0220 (size: 0x38)
    FPostProcessSettings Settings;                                                    // 0x0260 (size: 0x5F0)
    float Priority;                                                                   // 0x0850 (size: 0x4)
    float BlendRadius;                                                                // 0x0854 (size: 0x4)
    float BlendWeight;                                                                // 0x0858 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x085C (size: 0x1)
    uint8 bUnbound;                                                                   // 0x085C (size: 0x1)

    void AddOrUpdateBlendable(TScriptInterface<class IBlendableInterface> InBlendableObject, float InWeight);
}; // Size: 0x860

class UPostProcessingVar : public UObject
{
}; // Size: 0x28

class UPostProcessingVarColorBase : public UPostProcessingVar
{
    EPostProcessingVarColor Var;                                                      // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPostProcessingVarColorConstant : public UPostProcessingVarColorBase
{
    FLinearColor Value;                                                               // 0x0030 (size: 0x10)

}; // Size: 0x40

class UPostProcessingVarColorCurveAsset : public UPostProcessingVarColorBase
{
    class UCurveLinearColor* Curve;                                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

class UPostProcessingVarColorInlineCurve : public UPostProcessingVarColorBase
{
    FRuntimeCurveLinearColor Value;                                                   // 0x0030 (size: 0x208)

}; // Size: 0x238

class UPostProcessingVarScalarBase : public UPostProcessingVar
{
    EPostProcessingVarScalar Var;                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPostProcessingVarScalarConstant : public UPostProcessingVarScalarBase
{
    float Value;                                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class UPostProcessingVarScalarCurveAsset : public UPostProcessingVarScalarBase
{
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class UPostProcessingVarScalarInlineCurve : public UPostProcessingVarScalarBase
{
    FRuntimeFloatCurve Value;                                                         // 0x0030 (size: 0x88)

}; // Size: 0xB8

class UPostProcessingVarsComponent : public UPostProcessingVarsComponentBase
{
    TArray<UPostProcessingVar*> Vars;                                                 // 0x0870 (size: 0x10)

}; // Size: 0x880

class UPostProcessingVarsComponentBase : public USceneComponent
{
    class UPostProcessingVarsDriver* Driver;                                          // 0x0220 (size: 0x8)
    float DriverValue;                                                                // 0x0228 (size: 0x4)
    FBlendDomain BlendDomain;                                                         // 0x0230 (size: 0x38)
    float Priority;                                                                   // 0x0268 (size: 0x4)
    float BlendRadius;                                                                // 0x026C (size: 0x4)
    float BlendWeight;                                                                // 0x0270 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x0274 (size: 0x1)
    uint8 bUnbounded;                                                                 // 0x0274 (size: 0x1)
    uint8 bDriverValueValid;                                                          // 0x0274 (size: 0x1)
    FPostProcessSettings PostProcessSettings;                                         // 0x0280 (size: 0x5F0)

    void SetPriority(float NewPriority);
}; // Size: 0x870

class UPostProcessingVarsDriver : public UObject
{
}; // Size: 0x28

class UPostProcessingVarsDriverConst : public UPostProcessingVarsDriver
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPostProcessingVarsDriverEnvironmentalGlobalsExtra : public UPostProcessingVarsDriver
{
    FEnvironmentalGlobalsScalarName EnvironmentalGlobal;                              // 0x0028 (size: 0x10)

}; // Size: 0x38

class UPostProcessingVarsDriverEnvironmentalGlobalsValue : public UPostProcessingVarsDriver
{
    EEnvironmentalGlobalsValue EnvironmentalGlobal;                                   // 0x0028 (size: 0x1)

}; // Size: 0x30

class URenderSettingsBlendDomainAsset : public UDataAsset
{
}; // Size: 0x30

class URenderSettingsBlendDomainConsoleLiens : public UDataAsset
{
    TArray<FRenderSettingsBlendDomainConsoleLien> Liens;                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsBlendDomainFullAsset : public URenderSettingsBlendDomainAsset
{
    FBlendDomain BlendDomain;                                                         // 0x0030 (size: 0x38)

}; // Size: 0x68

class URenderSettingsBlendDomainSimpleAsset : public URenderSettingsBlendDomainAsset
{
    FSimpleBlendDomain BlendDomain;                                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsComponent : public USceneComponent
{
    FRenderSettingsPostProcessing PostProcessing;                                     // 0x0228 (size: 0x5C)
    FPostProcessSettings EnginePostProcessSettings;                                   // 0x0290 (size: 0x5F0)
    float ExposureTweak;                                                              // 0x0880 (size: 0x4)
    FDistanceFogName DistanceFog;                                                     // 0x0884 (size: 0x8)
    FDistanceFogOverrides DistanceFogOverrides;                                       // 0x088C (size: 0x20)
    FCharacterLightRigAdjustmentsName CharacterLightRigAdjustments;                   // 0x08AC (size: 0x8)
    FRenderSettingsEmissiveAdaptationName EmissiveAdaptation;                         // 0x08B4 (size: 0x8)
    ERenderSettingsVolumeIndoorsOutdoorsType IndoorsOutdoors;                         // 0x08BC (size: 0x1)
    ERenderSettingsIndoorsType IndoorsType;                                           // 0x08BD (size: 0x1)
    ERenderSettingsVolumeDayNightType DayNight;                                       // 0x08BE (size: 0x1)
    ERenderSettingsVolumeOvercastType Overcast;                                       // 0x08BF (size: 0x1)
    EBlendDomainLightingMode LightingMode;                                            // 0x08C0 (size: 0x1)
    FBlendDomainNormalizedTimeCurve NormalizedTimeBlend;                              // 0x08C8 (size: 0x10)
    FBlendDomainIndoorsOutdoorsCurve IndoorsOutdoorsBlendCurve;                       // 0x08D8 (size: 0x8)
    TArray<URenderSettingsCustomBlendDomain*> CustomBlends;                           // 0x08E0 (size: 0x10)
    float Priority;                                                                   // 0x08F0 (size: 0x4)
    float BlendRadius;                                                                // 0x08F4 (size: 0x4)
    float BlendWeight;                                                                // 0x08F8 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x08FC (size: 0x1)
    uint8 bUnbounded;                                                                 // 0x08FC (size: 0x1)
    uint8 bExposureTweak;                                                             // 0x08FC (size: 0x1)
    uint8 bDistanceFog;                                                               // 0x08FC (size: 0x1)
    uint8 bCharacterLightRigAdjustments;                                              // 0x08FC (size: 0x1)
    uint8 bEmissiveAdaptation;                                                        // 0x08FC (size: 0x1)
    FDistanceFog DistanceFogData;                                                     // 0x0900 (size: 0x1C0)
    FCharacterLightRigAdjustments CharacterLightRigAdjustmentsData;                   // 0x0AC0 (size: 0x18)

    void UpdateEnginePostProcessing();
    void UpdateEmissiveAdaptation(const class URenderSettingsLibrary* Library);
    void UpdateDistanceFog(const class URenderSettingsLibrary* Library);
    void UpdateCharacterLightRigAdjustments(const class URenderSettingsLibrary* Library);
    void UpdateAll();
    void SetPriority(float NewPriority);
    void SetPostProcessing(FRenderSettingsPostProcessing NewPostProcessing);
    void SetExposureTweak(float NewExposureTweak, bool bEnable);
    void SetEmissiveAdaptation(FRenderSettingsEmissiveAdaptationName NewEmissiveAdaptation, bool bEnable);
    void SetDistanceFog(FDistanceFogName NewDistanceFog, bool bEnable);
    void SetCharacterLightRigAdjustments(FCharacterLightRigAdjustmentsName NewCharacterLightRigAdjustments, bool bEnable);
    void ClearExposureTweak();
    void ClearEmissiveAdaptation();
    void ClearDistanceFog();
    void ClearCharacterLightRigAdjustments();
}; // Size: 0xAE0

class URenderSettingsCustomBlendDomain : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainAnd : public URenderSettingsCustomBlendDomainNoPreCompute
{
    TArray<URenderSettingsCustomBlendDomain*> Domains;                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainAudioIndoors : public URenderSettingsNamedCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainBase : public UObject
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainComponent : public USceneComponent
{
    TArray<FRenderSettingsCustomBlendDomainNameWithValue> Domains;                    // 0x0220 (size: 0x10)
    float Priority;                                                                   // 0x0230 (size: 0x4)
    float BlendRadius;                                                                // 0x0234 (size: 0x4)
    float BlendWeight;                                                                // 0x0238 (size: 0x4)
    bool bEnabled;                                                                    // 0x023C (size: 0x1)
    bool bUnbounded;                                                                  // 0x023D (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x240

class URenderSettingsCustomBlendDomainConsantBiasScale : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)
    float Bias;                                                                       // 0x0030 (size: 0x4)
    float Scale;                                                                      // 0x0034 (size: 0x4)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainConstant : public URenderSettingsCustomBlendDomainNoPreCompute
{
    float Constant;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainCurveRemap : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainFilteredIndoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainFilteredOutdoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainFilteredProbeIndoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainFilteredProbeOutdoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainFixedExposure : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainHDR : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainHDRBase : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainHDRLinearGamma : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainHasBegunPlay : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainIf : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* A;                                        // 0x0028 (size: 0x8)
    class URenderSettingsCustomBlendDomain* b;                                        // 0x0030 (size: 0x8)
    class URenderSettingsCustomBlendDomain* ALessThanB;                               // 0x0038 (size: 0x8)
    class URenderSettingsCustomBlendDomain* AEqualsB;                                 // 0x0040 (size: 0x8)
    class URenderSettingsCustomBlendDomain* AGreaterThanB;                            // 0x0048 (size: 0x8)

}; // Size: 0x50

class URenderSettingsCustomBlendDomainInEditor : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainIndoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainIndoorsBase : public URenderSettingsNamedCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainIndoorsOutdoorsCurve : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class UCurveFloat* IndoorsOutdoorsCurve;                                          // 0x0028 (size: 0x8)
    ERenderSettingsIndoorsType IndoorsType;                                           // 0x0030 (size: 0x1)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainIsOne : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainIsZero : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainLastFrameExposure : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainLastFrameExposureRange : public URenderSettingsCustomBlendDomainNoPreCompute
{
    float LowExposure;                                                                // 0x0028 (size: 0x4)
    float HighExposure;                                                               // 0x002C (size: 0x4)
    ELastFrameExposureValue ExposureValue;                                            // 0x0030 (size: 0x1)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainMax : public URenderSettingsCustomBlendDomainNoPreCompute
{
    TArray<URenderSettingsCustomBlendDomain*> Domains;                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainMin : public URenderSettingsCustomBlendDomainNoPreCompute
{
    TArray<URenderSettingsCustomBlendDomain*> Domains;                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainNoPreCompute : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainNotHDR : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainNotHDRLinearGamma : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainNotOne : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainNotProbeCapture : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainNotZero : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainOne : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainOneMinus : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainOutdoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainOverrideComponentBase : public UActorComponent
{
    bool bEnabled;                                                                    // 0x00D8 (size: 0x1)

    void SetEnabled(bool bEnable);
    void IsEnabled(bool& bEnable);
}; // Size: 0xE0

class URenderSettingsCustomBlendDomainOverrideNamedComponent : public URenderSettingsCustomBlendDomainOverrideComponentBase
{
    FRenderSettingsCustomBlendDomainName Name;                                        // 0x00E0 (size: 0x8)
    float Value;                                                                      // 0x00E8 (size: 0x4)

}; // Size: 0xF0

class URenderSettingsCustomBlendDomainOverrideRawComponent : public URenderSettingsCustomBlendDomainOverrideComponentBase
{
    FName Name;                                                                       // 0x00E0 (size: 0x8)
    float Value;                                                                      // 0x00E8 (size: 0x4)

}; // Size: 0xF0

class URenderSettingsCustomBlendDomainPaused : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainPausedSmoothed : public URenderSettingsCustomBlendDomainPaused
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainPreset : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomainPresetAsset* Preset;                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsCustomBlendDomainPresetAsset : public UDataAsset
{
    TArray<URenderSettingsCustomBlendDomain*> Domains;                                // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsCustomBlendDomainProbeCapture : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainProbeCaptureBase : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainProbeIndoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainProbeIndoorsBase : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainProbeOutdoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainRayTracing : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainRayTracingBase : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainRayTracingReflections : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainRayTracingShadows : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainRemap : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)
    float InputMin;                                                                   // 0x0030 (size: 0x4)
    float InputMax;                                                                   // 0x0034 (size: 0x4)
    float OunputMin;                                                                  // 0x0038 (size: 0x4)
    float OutputMax;                                                                  // 0x003C (size: 0x4)

}; // Size: 0x40

class URenderSettingsCustomBlendDomainSeason : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainSeasonFall : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainSeasonSpring : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainSeasonSummer : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainSeasonWinter : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainStep : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* domain;                                   // 0x0028 (size: 0x8)
    float Threshold;                                                                  // 0x0030 (size: 0x4)

}; // Size: 0x38

class URenderSettingsCustomBlendDomainStreamingIndoors : public URenderSettingsNamedCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsCustomBlendDomainWithOverrides : public URenderSettingsCustomBlendDomainNoPreCompute
{
    class URenderSettingsCustomBlendDomain* Default;                                  // 0x0028 (size: 0x8)
    class URenderSettingsCustomBlendDomain* OverrideOn;                               // 0x0030 (size: 0x8)
    class URenderSettingsCustomBlendDomain* OverrideOff;                              // 0x0038 (size: 0x8)

}; // Size: 0x40

class URenderSettingsCustomBlendDomainZero : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class URenderSettingsEmissiveAdaptationSettings : public UDataAsset
{
    FRuntimeFloatCurve NightDayLerp;                                                  // 0x0038 (size: 0x88)
    FRuntimeFloatCurve OutdoorsIndoorsLerp;                                           // 0x00C0 (size: 0x88)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0148 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0150 (size: 0x8)
    FExposureExpressions GlobalExpressions;                                           // 0x0158 (size: 0xC0)
    FExposureExpressionsExtrasDefaults Extras;                                        // 0x0218 (size: 0x40)
    class UExposureExpressionsExposureValue* AutoExposureBaseExpression;              // 0x0258 (size: 0x8)
    class UExposureExpressionsExposureValue* AverageLuminanceBaseExpression;          // 0x0260 (size: 0x8)
    class UExposureExpressionsExposureValue* FilteredAverageLuminanceBaseExpression;  // 0x0268 (size: 0x8)
    TArray<FRenderSettingsEmissiveAdaptation> Settings;                               // 0x0270 (size: 0x10)

}; // Size: 0x280

class URenderSettingsLibrary : public UDataAsset
{
    float PostProcessingPriorityBoost;                                                // 0x0030 (size: 0x4)
    float InsideTransitionDepth;                                                      // 0x0034 (size: 0x4)
    float AudioInsideTransitionDepth;                                                 // 0x0038 (size: 0x4)
    float IndoorsOutdoorsFiltering;                                                   // 0x003C (size: 0x4)
    float IndoorsOutdoorsTeleportDistance;                                            // 0x0040 (size: 0x4)
    FLastRenderedExposureFilterTimeConstants ExposureTimeConstants;                   // 0x0044 (size: 0x8)
    class URenderSettingsPostProcessingGroupSettings* PostProcessingGroupSettings;    // 0x0050 (size: 0x8)
    class URenderSettingsPPExposureSettings* ExposureSettings;                        // 0x0058 (size: 0x8)
    class URenderSettingsPPColorGradingSettings* ColorGradingSettings;                // 0x0060 (size: 0x8)
    class URenderSettingsPPFilmSettings* FilmSettings;                                // 0x0068 (size: 0x8)
    class URenderSettingsPPLensFXSettings* LensFXSettings;                            // 0x0070 (size: 0x8)
    class URenderSettingsPPBloomSettings* BloomSettings;                              // 0x0078 (size: 0x8)
    class URenderSettingsPPMotionBlurSettings* MotionBlurSettings;                    // 0x0080 (size: 0x8)
    class URenderSettingsPPDepthOfFieldSettings* DepthOfFieldSettings;                // 0x0088 (size: 0x8)
    class URenderSettingsPPAmbientSettings* AmbientSettings;                          // 0x0090 (size: 0x8)
    class URenderSettingsPPScreenSpaceReflectionsSettings* ScreenSpaceReflectionsSettings; // 0x0098 (size: 0x8)
    class URenderSettingsPPProbesSettings* ProbeSettings;                             // 0x00A0 (size: 0x8)
    class URenderSettingsEmissiveAdaptationSettings* EmissiveAdaptationSettings;      // 0x00A8 (size: 0x8)
    class UDistanceFogSettings* DistanceFogSettings;                                  // 0x00B0 (size: 0x8)
    class UCharacterLightRigAdjustmentsSettings* CharacterLightRigAdjustmentsSettings; // 0x00B8 (size: 0x8)
    TArray<FRenderSettingsCustomBlendDomainEntry> CustomBlendDomains;                 // 0x00C0 (size: 0x10)
    TArray<FRenderSettingsCustomBlendDomainConsoleEntry> ConsoleCustomBlendDomains;   // 0x00D0 (size: 0x10)
    class URenderSettingsBlendDomainConsoleLiens* GlobalBlendDomainConsoleVars;       // 0x00E0 (size: 0x8)
    TArray<FName> AutoDisableWorldNames;                                              // 0x00E8 (size: 0x10)
    bool bGlobalDisableLevelDefaults;                                                 // 0x00F8 (size: 0x1)
    bool bPostProcessingPriorityBoost;                                                // 0x00F9 (size: 0x1)

}; // Size: 0x100

class URenderSettingsNamedCustomBlendDomain : public URenderSettingsNamedCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsNamedCustomBlendDomainBase : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class URenderSettingsNamedCustomBlendDomainLibrary : public URenderSettingsNamedCustomBlendDomainBase
{
}; // Size: 0x28

class URenderSettingsNamedCustomBlendDomainLibraryCustom : public URenderSettingsCustomBlendDomainNoPreCompute
{
    FRenderSettingsCustomBlendDomainName Name;                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsNamedCustomBlendDomainLibraryCustomOneMinus : public URenderSettingsCustomBlendDomainNoPreCompute
{
    FRenderSettingsCustomBlendDomainName Name;                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class URenderSettingsNamedCustomBlendDomainUserConsoleVariables : public URenderSettingsNamedCustomBlendDomainLibrary
{
}; // Size: 0x28

class URenderSettingsPPAmbientSettings : public UDataAsset
{
    TArray<FRenderSettingsPPAmbient> Settings;                                        // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPBloomSettings : public UDataAsset
{
    TArray<FRenderSettingsPPBloom> Settings;                                          // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPColorGradingSettings : public UDataAsset
{
    TArray<FRenderSettingsPPColorGrading> Settings;                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPDepthOfFieldSettings : public UDataAsset
{
    TArray<FRenderSettingsPPDepthOfField> Settings;                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPExposureSettings : public UDataAsset
{
    TArray<FRenderSettingsPPExposure> Settings;                                       // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPFilmSettings : public UDataAsset
{
    TArray<FRenderSettingsPPFilm> Settings;                                           // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPLensFXSettings : public UDataAsset
{
    TArray<FRenderSettingsPPLensFX> Settings;                                         // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPMotionBlurSettings : public UDataAsset
{
    TArray<FRenderSettingsPPMotionBlur> Settings;                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPProbesSettings : public UDataAsset
{
    TArray<FRenderSettingsPPProbes> Settings;                                         // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPPScreenSpaceReflectionsSettings : public UDataAsset
{
    TArray<FRenderSettingsPPScreenSpaceReflections> Settings;                         // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPostProcessingGroupSettings : public UDataAsset
{
    TArray<FRenderSettingsPostProcessingGroup> Settings;                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class URenderSettingsPreComputeBlendDomain : public URenderSettingsCustomBlendDomainNoPreCompute
{
    FRenderSettingsPreComputedBlendDomainName Name;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class URenderSettingsPreComputeBlendDomainOneMinus : public URenderSettingsCustomBlendDomainNoPreCompute
{
    FRenderSettingsPreComputedBlendDomainName Name;                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class USimpleUpdatePumpComponent : public UActorComponent
{
    ESimpleUpdatePumpComponentMode SimpleUpdatePumpMode;                              // 0x00D0 (size: 0x1)
    bool bSuspend;                                                                    // 0x00D1 (size: 0x1)

}; // Size: 0xE8

#endif
