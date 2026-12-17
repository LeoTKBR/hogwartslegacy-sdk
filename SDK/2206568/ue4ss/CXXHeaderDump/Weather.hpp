#ifndef UE4SS_SDK_Weather_HPP
#define UE4SS_SDK_Weather_HPP

#include "Weather_enums.hpp"

struct FCloudDefinitionName : public FWeatherDropdownName
{
}; // Size: 0x10

struct FCloudParameters
{
    FVolumetricCloudsPresetParams Params;                                             // 0x0000 (size: 0x108)
    FVolumetricCloudsWeatherWindParams WindParams;                                    // 0x0108 (size: 0x3C)
    FSunDiskOverrides SunDiskOverrides;                                               // 0x0144 (size: 0x14)
    float Overcast;                                                                   // 0x0158 (size: 0x4)
    float HeightOffset;                                                               // 0x015C (size: 0x4)
    bool bSuperExpensiveCloudsCinematicOnly;                                          // 0x0160 (size: 0x1)

}; // Size: 0x168

struct FFogDefinitionName : public FWeatherDropdownName
{
}; // Size: 0x10

struct FFogParameters
{
    FExpHeightFogParametersOverride Params;                                           // 0x0000 (size: 0x1F8)
    bool bFollowCamera;                                                               // 0x01F8 (size: 0x1)

}; // Size: 0x200

struct FFogParametersFinal
{
    FExpHeightFogParameters Params;                                                   // 0x0000 (size: 0x1D8)
    bool bFollowCamera;                                                               // 0x01D8 (size: 0x1)

}; // Size: 0x1E0

struct FFullWeatherState
{
    FVolumetricCloudsPresetParameters CloudsPreset;                                   // 0x0000 (size: 0x110)
    FVolumetricCloudsWindParameters CloudsWind;                                       // 0x0110 (size: 0x3C)
    FSunDiskOverrides SunDiskOverrides;                                               // 0x014C (size: 0x14)
    FExpHeightFogParameters Fog;                                                      // 0x0160 (size: 0x1D8)
    FExpHeightFogVolumetricNoiseParameters FogNoiseOverride;                          // 0x0338 (size: 0x48)
    FExpHeightFogVolumetricNoiseParameters FogNoiseOverrideHistory;                   // 0x0380 (size: 0x48)
    float Overcast;                                                                   // 0x03C8 (size: 0x4)
    float Cold;                                                                       // 0x03CC (size: 0x4)
    FWeatherStormParams Storm;                                                        // 0x03D0 (size: 0x18)
    FSurfaceFogParameters SurfaceFog;                                                 // 0x03E8 (size: 0x8)
    uint8 bFogFollowCamera;                                                           // 0x03F0 (size: 0x1)
    uint8 bCloudsPresetValid;                                                         // 0x03F0 (size: 0x1)
    uint8 bCloudsWindValid;                                                           // 0x03F0 (size: 0x1)
    uint8 bSunDiskOverridesValid;                                                     // 0x03F0 (size: 0x1)
    uint8 bFogValid;                                                                  // 0x03F0 (size: 0x1)
    uint8 bFogNoiseOverrideValid;                                                     // 0x03F0 (size: 0x1)
    uint8 bFogNoiseOverrideHistoryValid;                                              // 0x03F0 (size: 0x1)
    uint8 bOvercastValid;                                                             // 0x03F0 (size: 0x1)
    uint8 bColdValid;                                                                 // 0x03F1 (size: 0x1)
    uint8 bPrecipitationValid;                                                        // 0x03F1 (size: 0x1)
    uint8 bStormTypeValid;                                                            // 0x03F1 (size: 0x1)
    uint8 bStormCoverageValid;                                                        // 0x03F1 (size: 0x1)
    uint8 bStormIntensityValid;                                                       // 0x03F1 (size: 0x1)
    uint8 bStormHeightValid;                                                          // 0x03F1 (size: 0x1)
    uint8 bSurfaceFogTypeValid;                                                       // 0x03F1 (size: 0x1)
    uint8 bSurfaceFogIntensityValid;                                                  // 0x03F1 (size: 0x1)

}; // Size: 0x3F8

struct FSunDiskOverrides
{
    float SizeFactor;                                                                 // 0x0000 (size: 0x4)
    float Desaturation;                                                               // 0x0004 (size: 0x4)
    float BrightnessFactor;                                                           // 0x0008 (size: 0x4)
    float CoronaBrightnessFactor;                                                     // 0x000C (size: 0x4)
    float CoronaAlphaFactor;                                                          // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FSurfaceFogActorTracker
{
    TArray<AWeatherSurfaceFogBase*> Actors;                                           // 0x0000 (size: 0x10)
    TArray<AWeatherSurfaceFogBase*> CurrentlyActivated;                               // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSurfaceFogActorWorldTracker
{
    TMap<UWorld*, FSurfaceFogActorTracker> Trackers;                                  // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FSurfaceFogParameters
{
    ESurfaceFogType Type;                                                             // 0x0000 (size: 0x1)
    float Intensity;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FWeatherActionContext
{
    FFullWeatherState PriorState;                                                     // 0x0000 (size: 0x3F8)
    FFullWeatherState CurrentState;                                                   // 0x03F8 (size: 0x3F8)
    FWeatherTime CurrentTime;                                                         // 0x07F0 (size: 0x68)
    TArray<UWeatherWindDirectionalSourceComponentBase*> WindSources;                  // 0x0858 (size: 0x10)
    FWindParametersInstant Wind;                                                      // 0x0868 (size: 0x10)
    FWindDetails WindDetails;                                                         // 0x0878 (size: 0x20)
    FWorldWindOffset WindOffset;                                                      // 0x0898 (size: 0x14)
    FWeatherIndoors WeatherIndoors;                                                   // 0x08AC (size: 0x14)
    TArray<UWeatherOrphanComponent*> LightingOrphans;                                 // 0x08C0 (size: 0x10)
    FWeatherWindDirectionalSourceStack LegacyWindSourceStack;                         // 0x08D0 (size: 0x10)

}; // Size: 0x8E0

struct FWeatherCustomSequenceName : public FWeatherDropdownName
{
}; // Size: 0x10

struct FWeatherDecalParameters
{
    TMap<FName, float> Scalars;                                                       // 0x0000 (size: 0x50)
    TMap<FName, FLinearColor> Colors;                                                 // 0x0050 (size: 0x50)
    TMap<FName, FVector> Vectors;                                                     // 0x00A0 (size: 0x50)

}; // Size: 0xF0

struct FWeatherDecalSetup
{
    class UMaterialInterface* DecalMaterial;                                          // 0x0000 (size: 0x8)
    FName DecalName;                                                                  // 0x0008 (size: 0x8)
    class UWeatherDecalPlacement* DecalPlacement;                                     // 0x0010 (size: 0x8)
    int32 DecalSortOrderOffset;                                                       // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FWeatherDefinition
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FCloudDefinitionName Clouds;                                                      // 0x0008 (size: 0x10)
    FFogDefinitionName Fog;                                                           // 0x0018 (size: 0x10)
    FWindDefinitionName Wind;                                                         // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FWeatherDefinitionName : public FWeatherDropdownName
{
}; // Size: 0x10

struct FWeatherDropdownName
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FWeatherEnvironmentalGlobalsExtras
{
    FEnvironmentalGlobalsExtraVariables StartState;                                   // 0x0000 (size: 0x30)
    FEnvironmentalGlobalsExtraVariables CurrentState;                                 // 0x0030 (size: 0x30)
    FEnvironmentalGlobalsUnsetExtraVariables UNSET;                                   // 0x0060 (size: 0x30)

}; // Size: 0x90

struct FWeatherFXBaseActorTracker
{
    TArray<AWeatherStormFXBase*> Actors;                                              // 0x0000 (size: 0x10)
    TArray<AWeatherStormFXBase*> CurrentlyActivated;                                  // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FWeatherFXBaseActorWorldTracker
{
    TMap<UWorld*, FWeatherFXBaseActorTracker> Trackers;                               // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FWeatherIndoors
{
    float GameIndoors;                                                                // 0x0000 (size: 0x4)
    float ProbeIndoors;                                                               // 0x0004 (size: 0x4)
    float WeatherIndoors;                                                             // 0x0008 (size: 0x4)
    float FullScreenDecalOpacity;                                                     // 0x000C (size: 0x4)
    float CameraParticlesSpawnRate;                                                   // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FWeatherOverrideStack
{
    TArray<FWeatherOverrideStackEntry> Presets;                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWeatherOverrideStackEntry
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0000 (size: 0x8)
    FWeatherSequenceName Preset;                                                      // 0x0008 (size: 0x10)
    float PlaybackScale;                                                              // 0x0018 (size: 0x4)
    bool bInstantSwitch;                                                              // 0x001C (size: 0x1)
    bool bRestorePriorWeather;                                                        // 0x001D (size: 0x1)
    bool bRestorePriorWeatherInstant;                                                 // 0x001E (size: 0x1)
    int32 PriorityBoost;                                                              // 0x0020 (size: 0x4)
    int32 UniqueId;                                                                   // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FWeatherPhasedPresetEntry
{
    FName Phase;                                                                      // 0x0000 (size: 0x8)
    FWeatherDefinitionName Preset;                                                    // 0x0008 (size: 0x10)
    int32 Seasons;                                                                    // 0x0018 (size: 0x4)
    bool bInstantChange;                                                              // 0x001C (size: 0x1)

}; // Size: 0x20

struct FWeatherPreload
{
    TArray<UObject*> Preloads;                                                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWeatherSeasonsFilter
{
    int32 Seasons;                                                                    // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FWeatherSequenceCustom
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<FWeatherSequenceInfoWithProbability> Sequences;                            // 0x0008 (size: 0x10)
    float PlaybackScale;                                                              // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FWeatherSequenceInfo
{
    FName Name;                                                                       // 0x0008 (size: 0x8)
    TSoftObjectPtr<class UWeatherSequence> Sequence;                                  // 0x0010 (size: 0x28)

}; // Size: 0x38

struct FWeatherSequenceInfoWithProbability : public FWeatherSequenceInfo
{
    EWeatherSequenceProbability Probability;                                          // 0x0038 (size: 0x1)

}; // Size: 0x40

struct FWeatherSequenceName : public FWeatherDropdownName
{
}; // Size: 0x10

struct FWeatherSequenceNoRedirectorsName : public FWeatherSequenceName
{
}; // Size: 0x10

struct FWeatherSequenceOrigin
{
    FName Sequence;                                                                   // 0x0000 (size: 0x8)
    float PlaybackScale;                                                              // 0x0008 (size: 0x4)
    int32 StackID;                                                                    // 0x000C (size: 0x4)
    EWeatherSequenceOriginType Type;                                                  // 0x0010 (size: 0x1)
    int32 PriorityBoost;                                                              // 0x0014 (size: 0x4)
    uint32 PlayingID;                                                                 // 0x0018 (size: 0x4)
    bool bInstantChange;                                                              // 0x001C (size: 0x1)
    bool bRestorePriorWeather;                                                        // 0x001D (size: 0x1)

}; // Size: 0x20

struct FWeatherSequenceQueueRequest
{
    TSoftObjectPtr<class UWeatherSequence> Asset;                                     // 0x0000 (size: 0x28)
    FWeatherSequenceOrigin Origin;                                                    // 0x0028 (size: 0x20)

}; // Size: 0x48

struct FWeatherSequenceRedirector
{
    FName OldName;                                                                    // 0x0000 (size: 0x8)
    FWeatherSequenceNoRedirectorsName RedirectTo;                                     // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FWeatherSequenceScalarParameterCurve
{
    FName Parameter;                                                                  // 0x0000 (size: 0x8)
    FRuntimeFloatCurve Value;                                                         // 0x0008 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0090 (size: 0x1)

}; // Size: 0x98

struct FWeatherStormParams
{
    EWeatherSurfacePrecipitation Precipitation;                                       // 0x0008 (size: 0x1)
    EWeatherSurfaceStormType Type;                                                    // 0x0009 (size: 0x1)
    float Coverage;                                                                   // 0x000C (size: 0x4)
    float Intensity;                                                                  // 0x0010 (size: 0x4)
    float StormHeight;                                                                // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FWeatherStormState : public FWeatherStormParams
{
    float Age;                                                                        // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FWeatherStormSurfaceParams
{
    FLinearColor WeatherColorModifier;                                                // 0x0000 (size: 0x10)
    float WeatherRoughness;                                                           // 0x0010 (size: 0x4)
    float WeatherSpecular;                                                            // 0x0014 (size: 0x4)
    float WeatherCoverageMagnitude;                                                   // 0x0018 (size: 0x4)
    float WeatherCoverageThreshold;                                                   // 0x001C (size: 0x4)
    FVector WeatherDirection;                                                         // 0x0020 (size: 0xC)
    float WeatherEdgeStrength;                                                        // 0x002C (size: 0x4)
    float WeatherEdgeMinimum;                                                         // 0x0030 (size: 0x4)
    float WeatherAnimationMagnitude;                                                  // 0x0034 (size: 0x4)
    float WeatherAnimationEdgeStrength;                                               // 0x0038 (size: 0x4)
    float WeatherAnimationEdgeMinimum;                                                // 0x003C (size: 0x4)
    float WeatherSurfaceTiling;                                                       // 0x0040 (size: 0x4)
    float WeatherFarCoverage;                                                         // 0x0044 (size: 0x4)
    float WeatherSurfaceFadeStart;                                                    // 0x0048 (size: 0x4)
    float WeatherSurfaceFadeEnd;                                                      // 0x004C (size: 0x4)
    float MacroNoiseTiling1;                                                          // 0x0050 (size: 0x4)
    float MacroNoiseTiling2;                                                          // 0x0054 (size: 0x4)
    float MacroNoiseScale;                                                            // 0x0058 (size: 0x4)
    float MacroNoiseBias;                                                             // 0x005C (size: 0x4)
    float RippleNormalTiling;                                                         // 0x0060 (size: 0x4)
    float RippleNormalSpeedU;                                                         // 0x0064 (size: 0x4)
    float RippleNormalSpeedV;                                                         // 0x0068 (size: 0x4)
    float RippleNormalAmount;                                                         // 0x006C (size: 0x4)

}; // Size: 0x70

struct FWeatherStormTypeFXSettings
{
    int32 PrecipitationTypes;                                                         // 0x0000 (size: 0x4)
    int32 StormTypes;                                                                 // 0x0004 (size: 0x4)
    class UNiagaraSystem* NiagaraVFX;                                                 // 0x0008 (size: 0x8)
    class UAkAudioEvent* StartSoundFX;                                                // 0x0010 (size: 0x8)
    class UAkAudioEvent* EndSoundFX;                                                  // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FWeatherStormTypeFXSettingsState
{
    class UNiagaraComponent* NiagaraVFXComponent;                                     // 0x0000 (size: 0x8)
    int32 SoundFXHandle;                                                              // 0x0008 (size: 0x4)
    class UAkAudioEvent* EndSoundFX;                                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FWeatherSurfaceCharacterFXParameter
{
    FName Parameter;                                                                  // 0x0000 (size: 0x8)
    EWeatherSurfaceCharacterFXParameters Red;                                         // 0x0008 (size: 0x1)
    EWeatherSurfaceCharacterFXParameters Green;                                       // 0x0009 (size: 0x1)
    EWeatherSurfaceCharacterFXParameters Blue;                                        // 0x000A (size: 0x1)
    EWeatherSurfaceCharacterFXParameters Alpha;                                       // 0x000B (size: 0x1)
    bool bSetParameter;                                                               // 0x000C (size: 0x1)

}; // Size: 0x10

struct FWeatherSurfaceCharacterFXSettings
{
    TSubclassOf<class ASkinFXDefinition> SkinFX;                                      // 0x0000 (size: 0x8)
    FName SkinFXStormLocalCoverageParameter;                                          // 0x0008 (size: 0x8)
    FWeatherSurfaceCharacterFXParameter SkinFXParameter;                              // 0x0010 (size: 0x10)
    FWeatherSurfaceCharacterFXParameter SkinFXParameterExtra;                         // 0x0020 (size: 0x10)
    class UNiagaraSystem* NiagaraVFX;                                                 // 0x0030 (size: 0x8)
    FName NiagaraVFXSpawnRateMultiply;                                                // 0x0038 (size: 0x8)
    FName NiagaraVFXStormLocalCoverageParameter;                                      // 0x0040 (size: 0x8)
    class UAkAudioEvent* StartSoundFX;                                                // 0x0048 (size: 0x8)
    class UAkAudioEvent* EndSoundFX;                                                  // 0x0050 (size: 0x8)
    float FullCoverageMinutes;                                                        // 0x0058 (size: 0x4)
    float FullDryMinutes;                                                             // 0x005C (size: 0x4)
    float ClampCoverage;                                                              // 0x0060 (size: 0x4)
    float LocalCoverateRateFilter;                                                    // 0x0064 (size: 0x4)
    TArray<FName> SwapCharacterClassNames;                                            // 0x0068 (size: 0x10)
    TArray<FName> NoSwapActorTags;                                                    // 0x0078 (size: 0x10)
    FName AlwaysOutdoorsActorTag;                                                     // 0x0088 (size: 0x8)
    FName PreferredInsideComponentName;                                               // 0x0090 (size: 0x8)
    uint8 bSetSkinFXStormLocalCoverageParameter;                                      // 0x0098 (size: 0x1)
    uint8 bSetNiagaraVFXSpawnRateMultiply;                                            // 0x0098 (size: 0x1)
    uint8 bSetNiagaraVFXStormLocalCoverageParameter;                                  // 0x0098 (size: 0x1)

}; // Size: 0xA0

struct FWeatherSurfaceCharacterFXState
{
    FWeatherSurfaceCharacterFXSettings Settings;                                      // 0x0000 (size: 0xA0)
    class USkinFXComponent* SkinFX;                                                   // 0x00A0 (size: 0x8)
    FName SkinFXName;                                                                 // 0x00A8 (size: 0x8)
    class UNiagaraComponent* NiagaraVFX;                                              // 0x00B0 (size: 0x8)
    class USaveReceivesWeatherDecalsStateActor* WeatherDecalsState;                   // 0x00B8 (size: 0x8)
    int32 StartSoundFXHandle;                                                         // 0x00C0 (size: 0x4)
    int32 EndSoundFXHandle;                                                           // 0x00C4 (size: 0x4)
    FMaterialSwapParameters SkinFXParameters;                                         // 0x00C8 (size: 0x50)
    float LocalCoverage;                                                              // 0x0118 (size: 0x4)
    float LocalCoverageRate;                                                          // 0x011C (size: 0x4)
    float CachedIndoors;                                                              // 0x0120 (size: 0x4)
    float CachedIndoorsAgeMilliseconds;                                               // 0x0124 (size: 0x4)
    TWeakObjectPtr<class USceneComponent> ComponentForInsideTest;                     // 0x0128 (size: 0x8)
    float NextSkinFXParameterUpdate;                                                  // 0x0130 (size: 0x4)
    float SuspendedTimer;                                                             // 0x0134 (size: 0x4)
    EWeatherSurfaceCharacterFXWetState State;                                         // 0x0138 (size: 0x1)
    uint8 bCheckedIfSwappable;                                                        // 0x0139 (size: 0x1)
    uint8 bSuspended;                                                                 // 0x0139 (size: 0x1)
    uint8 bAlwaysOutdoors;                                                            // 0x0139 (size: 0x1)
    uint8 bExactInside;                                                               // 0x0139 (size: 0x1)
    uint8 bDryingOut;                                                                 // 0x0139 (size: 0x1)

}; // Size: 0x140

struct FWeatherSurfaceCharacterFXStateReset
{
    EWeatherSurfaceCharacterFXStateResetType IndoorsReset;                            // 0x0000 (size: 0x1)
    EWeatherSurfaceCharacterFXStateResetType OutdoorsReset;                           // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FWeatherTime : public FWeatherTimeBase
{
    float RealDeltaTime;                                                              // 0x0010 (size: 0x4)
    float AccumulationDeltaTime;                                                      // 0x0014 (size: 0x4)
    FWeatherWorldTime GameTime;                                                       // 0x0018 (size: 0x20)
    FWeatherTimeSyncTime SyncTime;                                                    // 0x0038 (size: 0x18)
    FDateTime SequenceStart;                                                          // 0x0050 (size: 0x8)
    FTimespan SequenceDuration;                                                       // 0x0058 (size: 0x8)

}; // Size: 0x68

struct FWeatherTimeBase
{
    FTimespan RealElapsedTime;                                                        // 0x0000 (size: 0x8)
    FTimespan GameElapsedTime;                                                        // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FWeatherTimeSyncTime
{
    FTimespan GameSyncBase;                                                           // 0x0000 (size: 0x8)
    FTimespan SequenceSyncBase;                                                       // 0x0008 (size: 0x8)
    FTimespan SyncError;                                                              // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FWeatherWindDirectionalSourceStack
{
    TArray<TWeakObjectPtr<class UWeatherWindDirectionalSourceComponentBase>> Stack;   // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWeatherWorldTime
{
    FDateTime DateTime;                                                               // 0x0008 (size: 0x8)
    float DeltaTime;                                                                  // 0x0010 (size: 0x4)
    float Rate;                                                                       // 0x0014 (size: 0x4)
    bool bDeltaTimeValid;                                                             // 0x0018 (size: 0x1)
    bool bRateValid;                                                                  // 0x0019 (size: 0x1)

}; // Size: 0x20

struct FWeatherWorldTimeEditor : public FWeatherWorldTime
{
}; // Size: 0x38

struct FWindDefinitionName : public FWeatherDropdownName
{
}; // Size: 0x10

struct FWindDetails
{
    FVector Direction;                                                                // 0x0000 (size: 0xC)
    FVector Velocity;                                                                 // 0x000C (size: 0xC)
    float Speed;                                                                      // 0x0018 (size: 0x4)
    float NormalizedSpeed;                                                            // 0x001C (size: 0x4)

}; // Size: 0x20

struct FWindParameters : public FWindParametersInstant
{
    FRuntimeFloatCurve ModAngle;                                                      // 0x0010 (size: 0x88)
    FRuntimeFloatCurve ModSpeed;                                                      // 0x0098 (size: 0x88)
    bool bLoopModAngle;                                                               // 0x0120 (size: 0x1)
    bool bLoopModSpeed;                                                               // 0x0121 (size: 0x1)

}; // Size: 0x128

struct FWindParametersInstant
{
    float Angle;                                                                      // 0x0008 (size: 0x4)
    float SpeedMS;                                                                    // 0x000C (size: 0x4)

}; // Size: 0x10

struct FWindParametersInstantBlend : public FWindParametersInstant
{
    float Blend;                                                                      // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FWindParametersSampleTime
{
    EWindParametersTimeBase Base;                                                     // 0x0000 (size: 0x1)
    float Factor;                                                                     // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FWorldWeatherDecalTrackers
{
    TMap<TWeakObjectPtr<class UWeatherDecal>, UWeatherDecalTracker*> Trackers;        // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FWorldWindOffset
{
    FIntPoint WindOffsetKM;                                                           // 0x0000 (size: 0x8)
    FVector2D WindOffsetM;                                                            // 0x0008 (size: 0x8)
    float Age;                                                                        // 0x0010 (size: 0x4)

}; // Size: 0x14

class ADEPRECATED_WeatherLocalWindVolume : public AVolume
{
    FBlendDomain BlendDomain;                                                         // 0x0288 (size: 0x38)
    float Priority;                                                                   // 0x02C0 (size: 0x4)
    float BlendRadius;                                                                // 0x02C4 (size: 0x4)
    float BlendWeight;                                                                // 0x02C8 (size: 0x4)
    bool bEnabled;                                                                    // 0x02CC (size: 0x1)
    bool bUnbounded;                                                                  // 0x02CD (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x2D0

class ADEPRECATED_WeatherLocalWindVolumeConstant : public ADEPRECATED_WeatherLocalWindVolume
{
    FWindParametersInstant WindParameters;                                            // 0x02D0 (size: 0x10)

}; // Size: 0x2E0

class ADEPRECATED_WeatherLocalWindVolumeParameters : public ADEPRECATED_WeatherLocalWindVolume
{
    FWindParameters WindParameters;                                                   // 0x02D0 (size: 0x128)

}; // Size: 0x3F8

class ADEPRECATED_WeatherLocalWindVolumePreset : public ADEPRECATED_WeatherLocalWindVolume
{
    FWindDefinitionName Preset;                                                       // 0x02D0 (size: 0x10)
    TWeakObjectPtr<class UWindParams> PresetPtr;                                      // 0x02E0 (size: 0x8)

}; // Size: 0x2E8

class AFullScreenWeatherDecalActor : public ADecalActor
{
}; // Size: 0x250

class AWeatherAnimationBlueprint : public AWeatherSurfaceBlueprintBase
{
}; // Size: 0x268

class AWeatherCoverageBlueprint : public AWeatherSurfaceBlueprintBase
{
}; // Size: 0x268

class AWeatherCustomSequenceVolume : public AWeatherVolumeSortablePreload
{
    FWeatherCustomSequenceName CustomSequence;                                        // 0x02A8 (size: 0x10)
    bool bUseInFall;                                                                  // 0x02B8 (size: 0x1)
    bool bUseInWinter;                                                                // 0x02B9 (size: 0x1)
    bool bUseInSpring;                                                                // 0x02BA (size: 0x1)
    bool bUseInSummer;                                                                // 0x02BB (size: 0x1)

}; // Size: 0x2C0

class AWeatherDecalPlacementActor : public AActor
{
    TArray<FName> DecalTags;                                                          // 0x0248 (size: 0x10)
    bool bEnabled;                                                                    // 0x0258 (size: 0x1)

}; // Size: 0x260

class AWeatherDisableVolume : public AWeatherVolume
{
    bool bDisableWeather;                                                             // 0x0280 (size: 0x1)

}; // Size: 0x288

class AWeatherExclusionVolume : public AVolume
{
    bool bHideCameraFX;                                                               // 0x0288 (size: 0x1)
    bool bHideSurfaceFX;                                                              // 0x0289 (size: 0x1)
    float Priority;                                                                   // 0x028C (size: 0x4)
    float BlendRadius;                                                                // 0x0290 (size: 0x4)
    float BlendWeight;                                                                // 0x0294 (size: 0x4)
    bool bEnabled;                                                                    // 0x0298 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x2A0

class AWeatherMaster : public AActor
{
    class UWeatherMasterComponent* Component;                                         // 0x0248 (size: 0x8)
    class UWindDirectionalSourceComponent* DebugWindComponent;                        // 0x0250 (size: 0x8)
    class URenderSettingsComponent* OvercastVolume;                                   // 0x0258 (size: 0x8)

    void NextSequence();
}; // Size: 0x260

class AWeatherPhasedPresetVolume : public AWeatherPresetVolumeBase
{
    TArray<FWeatherPhasedPresetEntry> Presets;                                        // 0x02A8 (size: 0x10)
    FName ActivePhase;                                                                // 0x02B8 (size: 0x8)

    void SetActiveWeatherPhase(FName PhaseName, bool& bSuccess);
    void IsValidActiveWeatherPhaseCurrentSeason(FName PhaseName, bool& bValid);
    void IsValidActiveWeatherPhase(FName PhaseName, FWeatherSeasonsFilter& ValidSeasons);
}; // Size: 0x2C0

class AWeatherPresetVolume : public AWeatherPresetVolumeBase
{
    FWeatherDefinitionName Preset;                                                    // 0x02A8 (size: 0x10)
    int32 Seasons;                                                                    // 0x02B8 (size: 0x4)
    bool bInstantChange;                                                              // 0x02BC (size: 0x1)

}; // Size: 0x2C0

class AWeatherPresetVolumeBase : public AWeatherVolumeSortablePreload
{
}; // Size: 0x2A8

class AWeatherStormFXBase : public AActor
{
    class UWeatherStorm* WeatherStorm;                                                // 0x0248 (size: 0x8)
    float OverrideActivationDistanceMeters;                                           // 0x0250 (size: 0x4)
    bool bUseOverrideActivationDistanceMeters;                                        // 0x0254 (size: 0x1)

    void OnStormStart(FWeatherStormState StormState);
    void OnStormEnd();
    void IsStorming(bool& bStorming);
    void GetStormState(FWeatherStormState& StormState, bool& bStorming);
}; // Size: 0x258

class AWeatherStormFXMulti : public AWeatherStormFXBase
{
    TArray<FWeatherStormTypeFXSettings> Settings;                                     // 0x0258 (size: 0x10)
    TArray<FWeatherStormTypeFXSettingsState> States;                                  // 0x0268 (size: 0x10)

}; // Size: 0x278

class AWeatherStormFXSimple : public AWeatherStormFXBase
{
    FWeatherStormTypeFXSettings Settings;                                             // 0x0258 (size: 0x20)
    FWeatherStormTypeFXSettingsState State;                                           // 0x0278 (size: 0x18)

}; // Size: 0x290

class AWeatherSurfaceBlueprintBase : public AActor
{
    FWeatherStormState StormState;                                                    // 0x0248 (size: 0x20)

}; // Size: 0x268

class AWeatherSurfaceFogBase : public AActor
{
    int32 SupportedFogTypes;                                                          // 0x0248 (size: 0x4)
    ESurfaceFogType ShowingFogType;                                                   // 0x024C (size: 0x1)

    void RecalculateBounds();
    void OnShowSurfaceFog(ESurfaceFogType Type);
    void OnHideSurfaceFog();
}; // Size: 0x260

class AWeatherSurfaceFogSelective : public AWeatherSurfaceFogBase
{
    class USceneComponent* OnlyShowHide;                                              // 0x0260 (size: 0x8)
    bool bOnlyShowHideIncludeChildren;                                                // 0x0268 (size: 0x1)

    void SetComponentToShowHide(class USceneComponent* SceneComponent, bool bIncludeChildren);
}; // Size: 0x270

class AWeatherSurfaceFogSimple : public AWeatherSurfaceFogBase
{
}; // Size: 0x260

class AWeatherSurfaceWorldFXBlueprint : public AWeatherSurfaceBlueprintBase
{
}; // Size: 0x268

class AWeatherVolume : public AVolume
{
}; // Size: 0x280

class AWeatherVolumeSortable : public AWeatherVolume
{
    float Priority;                                                                   // 0x0280 (size: 0x4)
    bool bUnbounded;                                                                  // 0x0284 (size: 0x1)
    bool bEnabled;                                                                    // 0x0285 (size: 0x1)

}; // Size: 0x288

class AWeatherVolumeSortablePreload : public AWeatherVolumeSortable
{
    TArray<UObject*> PreloadedObjects;                                                // 0x0288 (size: 0x10)

}; // Size: 0x2A8

class IWindVolumeInterface : public IInterface
{
}; // Size: 0x28

class UCloudDefinitions : public UDataAsset
{
    TArray<UCloudParams*> Definitions;                                                // 0x0030 (size: 0x10)

}; // Size: 0x40

class UCloudParams : public UObject
{
}; // Size: 0x28

class UCloudParamsFixed : public UCloudParams
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    FCloudParameters Parameters;                                                      // 0x0030 (size: 0x168)
    FVolumetricCloudsWeatherWindParams WindParams;                                    // 0x0198 (size: 0x3C)

}; // Size: 0x1D8

class UCloudParamsPreset : public UCloudParams
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    FDataTableRowHandle Preset;                                                       // 0x0030 (size: 0x10)
    FVolumetricCloudsWeatherWindParams WindParams;                                    // 0x0040 (size: 0x3C)
    FSunDiskOverrides SunDiskOverrides;                                               // 0x007C (size: 0x14)
    float Overcast;                                                                   // 0x0090 (size: 0x4)
    float HeightOffset;                                                               // 0x0094 (size: 0x4)
    bool bSuperExpensiveCloudsCinematicOnly;                                          // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UDEPRECATED_WeatherDecalDefinitions : public UDataAsset
{
    TArray<UWeatherDecal*> Decals;                                                    // 0x0030 (size: 0x10)

}; // Size: 0x40

class UDEPRECATED_WeatherLocalWindComponent : public USceneComponent
{
    FBlendDomain BlendDomain;                                                         // 0x0220 (size: 0x38)
    float Priority;                                                                   // 0x0258 (size: 0x4)
    float BlendRadius;                                                                // 0x025C (size: 0x4)
    float BlendWeight;                                                                // 0x0260 (size: 0x4)
    bool bEnabled;                                                                    // 0x0264 (size: 0x1)
    bool bUnbounded;                                                                  // 0x0265 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x270

class UDEPRECATED_WeatherLocalWindVolumeConstantComponent : public UDEPRECATED_WeatherLocalWindComponent
{
    FWindParametersInstant WindParameters;                                            // 0x0268 (size: 0x10)

}; // Size: 0x280

class UDEPRECATED_WeatherLocalWindVolumeParametersComponent : public UDEPRECATED_WeatherLocalWindComponent
{
    FWindParameters WindParameters;                                                   // 0x0268 (size: 0x128)

}; // Size: 0x390

class UDEPRECATED_WeatherLocalWindVolumePresetComponent : public UDEPRECATED_WeatherLocalWindComponent
{
    FWindDefinitionName Preset;                                                       // 0x0268 (size: 0x10)
    TWeakObjectPtr<class UWindParams> PresetPtr;                                      // 0x0278 (size: 0x8)

}; // Size: 0x280

class UFogDefinitions : public UDataAsset
{
    TArray<UFogParams*> Definitions;                                                  // 0x0030 (size: 0x10)
    FExpHeightFogParameters BaseFog;                                                  // 0x0040 (size: 0x1D8)
    class UMaterialParameterCollection* SurfaceFogMaterialParameterCollection;        // 0x0218 (size: 0x8)
    class UNiagaraParameterCollection* SurfaceFogNiagaraParameterCollection;          // 0x0220 (size: 0x8)

}; // Size: 0x228

class UFogParams : public UObject
{
}; // Size: 0x28

class UFogParamsFixed : public UFogParams
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    FFogParameters Parameters;                                                        // 0x0030 (size: 0x200)

}; // Size: 0x230

class UGlobalLightingBlendableWeatherClouds : public UGlobalLightingBlendableBase
{
    FVolumetricCloudsPresetParameters PresetParameters;                               // 0x0028 (size: 0x110)
    FVolumetricCloudsWindParameters WindParameters;                                   // 0x0138 (size: 0x3C)
    bool bPresetValid;                                                                // 0x0174 (size: 0x1)
    bool bWindValid;                                                                  // 0x0175 (size: 0x1)

}; // Size: 0x178

class UGlobalLightingBlendableWeatherFog : public UGlobalLightingBlendableBase
{
    FExpHeightFogParameters FogParameters;                                            // 0x0028 (size: 0x1D8)
    bool bUseEye;                                                                     // 0x0200 (size: 0x1)
    bool bValid;                                                                      // 0x0201 (size: 0x1)

}; // Size: 0x208

class ULiveWeatherSequenceInfo : public UObject
{
    class UWeatherSequence* Sequence;                                                 // 0x0028 (size: 0x8)
    class USceneRigPlayer* Player;                                                    // 0x0030 (size: 0x8)
    FWeatherSequenceOrigin Origin;                                                    // 0x0038 (size: 0x20)
    FWeatherSequenceOrigin Next;                                                      // 0x0058 (size: 0x20)
    float GamePlaybackScale;                                                          // 0x0078 (size: 0x4)
    float DynamicPlaybackScale;                                                       // 0x007C (size: 0x4)
    bool bKillASAP;                                                                   // 0x0080 (size: 0x1)
    bool bForceInstantChange;                                                         // 0x0081 (size: 0x1)
    bool bCalledReadyToPlay;                                                          // 0x0082 (size: 0x1)
    bool bPaused;                                                                     // 0x0083 (size: 0x1)
    bool bDone;                                                                       // 0x0084 (size: 0x1)

}; // Size: 0x98

class USaveReceivesWeatherDecalsStateActor : public USaveReceivesWeatherDecalsStateMesh
{
    TWeakObjectPtr<class AActor> Owner;                                               // 0x0080 (size: 0x8)

    void Update(bool markRenderStateDirty);
    void CreateActor(class AActor* Actor, bool ReceivesWeatherDecals, bool markRenderStateDirty);
}; // Size: 0x88

class USaveReceivesWeatherDecalsStateMesh : public UObject
{
    TMap<TWeakObjectPtr<class UMeshComponent>, bool> SaveMap;                         // 0x0028 (size: 0x50)
    bool bReceivesWeatherDecals;                                                      // 0x0078 (size: 0x1)

    void SetState(bool ReceivesWeatherDecals, bool markRenderStateDirty);
    void RestoreState(bool markRenderStateDirty);
    void CreateMeshPool(class AActor* Owner, bool ReceivesWeatherDecals);
    void CreateMeshAutoOwner(class UMeshComponent* Mesh, bool ReceivesWeatherDecals, bool markRenderStateDirty);
    void CreateMesh(class AActor* Owner, class UMeshComponent* Mesh, bool ReceivesWeatherDecals, bool markRenderStateDirty);
    void AddMesh(class UMeshComponent* Mesh, bool markRenderStateDirty);
}; // Size: 0x80

class USceneActionState_WeatherGeneric : public USceneRigActionState
{
    float CachedTime;                                                                 // 0x0058 (size: 0x4)
    float CachedDuration;                                                             // 0x005C (size: 0x4)
    bool bCachedEnabled;                                                              // 0x0060 (size: 0x1)
    bool bCachedInsideInterval;                                                       // 0x0061 (size: 0x1)

}; // Size: 0x68

class USceneActionState_WeatherSequence : public USceneRigActionState
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceAudioAmbience : public USceneActionState_WeatherSequence
{
    int32 SoundHandle;                                                                // 0x0050 (size: 0x4)

}; // Size: 0x58

class USceneActionState_WeatherSequenceAuto : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceCameraMesh : public USceneActionState_WeatherSequence
{
    class UObject* Mesh;                                                              // 0x0050 (size: 0x8)
    class UMeshComponent* MeshComponent;                                              // 0x0058 (size: 0x8)
    TArray<UMaterialInstanceDynamic*> MIDs;                                           // 0x0060 (size: 0x10)
    bool bInInterval;                                                                 // 0x0070 (size: 0x1)
    bool bSpawned;                                                                    // 0x0071 (size: 0x1)

}; // Size: 0x88

class USceneActionState_WeatherSequenceCloudsLegacy : public USceneActionState_WeatherSequenceAuto
{
    float LatchedBlendIn;                                                             // 0x0050 (size: 0x4)

}; // Size: 0x58

class USceneActionState_WeatherSequenceCloudsPreset : public USceneActionState_WeatherSequenceAuto
{
    float LatchedBlendIn;                                                             // 0x0050 (size: 0x4)

}; // Size: 0x58

class USceneActionState_WeatherSequenceCloudsWind : public USceneActionState_WeatherSequenceAuto
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceCold : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceEnvGlobal : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceFog : public USceneActionState_WeatherSequenceAuto
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceFogNoise : public USceneActionState_WeatherSequenceAuto
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceLightingBase : public USceneActionState_WeatherSequence
{
    float CurrentTime;                                                                // 0x0050 (size: 0x4)

}; // Size: 0x58

class USceneActionState_WeatherSequenceLightingGlobalLightRigBlendable : public USceneActionState_WeatherSequenceLightingBase
{
}; // Size: 0x60

class USceneActionState_WeatherSequenceLightingPostProcessing : public USceneActionState_WeatherSequenceLightingBase
{
    FPostProcessSettings CachedPostProcessSettings;                                   // 0x0060 (size: 0x5F0)

}; // Size: 0x650

class USceneActionState_WeatherSequenceNiagara : public USceneActionState_WeatherSequence
{
    class UNiagaraSystem* NiagaraSystem;                                              // 0x0050 (size: 0x8)
    TArray<UNiagaraComponent*> NiagaraComponents;                                     // 0x0058 (size: 0x10)
    bool bInInterval;                                                                 // 0x0068 (size: 0x1)
    bool bSpawned;                                                                    // 0x0069 (size: 0x1)

}; // Size: 0x80

class USceneActionState_WeatherSequenceOvercast : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequencePause : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceStorm : public USceneActionState_WeatherSequence
{
    class UWeatherSurfaceDataAsset* Precipitation;                                    // 0x0050 (size: 0x8)
    bool bKickedOff;                                                                  // 0x0058 (size: 0x1)

}; // Size: 0x70

class USceneActionState_WeatherSequenceStormActor : public USceneActionState_WeatherSequence
{
    TWeakObjectPtr<class AWeatherSurfaceWorldFXBlueprint> SpawnedActor;               // 0x0050 (size: 0x8)

}; // Size: 0x58

class USceneActionState_WeatherSequenceStormCurve : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceSunDisk : public USceneActionState_WeatherSequenceAuto
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceSurfaceFog : public USceneActionState_WeatherSequence
{
}; // Size: 0x50

class USceneActionState_WeatherSequenceWind : public USceneActionState_WeatherSequenceAuto
{
    TWeakObjectPtr<class UWeatherWindDirectionalSourceComponent> WindSource;          // 0x0050 (size: 0x8)

}; // Size: 0x58

class USceneActionState_WeatherSequenceWindMulti : public USceneActionState_WeatherSequence
{
    TWeakObjectPtr<class UWeatherWindDirectionalSourceInstantComponent> WindSource;   // 0x0050 (size: 0x8)
    FWindParameters WindParameters;                                                   // 0x0058 (size: 0x128)
    FWindParametersSampleTime SampleTime;                                             // 0x0180 (size: 0x8)
    class UWindGustController* WindGustController;                                    // 0x0188 (size: 0x8)
    FWeatherTimeBase StartWeatherTime;                                                // 0x0190 (size: 0x10)
    int32 Index;                                                                      // 0x01A0 (size: 0x4)
    bool bValidParameters;                                                            // 0x01A4 (size: 0x1)

}; // Size: 0x1A8

class USceneAction_WeatherAccumulationReset : public USceneAction_WeatherGeneric
{
    FWeatherSurfaceCharacterFXStateReset StateReset;                                  // 0x0088 (size: 0x2)
    float PrecipitationPercentage;                                                    // 0x008C (size: 0x4)
    float PrecipitationFadeTime;                                                      // 0x0090 (size: 0x4)
    float MaxWindSpeed;                                                               // 0x0094 (size: 0x4)
    bool bSetMaxWindSpeed;                                                            // 0x0098 (size: 0x1)

}; // Size: 0xA0

class USceneAction_WeatherGeneric : public USceneRigActionBase
{
}; // Size: 0x88

class USceneAction_WeatherPrecipitationPercentage : public USceneAction_WeatherGeneric
{
    float PrecipitationPercentage;                                                    // 0x0088 (size: 0x4)
    float PrecipitationFadeTime;                                                      // 0x008C (size: 0x4)

}; // Size: 0x90

class USceneAction_WeatherSequence : public USceneRigActionBase
{
}; // Size: 0x88

class USceneAction_WeatherSequenceAudioAmbience : public USceneAction_WeatherSequence
{
    class UAkAudioEvent* StartSoundFX;                                                // 0x0088 (size: 0x8)
    class UAkAudioEvent* EndSoundFX;                                                  // 0x0090 (size: 0x8)

}; // Size: 0x98

class USceneAction_WeatherSequenceCameraMesh : public USceneAction_WeatherSequence
{
    FVector Offset;                                                                   // 0x0088 (size: 0xC)
    FRotator Rotation;                                                                // 0x0094 (size: 0xC)
    FVector Scale;                                                                    // 0x00A0 (size: 0xC)
    TArray<FWeatherSequenceScalarParameterCurve> Parameters;                          // 0x00B0 (size: 0x10)
    FName SetMaterialOutdoors;                                                        // 0x00C0 (size: 0x8)
    bool bHideIndoors;                                                                // 0x00C8 (size: 0x1)
    bool bSetOutdoorsValue;                                                           // 0x00C9 (size: 0x1)

}; // Size: 0xD0

class USceneAction_WeatherSequenceCameraNiagara : public USceneAction_WeatherSequenceNiagaraAttached
{
    FName SetOutdoors;                                                                // 0x0130 (size: 0x8)
    bool bSetOutdoorsValue;                                                           // 0x0138 (size: 0x1)
    bool bHideIndoors;                                                                // 0x0139 (size: 0x1)

}; // Size: 0x140

class USceneAction_WeatherSequenceCameraStaticMesh : public USceneAction_WeatherSequenceCameraMesh
{
    TSoftObjectPtr<class UStaticMesh> Mesh;                                           // 0x00D0 (size: 0x28)

}; // Size: 0xF8

class USceneAction_WeatherSequenceCloudsLegacy : public USceneAction_WeatherSequence
{
    FCloudDefinitionName Definition;                                                  // 0x0088 (size: 0x10)

}; // Size: 0x98

class USceneAction_WeatherSequenceCloudsParams : public USceneAction_WeatherSequenceCloudsPreset
{
    FVolumetricCloudsPresetParams Params;                                             // 0x0088 (size: 0x108)
    float HeightOffset;                                                               // 0x0190 (size: 0x4)
    bool bSuperExpensiveCloudsCinematicOnly;                                          // 0x0194 (size: 0x1)

}; // Size: 0x198

class USceneAction_WeatherSequenceCloudsPreset : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceCloudsPresetDataTable : public USceneAction_WeatherSequenceCloudsPreset
{
    FDataTableRowHandle Preset;                                                       // 0x0088 (size: 0x10)
    float HeightOffset;                                                               // 0x0098 (size: 0x4)
    bool bSuperExpensiveCloudsCinematicOnly;                                          // 0x009C (size: 0x1)
    bool bOverrideCoverageChance;                                                     // 0x009D (size: 0x1)
    float OverrideCoverageChance;                                                     // 0x00A0 (size: 0x4)
    bool bOverrideTypeChance;                                                         // 0x00A4 (size: 0x1)
    float OverrideTypeChance;                                                         // 0x00A8 (size: 0x4)
    bool bOverridePrecipitationChance;                                                // 0x00AC (size: 0x1)
    float OverridePrecipitationChance;                                                // 0x00B0 (size: 0x4)
    bool bOverrideHighAltitudeChance;                                                 // 0x00B4 (size: 0x1)
    float OverrideHighAltitudeChance;                                                 // 0x00B8 (size: 0x4)
    bool bOverrideLayerRadius;                                                        // 0x00BC (size: 0x1)
    float OverrideLayerRadius;                                                        // 0x00C0 (size: 0x4)
    bool bOverrideLayerVerticalHeight;                                                // 0x00C4 (size: 0x1)
    float OverrideLayerVerticalHeight;                                                // 0x00C8 (size: 0x4)
    bool bOverrideCoverageCameraFade;                                                 // 0x00CC (size: 0x1)
    float OverrideCoverageCameraFade;                                                 // 0x00D0 (size: 0x4)

}; // Size: 0xD8

class USceneAction_WeatherSequenceCloudsWeatherParams : public USceneAction_WeatherSequenceCloudsPreset
{
    FVolumetricCloudsWeatherState WeatherState;                                       // 0x0088 (size: 0x20)
    float HeightOffset;                                                               // 0x00A8 (size: 0x4)

}; // Size: 0xB0

class USceneAction_WeatherSequenceCloudsWind : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceCloudsWindParams : public USceneAction_WeatherSequenceCloudsWind
{
    FVolumetricCloudsWeatherWindParams WindParams;                                    // 0x0088 (size: 0x3C)

}; // Size: 0xC8

class USceneAction_WeatherSequenceCold : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceColdConstant : public USceneAction_WeatherSequenceCold
{
    float Cold;                                                                       // 0x0088 (size: 0x4)

}; // Size: 0x90

class USceneAction_WeatherSequenceColdCurve : public USceneAction_WeatherSequenceCold
{
    FRuntimeFloatCurve Cold;                                                          // 0x0088 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0110 (size: 0x1)
    float BlendDuration;                                                              // 0x0114 (size: 0x4)

}; // Size: 0x118

class USceneAction_WeatherSequenceEnvGlobal : public USceneAction_WeatherSequence
{
    bool bUnsetAtEndOfSequence;                                                       // 0x0088 (size: 0x1)

}; // Size: 0x90

class USceneAction_WeatherSequenceEnvGlobalColor : public USceneAction_WeatherSequenceEnvGlobal
{
    FEnvironmentalGlobalsVectorOrColorName VariableName;                              // 0x0090 (size: 0x10)
    bool bLerpWithHSV;                                                                // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class USceneAction_WeatherSequenceEnvGlobalColorConstant : public USceneAction_WeatherSequenceEnvGlobalColor
{
    FLinearColor Value;                                                               // 0x00A8 (size: 0x10)

}; // Size: 0xB8

class USceneAction_WeatherSequenceEnvGlobalColorConstantIn : public USceneAction_WeatherSequenceEnvGlobalColorConstant
{
}; // Size: 0xB8

class USceneAction_WeatherSequenceEnvGlobalColorCurve : public USceneAction_WeatherSequenceEnvGlobalColor
{
    FRuntimeCurveLinearColor Value;                                                   // 0x00A8 (size: 0x208)
    float BlendInTime;                                                                // 0x02B0 (size: 0x4)
    bool bStretchToDuration;                                                          // 0x02B4 (size: 0x1)

}; // Size: 0x2B8

class USceneAction_WeatherSequenceEnvGlobalScalar : public USceneAction_WeatherSequenceEnvGlobal
{
    FEnvironmentalGlobalsScalarName VariableName;                                     // 0x0090 (size: 0x10)

}; // Size: 0xA0

class USceneAction_WeatherSequenceEnvGlobalScalarConstant : public USceneAction_WeatherSequenceEnvGlobalScalar
{
    float Value;                                                                      // 0x00A0 (size: 0x4)

}; // Size: 0xA8

class USceneAction_WeatherSequenceEnvGlobalScalarConstantIn : public USceneAction_WeatherSequenceEnvGlobalScalarConstant
{
}; // Size: 0xA8

class USceneAction_WeatherSequenceEnvGlobalScalarCurve : public USceneAction_WeatherSequenceEnvGlobalScalar
{
    FRuntimeFloatCurve Value;                                                         // 0x00A0 (size: 0x88)
    float ClampMin;                                                                   // 0x0128 (size: 0x4)
    float ClampMax;                                                                   // 0x012C (size: 0x4)
    float BlendInTime;                                                                // 0x0130 (size: 0x4)
    bool bStretchToDuration;                                                          // 0x0134 (size: 0x1)
    bool bClampMinValue;                                                              // 0x0135 (size: 0x1)
    bool bClampMaxValue;                                                              // 0x0136 (size: 0x1)

}; // Size: 0x138

class USceneAction_WeatherSequenceFog : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceFogLegacy : public USceneAction_WeatherSequenceFog
{
    FFogDefinitionName Definition;                                                    // 0x0088 (size: 0x10)

}; // Size: 0x98

class USceneAction_WeatherSequenceFogNoise : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceFogNoiseOverride : public USceneAction_WeatherSequenceFogNoise
{
    FExpHeightFogVolumetricNoiseParametersOverride Noise;                             // 0x0088 (size: 0x48)

}; // Size: 0xD0

class USceneAction_WeatherSequenceFogNoiseSet : public USceneAction_WeatherSequenceFogNoise
{
    FExpHeightFogVolumetricNoiseParameters Noise;                                     // 0x0088 (size: 0x48)

}; // Size: 0xD0

class USceneAction_WeatherSequenceFogOverrideParams : public USceneAction_WeatherSequenceFog
{
    FExpHeightFogParametersOverride Fog;                                              // 0x0088 (size: 0x1F8)
    bool bFollowCamera;                                                               // 0x0280 (size: 0x1)

}; // Size: 0x288

class USceneAction_WeatherSequenceFogParams : public USceneAction_WeatherSequenceFog
{
    FExpHeightFogParameters Fog;                                                      // 0x0088 (size: 0x1D8)
    bool bFollowCamera;                                                               // 0x0260 (size: 0x1)

}; // Size: 0x268

class USceneAction_WeatherSequenceLightingBase : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceLightingGlobalLightRigBlendable : public USceneAction_WeatherSequenceLightingBase
{
    class UGlobalLightingBlendable* GlobalLightingBlendable;                          // 0x0088 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x0090 (size: 0x38)
    float Priority;                                                                   // 0x00C8 (size: 0x4)
    float PostSequenceLifetime;                                                       // 0x00CC (size: 0x4)

}; // Size: 0xD0

class USceneAction_WeatherSequenceLightingGlobalLightRigBlendableBlendConstant : public USceneAction_WeatherSequenceLightingGlobalLightRigBlendable
{
    float BlendWeight;                                                                // 0x00D0 (size: 0x4)

}; // Size: 0xD8

class USceneAction_WeatherSequenceLightingGlobalLightRigBlendableBlendCurve : public USceneAction_WeatherSequenceLightingGlobalLightRigBlendable
{
    FRuntimeFloatCurve BlendWeight;                                                   // 0x00D0 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0158 (size: 0x1)

}; // Size: 0x160

class USceneAction_WeatherSequenceLightingPostProcessing : public USceneAction_WeatherSequenceLightingPostProcessingBase
{
    FPostProcessSettings PostProcessSettings;                                         // 0x0090 (size: 0x5F0)
    FBlendDomain BlendDomain;                                                         // 0x0680 (size: 0x38)
    float Priority;                                                                   // 0x06B8 (size: 0x4)
    bool bEnabled;                                                                    // 0x06BC (size: 0x1)

}; // Size: 0x6C0

class USceneAction_WeatherSequenceLightingPostProcessingBase : public USceneAction_WeatherSequenceLightingBase
{
    float PostSequenceLifetime;                                                       // 0x0088 (size: 0x4)

}; // Size: 0x90

class USceneAction_WeatherSequenceLightingPostProcessingBlendConstant : public USceneAction_WeatherSequenceLightingPostProcessing
{
    float BlendWeight;                                                                // 0x06C0 (size: 0x4)

}; // Size: 0x6D0

class USceneAction_WeatherSequenceLightingPostProcessingBlendCurve : public USceneAction_WeatherSequenceLightingPostProcessing
{
    FRuntimeFloatCurve BlendWeight;                                                   // 0x06C0 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0748 (size: 0x1)

}; // Size: 0x750

class USceneAction_WeatherSequenceLightingRenderSettings : public USceneAction_WeatherSequenceLightingPostProcessingBase
{
    FRenderSettingsPostProcessing Settings;                                           // 0x0090 (size: 0x5C)
    float ExposureTweak;                                                              // 0x00EC (size: 0x4)
    FBlendDomain BlendDomain;                                                         // 0x00F0 (size: 0x38)
    float Priority;                                                                   // 0x0128 (size: 0x4)
    bool bEnabled;                                                                    // 0x012C (size: 0x1)
    bool bUseExposureTweak;                                                           // 0x012D (size: 0x1)

}; // Size: 0x130

class USceneAction_WeatherSequenceLightingRenderSettingsBlendConstant : public USceneAction_WeatherSequenceLightingRenderSettings
{
    float BlendWeight;                                                                // 0x0130 (size: 0x4)

}; // Size: 0x138

class USceneAction_WeatherSequenceLightingRenderSettingsBlendCurve : public USceneAction_WeatherSequenceLightingRenderSettings
{
    FRuntimeFloatCurve BlendWeight;                                                   // 0x0130 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x01B8 (size: 0x1)

}; // Size: 0x1C0

class USceneAction_WeatherSequenceNiagara : public USceneAction_WeatherSequence
{
    TSoftObjectPtr<class UNiagaraSystem> NiagaraSystemAsset;                          // 0x0088 (size: 0x28)

}; // Size: 0xB0

class USceneAction_WeatherSequenceNiagaraAttached : public USceneAction_WeatherSequenceNiagara
{
    FNiagaraSystemSpawnAttachedPointInfo SpawnInfo;                                   // 0x00B0 (size: 0x80)

}; // Size: 0x130

class USceneAction_WeatherSequenceNiagaraInWorld : public USceneAction_WeatherSequenceNiagara
{
    class UTransformProvider* Transform;                                              // 0x00B0 (size: 0x8)
    FNiagaraSystemSpawnInfo SpawnInfo;                                                // 0x00C0 (size: 0x50)

}; // Size: 0x110

class USceneAction_WeatherSequenceOvercast : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceOvercastConstant : public USceneAction_WeatherSequenceOvercast
{
    float Overcast;                                                                   // 0x0088 (size: 0x4)

}; // Size: 0x90

class USceneAction_WeatherSequenceOvercastCurve : public USceneAction_WeatherSequenceOvercast
{
    FRuntimeFloatCurve Overcast;                                                      // 0x0088 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0110 (size: 0x1)
    float BlendDuration;                                                              // 0x0114 (size: 0x4)

}; // Size: 0x118

class USceneAction_WeatherSequencePause : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceSkeletalNiagara : public USceneAction_WeatherSequenceNiagara
{
    class UActorProvider* Actor;                                                      // 0x00B0 (size: 0x8)
    FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo;                                   // 0x00C0 (size: 0x80)
    FNiagaraHelpersPrimFilter Filter;                                                 // 0x0140 (size: 0x18)

}; // Size: 0x160

class USceneAction_WeatherSequenceStorm : public USceneAction_WeatherSequence
{
    EWeatherSurfacePrecipitation PrecipitationType;                                   // 0x0088 (size: 0x1)
    EWeatherSurfaceStormType Type;                                                    // 0x0089 (size: 0x1)
    TSoftObjectPtr<class UWeatherSurfaceDataAsset> Precipitation;                     // 0x0090 (size: 0x28)
    class UWeatherSurfaceDataAsset* PreloadedPrecipitation;                           // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class USceneAction_WeatherSequenceStormActor : public USceneAction_WeatherSequence
{
    TSubclassOf<class AWeatherSurfaceWorldFXBlueprint> StormActor;                    // 0x0088 (size: 0x8)
    class UTransformProvider* Transform;                                              // 0x0090 (size: 0x8)

}; // Size: 0x98

class USceneAction_WeatherSequenceStormCoverage : public USceneAction_WeatherSequenceStormCurve
{
}; // Size: 0x118

class USceneAction_WeatherSequenceStormCurve : public USceneAction_WeatherSequence
{
    FRuntimeFloatCurve Curve;                                                         // 0x0088 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0110 (size: 0x1)

}; // Size: 0x118

class USceneAction_WeatherSequenceStormIntensity : public USceneAction_WeatherSequenceStormCurve
{
}; // Size: 0x118

class USceneAction_WeatherSequenceSunDisk : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceSunDiskDefaultParams : public USceneAction_WeatherSequenceSunDisk
{
}; // Size: 0x88

class USceneAction_WeatherSequenceSunDiskParams : public USceneAction_WeatherSequenceSunDisk
{
    FSunDiskOverrides SunDisk;                                                        // 0x0088 (size: 0x14)

}; // Size: 0xA0

class USceneAction_WeatherSequenceSurfaceFog : public USceneAction_WeatherSequence
{
    ESurfaceFogType Type;                                                             // 0x0088 (size: 0x1)
    FRuntimeFloatCurve Intensity;                                                     // 0x0090 (size: 0x88)
    bool bStretchToDuration;                                                          // 0x0118 (size: 0x1)

}; // Size: 0x120

class USceneAction_WeatherSequenceWind : public USceneAction_WeatherSequence
{
}; // Size: 0x88

class USceneAction_WeatherSequenceWindLegacy : public USceneAction_WeatherSequenceWind
{
    FWindDefinitionName Definition;                                                   // 0x0088 (size: 0x10)

}; // Size: 0x98

class USceneAction_WeatherSequenceWindMulti : public USceneAction_WeatherSequence
{
    float BlendInTime;                                                                // 0x0088 (size: 0x4)
    EWindParametersTimeBase BlendInTimeBase;                                          // 0x008C (size: 0x1)
    TArray<FWindDefinitionName> Definitions;                                          // 0x0090 (size: 0x10)
    bool bRandomizeOrder;                                                             // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class USceneAction_WeatherSequenceWindParams : public USceneAction_WeatherSequenceWind
{
    FWindParameters Wind;                                                             // 0x0088 (size: 0x128)
    class UWindGustController* WindGustController;                                    // 0x01B0 (size: 0x8)
    FWindParametersSampleTime SampleTime;                                             // 0x01B8 (size: 0x8)

}; // Size: 0x1C0

class USceneAction_WeatherSequenceWindRandomParams : public USceneAction_WeatherSequenceWind
{
    float MinAngle;                                                                   // 0x0088 (size: 0x4)
    float MaxAngle;                                                                   // 0x008C (size: 0x4)
    float MinSpeed;                                                                   // 0x0090 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0094 (size: 0x4)
    class UWindGustController* WindGustController;                                    // 0x0098 (size: 0x8)

}; // Size: 0xA0

class USceneAction_WeatherSetMaxWindSpeed : public USceneAction_WeatherGeneric
{
    float MaxWindSpeed;                                                               // 0x0088 (size: 0x4)

}; // Size: 0x90

class UStormWeatherDecal : public UWeatherDecal
{
}; // Size: 0x28

class UStormWeatherDecalDefault : public UStormWeatherDecal
{
    FWeatherDecalSetup Setup;                                                         // 0x0028 (size: 0x20)
    TSubclassOf<class AWeatherAnimationBlueprint> WeatherAnimationClass;              // 0x0048 (size: 0x8)
    TSubclassOf<class AWeatherCoverageBlueprint> WeatherCoverageClass;                // 0x0050 (size: 0x8)
    FWeatherStormSurfaceParams SurfaceParameters;                                     // 0x0058 (size: 0x70)
    TArray<UWeatherDecalSettings*> ExtraSettings;                                     // 0x00C8 (size: 0x10)
    TArray<UWeatherDecalUpdate*> Updates;                                             // 0x00D8 (size: 0x10)

}; // Size: 0xE8

class UStormWeatherDecalTracker : public UWeatherDecalTracker
{
    TWeakObjectPtr<class UWorld> OwningWorld;                                         // 0x0050 (size: 0x8)
    FWeatherStormState StormState;                                                    // 0x0058 (size: 0x20)
    class AWeatherAnimationBlueprint* AnimationActor;                                 // 0x0078 (size: 0x8)
    class AWeatherCoverageBlueprint* CoverageActor;                                   // 0x0080 (size: 0x8)

}; // Size: 0x88

class UWeatherCustomBlendDomainBase : public URenderSettingsCustomBlendDomainBase
{
}; // Size: 0x28

class UWeatherCustomBlendDomainOvercast : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UWeatherCustomBlendDomainStormCoverage : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UWeatherCustomBlendDomainStormIntensity : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UWeatherCustomBlendDomainSurfaceFogIntensity : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UWeatherCustomBlendDomainWeatherCameraParticlesSpawnRate : public URenderSettingsNamedCustomBlendDomain
{
}; // Size: 0x28

class UWeatherCustomBlendDomainWeatherCold : public URenderSettingsCustomBlendDomain
{
}; // Size: 0x28

class UWeatherCustomBlendDomainWeatherDecalOpacity : public URenderSettingsNamedCustomBlendDomain
{
}; // Size: 0x28

class UWeatherCustomBlendDomainWeatherIndoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UWeatherCustomBlendDomainWeatherIndoorsBase : public URenderSettingsNamedCustomBlendDomain
{
}; // Size: 0x28

class UWeatherCustomBlendDomainWeatherOutdoors : public URenderSettingsCustomBlendDomainNoPreCompute
{
}; // Size: 0x28

class UWeatherCustomSequences : public UDataAsset
{
    TArray<FWeatherSequenceCustom> CustomSequences;                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class UWeatherDecal : public UObject
{
}; // Size: 0x28

class UWeatherDecalCondition : public UObject
{
}; // Size: 0x28

class UWeatherDecalConditionBlendDomain : public UWeatherDecalSimpleCondition
{
    FBlendDomain BlendDomain;                                                         // 0x0028 (size: 0x38)

}; // Size: 0x60

class UWeatherDecalConditionConsoleVariable : public UWeatherDecalSimpleCondition
{
    FName ConsoleVariableName;                                                        // 0x0028 (size: 0x8)
    bool bCreateIfNotFound;                                                           // 0x0030 (size: 0x1)
    bool bEditorOnly;                                                                 // 0x0031 (size: 0x1)

}; // Size: 0x40

class UWeatherDecalConditionOneMinusConsoleVariable : public UWeatherDecalConditionConsoleVariable
{
}; // Size: 0x40

class UWeatherDecalConditionSeasons : public UWeatherDecalSimpleCondition
{
    float Fall;                                                                       // 0x0028 (size: 0x4)
    float Winter;                                                                     // 0x002C (size: 0x4)
    float Spring;                                                                     // 0x0030 (size: 0x4)
    float Summer;                                                                     // 0x0034 (size: 0x4)
    bool bUseSeasonOverride;                                                          // 0x0038 (size: 0x1)

}; // Size: 0x40

class UWeatherDecalConditionSeasonsPhases : public UWeatherDecalCondition
{
    TMap<int32, float> FallPhases;                                                    // 0x0028 (size: 0x50)
    TMap<int32, float> WinterPhases;                                                  // 0x0078 (size: 0x50)
    TMap<int32, float> SpringPhases;                                                  // 0x00C8 (size: 0x50)
    TMap<int32, float> SummerPhases;                                                  // 0x0118 (size: 0x50)
    bool bOnInFall;                                                                   // 0x0168 (size: 0x1)
    bool bOnInWinter;                                                                 // 0x0169 (size: 0x1)
    bool bOnInSpring;                                                                 // 0x016A (size: 0x1)
    bool bOnInSummer;                                                                 // 0x016B (size: 0x1)
    bool bUseSeasonOverride;                                                          // 0x016C (size: 0x1)

}; // Size: 0x170

class UWeatherDecalConditionalUpdate : public UWeatherDecalUpdate
{
    TArray<UWeatherDecalSimpleCondition*> Conditions;                                 // 0x0028 (size: 0x10)
    TArray<UWeatherDecalSettings*> Settings;                                          // 0x0038 (size: 0x10)
    bool bIncludeOverallBlend;                                                        // 0x0048 (size: 0x1)

}; // Size: 0x50

class UWeatherDecalModifier : public UObject
{
}; // Size: 0x28

class UWeatherDecalPlacement : public UObject
{
}; // Size: 0x28

class UWeatherDecalPlacementLegacy : public UWeatherDecalPlacement
{
    FVector Position;                                                                 // 0x0028 (size: 0xC)
    FVector Scale;                                                                    // 0x0034 (size: 0xC)

}; // Size: 0x40

class UWeatherDecalPlacementTagPlacementActor : public UWeatherDecalPlacement
{
    FName DecalTag;                                                                   // 0x0028 (size: 0x8)
    bool bFailOnNotFound;                                                             // 0x0030 (size: 0x1)

}; // Size: 0x38

class UWeatherDecalPlacementWorld : public UWeatherDecalPlacement
{
}; // Size: 0x28

class UWeatherDecalSettings : public UWeatherDecalModifier
{
}; // Size: 0x28

class UWeatherDecalSettingsEnvGlobalsParameters : public UWeatherDecalSettingsParameters
{
}; // Size: 0x118

class UWeatherDecalSettingsFlexParameters : public UWeatherDecalSettingsParameters
{
    int32 Types;                                                                      // 0x0118 (size: 0x4)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0120 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0128 (size: 0x8)

}; // Size: 0x130

class UWeatherDecalSettingsParameters : public UWeatherDecalSettings
{
    FWeatherDecalParameters Parameters;                                               // 0x0028 (size: 0xF0)

}; // Size: 0x118

class UWeatherDecalSimpleCondition : public UWeatherDecalCondition
{
}; // Size: 0x28

class UWeatherDecalTracker : public UObject
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0028 (size: 0x8)
    class AFullScreenWeatherDecalActor* DecalActor;                                   // 0x0030 (size: 0x8)
    FVector BasePosition;                                                             // 0x0038 (size: 0xC)
    float ZOffset;                                                                    // 0x0044 (size: 0x4)
    float SleepUntil;                                                                 // 0x0048 (size: 0x4)

}; // Size: 0x50

class UWeatherDecalUpdate : public UWeatherDecalModifier
{
}; // Size: 0x28

class UWeatherDecalUpdateDecalFullScreenOpacity : public UWeatherDecalUpdateSingleParameterFlex
{
    bool bIncludeWeatherblendDomainOpacity;                                           // 0x0048 (size: 0x1)
    bool bToggleVisibilityBasedOnOpacity;                                             // 0x0049 (size: 0x1)

}; // Size: 0x50

class UWeatherDecalUpdateFlexBlend : public UWeatherDecalUpdateSingleParameterFlex
{
}; // Size: 0x48

class UWeatherDecalUpdateSeasonsPhases : public UWeatherDecalUpdate
{
    TArray<UWeatherDecalSettings*> FallPhases;                                        // 0x0028 (size: 0x10)
    TArray<UWeatherDecalSettings*> WinterPhases;                                      // 0x0038 (size: 0x10)
    TArray<UWeatherDecalSettings*> SpringPhases;                                      // 0x0048 (size: 0x10)
    TArray<UWeatherDecalSettings*> SummerPhases;                                      // 0x0058 (size: 0x10)
    bool bUseSeasonOverride;                                                          // 0x0068 (size: 0x1)

}; // Size: 0x70

class UWeatherDecalUpdateSingleParameter : public UWeatherDecalUpdate
{
    FName Parameter;                                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UWeatherDecalUpdateSingleParameterConsoleVariable : public UWeatherDecalUpdateSingleParameterFlex
{
    FName ConsoleVariableName;                                                        // 0x0048 (size: 0x8)
    float MinValue;                                                                   // 0x0050 (size: 0x4)
    float MaxValue;                                                                   // 0x0054 (size: 0x4)
    float DefaultValue;                                                               // 0x0058 (size: 0x4)
    bool bCreateIfNotFound;                                                           // 0x005C (size: 0x1)
    bool bEditorOnly;                                                                 // 0x005D (size: 0x1)
    bool bUseMin;                                                                     // 0x005E (size: 0x1)
    bool bUseMax;                                                                     // 0x005F (size: 0x1)

}; // Size: 0x68

class UWeatherDecalUpdateSingleParameterFlex : public UWeatherDecalUpdateSingleParameter
{
    int32 Types;                                                                      // 0x0030 (size: 0x4)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0038 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0040 (size: 0x8)

}; // Size: 0x48

class UWeatherDecalUpdateZOffset : public UWeatherDecalUpdate
{
}; // Size: 0x28

class UWeatherDefinitions : public UDataAsset
{
}; // Size: 0x30

class UWeatherExclusionComponent : public USceneComponent
{
    bool bHideCameraFX;                                                               // 0x0220 (size: 0x1)
    bool bHideSurfaceFX;                                                              // 0x0221 (size: 0x1)
    float Priority;                                                                   // 0x0224 (size: 0x4)
    float BlendRadius;                                                                // 0x0228 (size: 0x4)
    float BlendWeight;                                                                // 0x022C (size: 0x4)
    bool bEnabled;                                                                    // 0x0230 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x240

class UWeatherGlobalLightingBlendableOrphanComponent : public UWeatherOrphanComponent
{
    class UGlobalLightingBlendable* Blendable;                                        // 0x0128 (size: 0x8)
    float Priority;                                                                   // 0x0130 (size: 0x4)

}; // Size: 0x138

class UWeatherLibrary : public UDataAsset
{
    class UWeatherSequences* Sequences;                                               // 0x0030 (size: 0x8)
    class UFogDefinitions* FogDefinitions;                                            // 0x0038 (size: 0x8)
    class UCloudDefinitions* CloudDefinitions;                                        // 0x0040 (size: 0x8)
    class UWindDefinitions* WindDefinitions;                                          // 0x0048 (size: 0x8)
    class UWeatherTypesAsset* WeatherSurfaceTypes;                                    // 0x0050 (size: 0x8)
    class UGlobalLightingBlendable* DefaultOvercastBlendable;                         // 0x0058 (size: 0x8)
    class URenderSettingsCustomBlendDomain* ProhibitWeatherBlendDomain;               // 0x0060 (size: 0x8)
    TSoftObjectPtr<class UWeatherPreloads> WeatherPreloadsAsset;                      // 0x0068 (size: 0x28)

}; // Size: 0x90

class UWeatherMasterComponent : public UActorComponent
{
    class ULiveWeatherSequenceInfo* CurrentWeatherSequence;                           // 0x00D8 (size: 0x8)
    FWeatherActionContext ActionContext;                                              // 0x00E0 (size: 0x8E0)
    FWeatherEnvironmentalGlobalsExtras EnvironmentalGlobalsExtras;                    // 0x09C0 (size: 0x90)
    class UWeatherStorm* CurrentStorm;                                                // 0x0A50 (size: 0x8)
    class UWeatherStorm* TransitionStorm;                                             // 0x0A58 (size: 0x8)
    FWeatherDefinitionName DefaultWeather;                                            // 0x0A60 (size: 0x10)
    FWeatherSequenceOrigin OverrideWeather;                                           // 0x0A70 (size: 0x20)
    FWeatherSequenceOrigin ConsoleWeather;                                            // 0x0A90 (size: 0x20)
    class UWorldWeatherDecalDefinitions* WorldDecals;                                 // 0x0AB0 (size: 0x8)
    FWorldWeatherDecalTrackers WorldDecalTrackers;                                    // 0x0AB8 (size: 0x50)
    float CloudsBlendablePriority;                                                    // 0x0B08 (size: 0x4)
    FBlendDomain FogBlendDomain;                                                      // 0x0B10 (size: 0x38)
    float FogBlendablePriority;                                                       // 0x0B48 (size: 0x4)
    class UGlobalLightingBlendable* OverrideOvercastBlendable;                        // 0x0B50 (size: 0x8)
    FBlendDomain OvercastBlendDomain;                                                 // 0x0B58 (size: 0x38)
    float OvercastBlendablePriority;                                                  // 0x0B90 (size: 0x4)
    bool bDisableCloudsBlendable;                                                     // 0x0B94 (size: 0x1)
    bool bDisableFogBlendable;                                                        // 0x0B95 (size: 0x1)
    bool bDisableOvercastBlendable;                                                   // 0x0B96 (size: 0x1)
    FWeatherOverrideStack WeatherOverrideStack;                                       // 0x0B98 (size: 0x10)
    FName CurrentLocalSequence;                                                       // 0x0BA8 (size: 0x8)
    class USceneComponent* FXRoot;                                                    // 0x0BB0 (size: 0x8)
    class UGlobalLightingBlendableWeatherFog* FogBlendable;                           // 0x0BB8 (size: 0x8)
    class UGlobalLightingBlendableWeatherClouds* CloudsBlendable;                     // 0x0BC0 (size: 0x8)
    TArray<UWeatherSequencePendingLoad*> PendingLoadQueue;                            // 0x0BC8 (size: 0x10)
    uint32 CurrentPlayingID;                                                          // 0x0BD8 (size: 0x4)
    TMap<uint32, UWeatherSequencePendingLoad*> RestoreWeather;                        // 0x0BE0 (size: 0x50)
    TMap<TWeakObjectPtr<AActor>, float> ExtraWeatherSwaps;                            // 0x0C30 (size: 0x50)
    bool bWeatherIsRunning;                                                           // 0x0C80 (size: 0x1)
    ESeasonEnum CurrentSeason;                                                        // 0x0C81 (size: 0x1)

    void WeatherFXRemoveFromExtraSwaps(class AActor* Actor);
    void WeatherFXIsInExtraSwaps(class AActor* Actor, bool& bIsInList);
    void WeatherFXAddToExtraSwaps(class AActor* Actor, float OverrideSwapDistanceMeters, bool bAlwaysSwap);
    void SetOverrideWeather(class UObject* WorldContextObject, FName NewOverrideWeather, bool bInstantChange);
    void SetDefaultWeather(class UObject* WorldContextObject, FName NewDefaultWeather);
    void PushWeatherOverride(class UObject* WorldContextObject, const FWeatherOverrideStackEntry& Entry, bool& bSuccess);
    void PopWeatherOverride(class UObject* WorldContextObject, class UObject* Owner);
    void NextSequence();
    void IsSnowing(class UObject* WorldContextObject, bool& bIsSnowStorm, EWeatherSurfaceStormType& SnowStormType, float& SnowIntensity, float& SnowCoverage, bool bMaskWithIndoors);
    void IsRaining(class UObject* WorldContextObject, bool& bIsRainStorm, EWeatherSurfaceStormType& RainStormType, float& RainIntensity, float& RainCoverage, bool bMaskWithIndoors);
    void GetWeatherWind(class UObject* WorldContextObject, FWindParametersInstant& WindParameters, bool& bHaveWeather);
    void GetWeatherMaster(class UObject* WorldContextObject, class UWeatherMasterComponent*& WeatherMaster);
    void GetWeatherFXRoot(class UObject* WorldContextObject, class USceneComponent*& FXRootComponent);
    void GetValidWeatherPresets(class UObject* WorldContextObject, TArray<FName>& WeatherPresets);
    void GetOverrideWeather(class UObject* WorldContextObject, FName& CurrentOverrideWeather);
    void GetOvercast(class UObject* WorldContextObject, float& Overcast);
    void GetDefaultWeather(class UObject* WorldContextObject, FName& CurrentDefaultWeather);
    void GetCurrentWeather(class UObject* WorldContextObject, FName& TheCurrentWeather);
}; // Size: 0xC88

class UWeatherOrphanComponent : public UActorComponent
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x00D0 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x00D8 (size: 0x38)
    float TimeToLive;                                                                 // 0x0110 (size: 0x4)
    float Age;                                                                        // 0x0114 (size: 0x4)
    float BlendMultiplier;                                                            // 0x0118 (size: 0x4)

}; // Size: 0x120

class UWeatherPostProcessingOrphanComponent : public UWeatherOrphanComponent
{
    FPostProcessSettings PostProcessSettings;                                         // 0x0130 (size: 0x5F0)

}; // Size: 0x740

class UWeatherPreloads : public UDataAsset
{
    FWeatherPreload Preloads;                                                         // 0x0030 (size: 0x10)

    void RebuildPreloads();
    void ClearPreloads();
}; // Size: 0x40

class UWeatherSequence : public USceneRig
{
}; // Size: 0x238

class UWeatherSequencePendingLoad : public ULiveWeatherSequenceInfo
{
    TSoftObjectPtr<class UWeatherSequence> Asset;                                     // 0x0098 (size: 0x28)

}; // Size: 0xD0

class UWeatherSequences : public UDataAsset
{
    TArray<FWeatherSequenceInfo> GeneralSequences;                                    // 0x0030 (size: 0x10)
    TArray<FWeatherSequenceInfoWithProbability> SummerSequences;                      // 0x0040 (size: 0x10)
    TArray<FWeatherSequenceInfoWithProbability> FallSequences;                        // 0x0050 (size: 0x10)
    TArray<FWeatherSequenceInfoWithProbability> WinterSequences;                      // 0x0060 (size: 0x10)
    TArray<FWeatherSequenceInfoWithProbability> SpringSequences;                      // 0x0070 (size: 0x10)
    TArray<FWeatherSequenceInfo> MissionSequences;                                    // 0x0080 (size: 0x10)
    TArray<FWeatherSequenceInfo> PrivateSequences;                                    // 0x0090 (size: 0x10)
    TArray<FWeatherSequenceInfo> EditorOnlySequences;                                 // 0x00A0 (size: 0x10)
    class UWeatherCustomSequences* CustomSequences;                                   // 0x00B0 (size: 0x8)
    TArray<FWeatherSequenceRedirector> Redirectors;                                   // 0x00B8 (size: 0x10)
    TArray<UWeatherSequence*> HardLoadSequences;                                      // 0x00C8 (size: 0x10)
    FWeatherDefinitionName FallDefaultWeather;                                        // 0x00D8 (size: 0x10)
    FWeatherDefinitionName WinterDefaultWeather;                                      // 0x00E8 (size: 0x10)
    FWeatherDefinitionName SpringDefaultWeather;                                      // 0x00F8 (size: 0x10)
    FWeatherDefinitionName SummerDefaultWeather;                                      // 0x0108 (size: 0x10)

}; // Size: 0x118

class UWeatherStorm : public UObject
{
    TWeakObjectPtr<class AActor> ParentActor;                                         // 0x0028 (size: 0x8)
    TWeakObjectPtr<class UObject> StormOwner;                                         // 0x0030 (size: 0x8)
    class UWeatherSurfaceDataAsset* SurfaceData;                                      // 0x0038 (size: 0x8)
    FWeatherStormState StormState;                                                    // 0x0040 (size: 0x20)
    class AFullScreenWeatherDecalActor* WeatherDecal;                                 // 0x0060 (size: 0x8)
    class AWeatherAnimationBlueprint* WeatherAnimationActor;                          // 0x0068 (size: 0x8)
    class AWeatherCoverageBlueprint* WeatherCoverageActor;                            // 0x0070 (size: 0x8)
    class UMaterialSwapSphereSelectionComponent* WeatherSwapper;                      // 0x0078 (size: 0x8)
    class UMaterialPermuterLoadingBundle* CharacterFXLoadingBundle;                   // 0x0080 (size: 0x8)
    TMap<TWeakObjectPtr<class AActor>, FWeatherSurfaceCharacterFXState> CharacterFX;  // 0x0088 (size: 0x50)
    FMaterialPermuterKey WeatherGroupKey;                                             // 0x00E0 (size: 0x10)
    FTimerHandle StormEndTimerHandle;                                                 // 0x0168 (size: 0x8)

    void TickStormWeatherLerpOut();
}; // Size: 0x170

class UWeatherSurfaceDataAsset : public UDataAsset
{
    FWeatherDecalSetup Decal;                                                         // 0x0030 (size: 0x20)
    TSubclassOf<class AWeatherAnimationBlueprint> BPWeatherAnimationClass;            // 0x0050 (size: 0x8)
    TSubclassOf<class AWeatherCoverageBlueprint> BPWeatherCoverageClass;              // 0x0058 (size: 0x8)
    FWeatherStormSurfaceParams SurfaceParameters;                                     // 0x0060 (size: 0x70)
    FName PermuterName;                                                               // 0x00D0 (size: 0x8)
    float SwapRadius;                                                                 // 0x00D8 (size: 0x4)
    FWeatherSurfaceCharacterFXSettings CharacterFX;                                   // 0x00E0 (size: 0xA0)
    bool bDoWeatherSwap;                                                              // 0x0180 (size: 0x1)

}; // Size: 0x188

class UWeatherTypesAsset : public UDataAsset
{
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0030 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0038 (size: 0x8)

}; // Size: 0x40

class UWeatherWindDirectionalSourceComponent : public UWeatherWindDirectionalSourceInstantComponent
{
    FWindParameters WindParams;                                                       // 0x0260 (size: 0x128)
    FWindParametersSampleTime SampleTime;                                             // 0x0388 (size: 0x8)

}; // Size: 0x390

class UWeatherWindDirectionalSourceComponentBase : public UWindSourceComponentBase
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0220 (size: 0x8)
    float ExternalBlend;                                                              // 0x0228 (size: 0x4)
    float ForceBlendOut;                                                              // 0x022C (size: 0x4)
    float OrphanDeathTime;                                                            // 0x0230 (size: 0x4)
    float OrphanDeathCountdown;                                                       // 0x0234 (size: 0x4)
    bool bMarkedAsOrphan;                                                             // 0x0238 (size: 0x1)

}; // Size: 0x240

class UWeatherWindDirectionalSourceInstantComponent : public UWeatherWindDirectionalSourceComponentBase
{
    FWindParametersInstant WindParamsInstant;                                         // 0x0240 (size: 0x10)
    class UWindGustController* WindGustController;                                    // 0x0250 (size: 0x8)
    float Strength;                                                                   // 0x0258 (size: 0x4)

}; // Size: 0x260

class UWindDefinitions : public UDataAsset
{
    TArray<UWindParams*> Definitions;                                                 // 0x0030 (size: 0x10)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x0040 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0048 (size: 0x8)
    float NormalizedWindSpeedMetersPerSecond;                                         // 0x0050 (size: 0x4)

}; // Size: 0x58

class UWindParams : public UObject
{
}; // Size: 0x28

class UWindParamsFixed : public UWindParams
{
    FName Name;                                                                       // 0x0028 (size: 0x8)
    float Angle;                                                                      // 0x0030 (size: 0x4)
    float Speed;                                                                      // 0x0034 (size: 0x4)
    class UWindGustController* WindGustController;                                    // 0x0038 (size: 0x8)
    FWindParametersSampleTime SampleTime;                                             // 0x0040 (size: 0x8)
    FRuntimeFloatCurve ModAngle;                                                      // 0x0048 (size: 0x88)
    FRuntimeFloatCurve ModSpeed;                                                      // 0x00D0 (size: 0x88)
    bool bLoopModAngle;                                                               // 0x0158 (size: 0x1)
    bool bLoopModSpeed;                                                               // 0x0159 (size: 0x1)

}; // Size: 0x160

class UWorldWeatherDecal : public UWeatherDecal
{
}; // Size: 0x28

class UWorldWeatherDecalDefault : public UWorldWeatherDecal
{
    FWeatherDecalSetup Setup;                                                         // 0x0028 (size: 0x20)
    TArray<UWeatherDecalSettings*> InitialSettings;                                   // 0x0048 (size: 0x10)
    TArray<UWeatherDecalCondition*> ShowConditions;                                   // 0x0058 (size: 0x10)
    TArray<UWeatherDecalUpdate*> Updates;                                             // 0x0068 (size: 0x10)
    float BlendThreshold;                                                             // 0x0078 (size: 0x4)
    bool bEditorOnly;                                                                 // 0x007C (size: 0x1)

}; // Size: 0x80

class UWorldWeatherDecalDefinitions : public UDataAsset
{
    TArray<UWorldWeatherDecal*> Decals;                                               // 0x0030 (size: 0x10)

}; // Size: 0x40

#endif
