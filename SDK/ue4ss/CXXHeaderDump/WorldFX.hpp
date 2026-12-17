#ifndef UE4SS_SDK_WorldFX_HPP
#define UE4SS_SDK_WorldFX_HPP

#include "WorldFX_enums.hpp"

struct FCameraFXRoot
{
    class USceneComponent* CameraFXRoot;                                              // 0x0000 (size: 0x8)
    int32 UnattachedFrames;                                                           // 0x0008 (size: 0x4)
    int32 MaxUnattachedFrames;                                                        // 0x000C (size: 0x4)

}; // Size: 0x10

struct FStatsComponentReportSettings
{
    TArray<FString> Args;                                                             // 0x0000 (size: 0x10)
    uint32 TotalReports;                                                              // 0x0010 (size: 0x4)
    uint32 FrameDelay;                                                                // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FWorldFXAudioEvent
{
    class UAkAudioEvent* SFXEvent;                                                    // 0x0000 (size: 0x8)
    FName EventName;                                                                  // 0x0008 (size: 0x8)
    FWorldFXCullDistance CullDistance;                                                // 0x0010 (size: 0x8)
    FVector Offset;                                                                   // 0x0018 (size: 0xC)
    FVector Scale;                                                                    // 0x0024 (size: 0xC)
    FWorldFXAudioEventExtra Extra;                                                    // 0x0030 (size: 0x28)
    bool bNonSpatialized;                                                             // 0x0058 (size: 0x1)

}; // Size: 0x60

struct FWorldFXAudioEventExtra
{
    float AttenuationScalingFactor;                                                   // 0x0000 (size: 0x4)
    float NoTickRadius;                                                               // 0x0004 (size: 0x4)
    float OcclusionRefreshInterval;                                                   // 0x0008 (size: 0x4)
    TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel;                         // 0x000C (size: 0x1)
    uint8 bUseReverbVolumes;                                                          // 0x000D (size: 0x1)
    uint8 bEnableSpotReflectors;                                                      // 0x000D (size: 0x1)
    float OuterRadius;                                                                // 0x0010 (size: 0x4)
    float InnerRadius;                                                                // 0x0014 (size: 0x4)
    TArray<FWorldFXAudioEventRTPC> RTPCs;                                             // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FWorldFXAudioEventRTPC
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)
    float InterpolationTime;                                                          // 0x000C (size: 0x4)

}; // Size: 0x10

struct FWorldFXAudioPreview : public FWorldFXPreview
{
    class UAkComponent* SFXPreview;                                                   // 0x0008 (size: 0x8)
    FWorldFXAudioEvent CurrentFX;                                                     // 0x0010 (size: 0x60)

}; // Size: 0x70

struct FWorldFXAudioTracker : public FWorldFXTracker
{
}; // Size: 0x10

struct FWorldFXCascadePreview : public FWorldFXPreview
{
    class UParticleSystemComponent* CascadeFXPreview;                                 // 0x0008 (size: 0x8)
    FWorldFXCascadeSystem CurrentFX;                                                  // 0x0010 (size: 0x68)

}; // Size: 0x78

struct FWorldFXCascadeSystem
{
    TSoftObjectPtr<class UParticleSystem> ParticleSystem;                             // 0x0000 (size: 0x28)
    FWorldFXMaterialOverrideList Materials;                                           // 0x0028 (size: 0x10)
    TArray<FWorldFXCascadeSystemParam> InstanceParameters;                            // 0x0038 (size: 0x10)
    class UWorldFXCascadeInstanceParametersBase* NewInstanceParameters;               // 0x0048 (size: 0x8)
    FWorldFXCullDistance CullDistance;                                                // 0x0050 (size: 0x8)
    FWorldFXCascadeSystemAdvancedOptions AdvancedOptions;                             // 0x0058 (size: 0xC)

}; // Size: 0x68

struct FWorldFXCascadeSystemAdvancedOptions : public FWorldFXPrimitiveAdvancedOptions
{
}; // Size: 0xC

struct FWorldFXCascadeSystemParam
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TEnumAsByte<EParticleSysParamType> ParamType;                                     // 0x0008 (size: 0x1)
    float Scalar;                                                                     // 0x000C (size: 0x4)
    float Scalar_Low;                                                                 // 0x0010 (size: 0x4)
    FVector Vector;                                                                   // 0x0014 (size: 0xC)
    FVector Vector_Low;                                                               // 0x0020 (size: 0xC)
    FColor Color;                                                                     // 0x002C (size: 0x4)
    class UMaterialInterface* Material;                                               // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FWorldFXCascadeSystemParamBase
{
}; // Size: 0x1

struct FWorldFXCascadeSystemParamColor : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FColor Color;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FWorldFXCascadeSystemParamMaterial : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    class UMaterialInterface* Material;                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FWorldFXCascadeSystemParamScalar : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Scalar;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FWorldFXCascadeSystemParamScalarRand : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    float Scalar;                                                                     // 0x0008 (size: 0x4)
    float Scalar_Low;                                                                 // 0x000C (size: 0x4)

}; // Size: 0x10

struct FWorldFXCascadeSystemParamVector : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FVector Vector;                                                                   // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FWorldFXCascadeSystemParamVectorRand : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FVector Vector;                                                                   // 0x0008 (size: 0xC)
    FVector Vector_Low;                                                               // 0x0014 (size: 0xC)

}; // Size: 0x20

struct FWorldFXCascadeSystemParamVectorUnitRand : public FWorldFXCascadeSystemParamBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FVector Vector;                                                                   // 0x0008 (size: 0xC)
    FVector Vector_Low;                                                               // 0x0014 (size: 0xC)

}; // Size: 0x20

struct FWorldFXCascadeSystemParams
{
    TArray<FWorldFXCascadeSystemParamScalar> Scalars;                                 // 0x0000 (size: 0x10)
    TArray<FWorldFXCascadeSystemParamScalarRand> ScalarRands;                         // 0x0010 (size: 0x10)
    TArray<FWorldFXCascadeSystemParamVector> Vectors;                                 // 0x0020 (size: 0x10)
    TArray<FWorldFXCascadeSystemParamVectorRand> VectorRands;                         // 0x0030 (size: 0x10)
    TArray<FWorldFXCascadeSystemParamVectorUnitRand> VectorUnitRands;                 // 0x0040 (size: 0x10)
    TArray<FWorldFXCascadeSystemParamColor> Colors;                                   // 0x0050 (size: 0x10)
    TArray<FWorldFXCascadeSystemParamMaterial> Materials;                             // 0x0060 (size: 0x10)

}; // Size: 0x70

struct FWorldFXCascadeTracker : public FWorldFXTracker
{
}; // Size: 0x10

struct FWorldFXCullDistance
{
    float DistanceMeters;                                                             // 0x0000 (size: 0x4)
    EWorldFXDistanceType DistanceType;                                                // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FWorldFXFull
{
    FWorldFXAudioEvent SFX;                                                           // 0x0000 (size: 0x60)
    FWorldFXCascadeSystem CascadeFX;                                                  // 0x0060 (size: 0x68)
    FWorldFXNiagaraSystem NiagaraFX;                                                  // 0x00C8 (size: 0x58)

}; // Size: 0x120

struct FWorldFXFullPreset : public FTableRowBase
{
    FWorldFXPresetRuleName Rule;                                                      // 0x0008 (size: 0x8)
    class UAkAudioEvent* SFXAudioEvent;                                               // 0x0010 (size: 0x8)
    FName SFXEventName;                                                               // 0x0018 (size: 0x8)
    FVector SFXOffset;                                                                // 0x0020 (size: 0xC)
    FVector SFXScale;                                                                 // 0x002C (size: 0xC)
    float SFXCullingDistanceMeters;                                                   // 0x0038 (size: 0x4)
    EWorldFXDistanceType SFXCullingDistanceType;                                      // 0x003C (size: 0x1)
    float SFXAttenuationScalingFactor;                                                // 0x0040 (size: 0x4)
    float SFXNoTickRadius;                                                            // 0x0044 (size: 0x4)
    float SFXOcclusionRefreshInterval;                                                // 0x0048 (size: 0x4)
    TEnumAsByte<ECollisionChannel> SFXOcclusionCollisionChannel;                      // 0x004C (size: 0x1)
    bool bSFXUseReverbVolumes;                                                        // 0x004D (size: 0x1)
    bool bSFXEnableSpotReflectors;                                                    // 0x004E (size: 0x1)
    float SFXOuterRadius;                                                             // 0x0050 (size: 0x4)
    float SFXInnerRadius;                                                             // 0x0054 (size: 0x4)
    TArray<FWorldFXAudioEventRTPC> RTPCs;                                             // 0x0058 (size: 0x10)
    TSoftObjectPtr<class UParticleSystem> CascadeSystem;                              // 0x0068 (size: 0x28)
    TArray<TSoftObjectPtr<class UMaterialInterface>> CascadeMaterialOverrides;        // 0x0090 (size: 0x10)
    TArray<FWorldFXCascadeSystemParam> CascadeInstanceParameters;                     // 0x00A0 (size: 0x10)
    float CascadeCullingDistanceMeters;                                               // 0x00B0 (size: 0x4)
    EWorldFXDistanceType CascadeCullingDistanceType;                                  // 0x00B4 (size: 0x1)
    TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem;                               // 0x00B8 (size: 0x28)
    TArray<TSoftObjectPtr<class UMaterialInterface>> NiagaraMaterialOverrides;        // 0x00E0 (size: 0x10)
    FNiagaraHelpersInitializerRaw NiagaraInitializers;                                // 0x00F0 (size: 0x70)
    float NiagaraCullingDistanceMeters;                                               // 0x0160 (size: 0x4)
    EWorldFXDistanceType NiagaraCullingDistanceType;                                  // 0x0164 (size: 0x1)
    bool bSpawnAttached;                                                              // 0x0165 (size: 0x1)

}; // Size: 0x168

struct FWorldFXFullPreview
{
    FWorldFXAudioPreview SFXPreview;                                                  // 0x0000 (size: 0x70)
    FWorldFXCascadePreview CascadeFXPreview;                                          // 0x0070 (size: 0x78)
    FWorldFXNiagaraPreview NiagaraFXPreview;                                          // 0x00E8 (size: 0x68)

}; // Size: 0x150

struct FWorldFXFullPreviewSettings
{
    bool bAudioPreview;                                                               // 0x0000 (size: 0x1)
    bool bCascadePreview;                                                             // 0x0001 (size: 0x1)
    bool bNiagaraPreview;                                                             // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FWorldFXFullTracker
{
    TWeakObjectPtr<class UWorldFXOctreeFX> SFX;                                       // 0x0000 (size: 0x8)
    TWeakObjectPtr<class UWorldFXOctreeFX> CascadeFX;                                 // 0x0008 (size: 0x8)
    TWeakObjectPtr<class UWorldFXOctreeFX> NiagaraFX;                                 // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FWorldFXGenericManageSettings
{
    int32 flags;                                                                      // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FWorldFXMaterialOverrideList
{
    TArray<TSoftObjectPtr<class UMaterialInterface>> Elements;                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWorldFXNiagaraPreview : public FWorldFXPreview
{
    class UNiagaraComponent* NiagaraFXPreview;                                        // 0x0008 (size: 0x8)
    FWorldFXNiagaraSystem CurrentFX;                                                  // 0x0010 (size: 0x58)

}; // Size: 0x68

struct FWorldFXNiagaraSystem
{
    TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem;                               // 0x0000 (size: 0x28)
    class UWorldFXNiagaraSystemInitializer* Initializer;                              // 0x0028 (size: 0x8)
    FWorldFXMaterialOverrideList Materials;                                           // 0x0030 (size: 0x10)
    FWorldFXCullDistance CullDistance;                                                // 0x0040 (size: 0x8)
    FWorldFXNiagaraSystemAdvancedOptions AdvancedOptions;                             // 0x0048 (size: 0xC)

}; // Size: 0x58

struct FWorldFXNiagaraSystemAdvancedOptions : public FWorldFXPrimitiveAdvancedOptions
{
}; // Size: 0xC

struct FWorldFXNiagaraTracker : public FWorldFXTracker
{
}; // Size: 0x10

struct FWorldFXOctreeCreationSettings
{
    float ExpandWorldBoundsFactor;                                                    // 0x0000 (size: 0x4)
    float ExpandWorldBoundsRadiusMeters;                                              // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FWorldFXOctreeFXList
{
    TArray<UWorldFXOctreeFX*> FXList;                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWorldFXOctreeStack
{
    TArray<UWorldFXOctree*> OctreeStack;                                              // 0x0000 (size: 0x10)
    FWorldFXOctreeCreationSettings CreationSettings;                                  // 0x0010 (size: 0x8)
    FWorldFXOctreeUnculledFX UnculledFX;                                              // 0x0018 (size: 0x58)

}; // Size: 0x70

struct FWorldFXOctreeUnculledFX
{
    TMap<TWeakObjectPtr<class UObject>, FWorldFXOctreeFXList> FXMap;                  // 0x0000 (size: 0x50)
    bool bNewAdds;                                                                    // 0x0050 (size: 0x1)

}; // Size: 0x58

struct FWorldFXPerWorldSettings
{
    float DefaultAudioDistanceMeters;                                                 // 0x0000 (size: 0x4)
    float DefaultParticleDistanceMeters;                                              // 0x0004 (size: 0x4)
    float DefaultGenericDistanceMeters;                                               // 0x0008 (size: 0x4)
    float MaxAudioDistanceMeters;                                                     // 0x000C (size: 0x4)
    float MaxParticleDistanceMeters;                                                  // 0x0010 (size: 0x4)
    float MaxGenericDistanceMeters;                                                   // 0x0014 (size: 0x4)
    float OctreeExpandWorldBoundsFactor;                                              // 0x0018 (size: 0x4)
    bool bDisableAllCulling;                                                          // 0x001C (size: 0x1)

}; // Size: 0x20

struct FWorldFXPresetRuleDefinition
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    class UWorldFXRule* Rule;                                                         // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FWorldFXPresetRuleName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FWorldFXPresets
{
    TArray<FWorldFXPresetRuleDefinition> Presets;                                     // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FWorldFXPreview
{
}; // Size: 0x8

struct FWorldFXPrimitiveAdvancedOptions
{
    int32 TranslucencySortPriority;                                                   // 0x0000 (size: 0x4)
    float TranslucencySortDistanceOffset;                                             // 0x0004 (size: 0x4)
    uint8 bReceivesDecals;                                                            // 0x0008 (size: 0x1)
    uint8 bReceivesWeatherDecals;                                                     // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FWorldFXSimpleCullDistance
{
    float DistanceMeters;                                                             // 0x0000 (size: 0x4)
    EWorldFXSimpleDistanceType DistanceType;                                          // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FWorldFXSpawnOverrideTransform
{
    FVector Position;                                                                 // 0x0000 (size: 0xC)
    FRotator Rotator;                                                                 // 0x000C (size: 0xC)
    FVector Scale;                                                                    // 0x0018 (size: 0xC)
    bool bOverride_Position;                                                          // 0x0024 (size: 0x1)
    bool bOverride_Rotator;                                                           // 0x0025 (size: 0x1)
    bool bOverride_Scale;                                                             // 0x0026 (size: 0x1)

}; // Size: 0x28

struct FWorldFXSpawnOverrides
{
    FWorldFXSpawnOverrideTransform WorldTransform;                                    // 0x0000 (size: 0x28)
    TWeakObjectPtr<class USceneComponent> AttachTo;                                   // 0x0028 (size: 0x8)
    FWorldFXSpawnOverrideTransform LocalTransform;                                    // 0x0030 (size: 0x28)
    FName AttachName;                                                                 // 0x0058 (size: 0x8)
    FName UniqueAttachTag;                                                            // 0x0060 (size: 0x8)
    TEnumAsByte<EAttachLocation::Type> AttachLocation;                                // 0x0068 (size: 0x1)
    bool bOverride_AttachTo;                                                          // 0x0069 (size: 0x1)
    bool bOverride_AttachName;                                                        // 0x006A (size: 0x1)
    bool bOverride_UniqueAttachTag;                                                   // 0x006B (size: 0x1)
    bool bOverride_AttachLocation;                                                    // 0x006C (size: 0x1)

}; // Size: 0x70

struct FWorldFXSpawnOverridesFinal
{
    TWeakObjectPtr<class USceneComponent> AttachTo;                                   // 0x0000 (size: 0x8)
    FVector Position;                                                                 // 0x0008 (size: 0xC)
    FRotator Rotator;                                                                 // 0x0014 (size: 0xC)
    FVector Scale;                                                                    // 0x0020 (size: 0xC)
    FName AttachName;                                                                 // 0x002C (size: 0x8)
    FName UniqueAttachTag;                                                            // 0x0034 (size: 0x8)
    TEnumAsByte<EAttachLocation::Type> AttachLocation;                                // 0x003C (size: 0x1)
    bool bIsAttached;                                                                 // 0x003D (size: 0x1)

}; // Size: 0x40

struct FWorldFXTracker
{
    TWeakObjectPtr<class UWorldFXOctreeFX> FX;                                        // 0x0008 (size: 0x8)

}; // Size: 0x10

class AStatsComponentReport : public AActor
{
    class UStatsComponentReportComponent* UpdateComponent;                            // 0x0248 (size: 0x8)

}; // Size: 0x250

class AWorldFXActor : public AActor
{
    class UWorldFXComponent* FXComponent;                                             // 0x0248 (size: 0x8)

    void SetSpawnAttached(bool bNewSpawnAttached);
    void ResetCascadeParameters();
    void RefreshCascadeParameters();
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void ForceRefreshPreview();
}; // Size: 0x250

class AWorldFXAudioActor : public AActor
{
    class UWorldFXAudioComponent* SFXComponent;                                       // 0x0248 (size: 0x8)

    void SetSpawnAttached(bool bNewSpawnAttached);
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void ForceRefreshPreview();
}; // Size: 0x250

class AWorldFXPresetActor : public AActor
{
    class UWorldFXPresetComponent* FXComponent;                                       // 0x0248 (size: 0x8)

    void SetSpawnAttachedOverride(bool bNewSpawnAttached);
    void ResetCascadeParameters();
    void RefreshCascadeParameters();
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void ForceRefreshPreview();
    void ClearSpawnAttachedOverride(bool bNewSpawnAttached);
}; // Size: 0x250

class AWorldFXPresetListActor : public AActor
{
    TArray<UWorldFXPresetComponent*> Presets;                                         // 0x0248 (size: 0x10)

    void SetSpawnAttachedOverride(bool bNewSpawnAttached);
    void ResetCascadeParameters();
    void RefreshCascadeParameters();
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void ForceRefreshPreviews();
    void ClearSpawnAttachedOverride();
}; // Size: 0x258

class AWorldFXSingleton : public AActor
{
    FWorldFXPerWorldSettings Settings;                                                // 0x0248 (size: 0x20)
    FCameraFXRoot CameraFXRoot;                                                       // 0x0268 (size: 0x10)
    FWorldFXOctreeStack Octree;                                                       // 0x0278 (size: 0x70)
    bool bCullingDisabled;                                                            // 0x02E8 (size: 0x1)
    int32 AutoCascadeCullingLevel;                                                    // 0x02EC (size: 0x4)
    int32 AutoNiagaraCullingLevel;                                                    // 0x02F0 (size: 0x4)
    int32 AutoAkAmbientCullingLevel;                                                  // 0x02F4 (size: 0x4)
    TSet<TWeakObjectPtr<class AActor>> AutoManagedActors;                             // 0x02F8 (size: 0x50)
    TSet<TWeakObjectPtr<class UActorComponent>> AutoManagedComponents;                // 0x0348 (size: 0x50)
    TSet<TWeakObjectPtr<class UActorComponent>> ManualManagedComponents;              // 0x0398 (size: 0x50)
    TMap<TWeakObjectPtr<class UObject>, TWeakObjectPtr<class UWorldFXOctreeFX>> WorldFXInterfaces; // 0x03E8 (size: 0x50)
    class UWorldFXOctreeFXDummy* FXOctreeFXDummy;                                     // 0x0438 (size: 0x8)
    FVector LastEye;                                                                  // 0x0440 (size: 0xC)
    bool bLastEyeValid;                                                               // 0x044C (size: 0x1)

    void UnregisterWorldFXInterface(TScriptInterface<class IWorldFXInterface> WorldFXInterface);
    void RegisterWorldFXInterface(TScriptInterface<class IWorldFXInterface> WorldFXInterface, FVector Position, FWorldFXSimpleCullDistance CullDistance, const class UWorldFXRule* Rule, float ExtraRadius);
    void PresetRuleExists(FWorldFXPresetRuleName PresetName, bool& bResult);
    void PresetRuleEvaluateWithSpawnParameters(class UObject* WorldContextObject, FWorldFXPresetRuleName PresetName, FVector FXSpawnPosition, FWorldFXSpawnOverrides& SpawnOverrides, bool& bResult);
    void PresetRuleEvaluate(class UObject* WorldContextObject, FWorldFXPresetRuleName PresetName, FVector FXSpawnPosition, bool& bResult);
    void IsWorldFXInterfaceRegistered(TScriptInterface<class IWorldFXInterface> WorldFXInterface, bool& bIsRegistered);
    void GetPresetRule(FWorldFXPresetRuleName PresetRuleName);
    void ForgetManagedNiagaraComponent(class UNiagaraComponent* NiagaraComponent);
    void ForgetManagedGenericComponent(class UActorComponent* ActorComponent);
    void ForgetManagedCascadeComponent(class UParticleSystemComponent* ParticleSystemComponent);
    void ForgetManagedAudioComponent(class UAkComponent* AudioComponent);
    void AutoManageNiagaraComponent(class UNiagaraComponent* NiagaraComponent, float CullDistanceMeters);
    void AutoManageGenericComponent(class UActorComponent* ActorComponent, FWorldFXGenericManageSettings Manage, float CullDistanceMeters);
    void AutoManageCascadeComponent(class UParticleSystemComponent* ParticleSystemComponent, float CullDistanceMeters);
    void AutoManageAudioComponent(class UAkComponent* AudioComponent, float CullDistanceMeters);
}; // Size: 0xE80

class IWorldFXInterface : public IInterface
{

    void WorldFXInterfaceStop(bool bImmediately);
    void WorldFXInterfaceStart(FWorldFXSpawnOverrides SpawnOverrides);
}; // Size: 0x28

class UStatsComponentReportComponent : public UActorComponent
{
    FStatsComponentReportSettings Report;                                             // 0x00D0 (size: 0x18)
    uint32 OnReport;                                                                  // 0x00E8 (size: 0x4)
    uint32 NextReport;                                                                // 0x00EC (size: 0x4)

}; // Size: 0xF0

class UWorldFXAudioComponent : public USceneComponent
{
    class UWorldFXRule* Rule;                                                         // 0x0218 (size: 0x8)
    FWorldFXAudioEvent SFX;                                                           // 0x0220 (size: 0x60)
    FWorldFXAudioTracker Tracker;                                                     // 0x0280 (size: 0x10)
    bool bSpawnAttached;                                                              // 0x0290 (size: 0x1)

    void SetSpawnAttached(bool bNewSpawnAttached);
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void ForceRefreshPreview();
}; // Size: 0x2A0

class UWorldFXCascadeInstanceParametersBase : public UObject
{
}; // Size: 0x28

class UWorldFXCascadeInstanceParametersFlat : public UWorldFXCascadeInstanceParametersBase
{
    TArray<FWorldFXCascadeSystemParam> InstanceParameters;                            // 0x0028 (size: 0x10)

}; // Size: 0x38

class UWorldFXCascadeInstanceParametersGrouped : public UWorldFXCascadeInstanceParametersBase
{
    FWorldFXCascadeSystemParams InstanceParameters;                                   // 0x0028 (size: 0x70)

}; // Size: 0x98

class UWorldFXComponent : public UWorldFXComponentBase
{
    class UWorldFXRule* Rule;                                                         // 0x0238 (size: 0x8)
    FWorldFXFull WorldFX;                                                             // 0x0240 (size: 0x120)
    bool bSpawnAttached;                                                              // 0x0360 (size: 0x1)

    void SetSpawnAttached(bool bNewSpawnAttached);
    void ResetCascadeParameters();
    void RefreshCascadeParameters();
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void CreateWorldFX(class USceneComponent* AttachTo, FWorldFXFull WorldFXSetup, FTransform RelativeTransform);
}; // Size: 0x370

class UWorldFXComponentBase : public USceneComponent
{
    FWorldFXFullTracker Tracker;                                                      // 0x0220 (size: 0x18)

    void ForceRefreshPreview();
}; // Size: 0x240

class UWorldFXNiagaraSystemInitializer : public UObject
{
}; // Size: 0x28

class UWorldFXNiagaraSystemInitializerParameters : public UWorldFXNiagaraSystemInitializer
{
    FNiagaraHelpersInitializers Parameters;                                           // 0x0028 (size: 0x70)

}; // Size: 0x98

class UWorldFXNiagaraSystemInitializerParametersAsset : public UWorldFXNiagaraSystemInitializer
{
    class UWorldFXNiagaraSystemParameters* Parameters;                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UWorldFXNiagaraSystemInitializerRawParameters : public UWorldFXNiagaraSystemInitializer
{
    FNiagaraHelpersInitializerRaw Parameters;                                         // 0x0028 (size: 0x70)

}; // Size: 0x98

class UWorldFXNiagaraSystemParameters : public UDataAsset
{
    TSoftObjectPtr<class UNiagaraSystem> ReferenceNiagaraSystem;                      // 0x0038 (size: 0x28)
    FNiagaraHelpersInitializers Overrides;                                            // 0x0060 (size: 0x70)

    void RefreshDefaults();
    void DefaultsToParameters();
    void ClearParameters();
}; // Size: 0xD0

class UWorldFXOctree : public UObject
{
    TMap<TWeakObjectPtr<class UObject>, FWorldFXOctreeFXList> FXMap;                  // 0x0030 (size: 0x50)
    FBox Bounds;                                                                      // 0x0080 (size: 0x1C)
    TArray<UWorldFXOctreeFX*> ActiveFX;                                               // 0x00A0 (size: 0x10)
    TArray<UWorldFXOctreeFX*> VisibleFX;                                              // 0x00B0 (size: 0x10)
    bool bVisibleFXValid;                                                             // 0x00C0 (size: 0x1)

}; // Size: 0xC8

class UWorldFXOctreeFX : public UObject
{
    class UWorldFXOctree* OwningOctree;                                               // 0x0028 (size: 0x8)
    class UWorldFXRule* Rule;                                                         // 0x0040 (size: 0x8)
    TWeakObjectPtr<class USceneComponent> AttachTo;                                   // 0x0048 (size: 0x8)

}; // Size: 0x50

class UWorldFXOctreeFXAmbientAudioManaged : public UWorldFXOctreeFX
{
    TWeakObjectPtr<class AAkAmbientSound> AkAmbientSound;                             // 0x0050 (size: 0x8)

}; // Size: 0x58

class UWorldFXOctreeFXAudio : public UWorldFXOctreeFX
{
    class UAkAudioEvent* SFXEvent;                                                    // 0x0050 (size: 0x8)
    FName EventName;                                                                  // 0x0058 (size: 0x8)
    TWeakObjectPtr<class UAkComponent> AkComponent;                                   // 0x0060 (size: 0x8)
    FVector Position;                                                                 // 0x0068 (size: 0xC)
    FRotator Rotator;                                                                 // 0x0074 (size: 0xC)
    FVector Scale;                                                                    // 0x0080 (size: 0xC)
    FWorldFXAudioEventExtra Extra;                                                    // 0x0090 (size: 0x28)
    FName UniqueAttachTag;                                                            // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UWorldFXOctreeFXAudioManaged : public UWorldFXOctreeFX
{
    TWeakObjectPtr<class UAkComponent> AkComponent;                                   // 0x0050 (size: 0x8)
    int32 PlayingID;                                                                  // 0x0058 (size: 0x4)

}; // Size: 0x60

class UWorldFXOctreeFXCascade : public UWorldFXOctreeFX
{
    TSoftObjectPtr<class UParticleSystem> ParticleSystem;                             // 0x0050 (size: 0x28)
    class UParticleSystemComponent* ParticleComponent;                                // 0x0078 (size: 0x8)
    FWorldFXMaterialOverrideList Materials;                                           // 0x0080 (size: 0x10)
    class UWorldFXCascadeInstanceParametersBase* InstanceParameters;                  // 0x0090 (size: 0x8)
    FVector Position;                                                                 // 0x0098 (size: 0xC)
    FRotator Rotator;                                                                 // 0x00A4 (size: 0xC)
    FVector Scale;                                                                    // 0x00B0 (size: 0xC)
    FWorldFXSpawnOverridesFinal SpawnInfo;                                            // 0x00BC (size: 0x40)
    FWorldFXCascadeSystemAdvancedOptions AdvancedOptions;                             // 0x00FC (size: 0xC)

}; // Size: 0x120

class UWorldFXOctreeFXCascadeManaged : public UWorldFXOctreeFX
{
    TWeakObjectPtr<class UParticleSystemComponent> ParticleComponent;                 // 0x0050 (size: 0x8)

}; // Size: 0x58

class UWorldFXOctreeFXDummy : public UWorldFXOctreeFX
{
    FVector Position;                                                                 // 0x0050 (size: 0xC)
    float ExtraRadius;                                                                // 0x005C (size: 0x4)

}; // Size: 0x60

class UWorldFXOctreeFXGenericManaged : public UWorldFXOctreeFX
{
    TWeakObjectPtr<class UActorComponent> ActorComponent;                             // 0x0050 (size: 0x8)
    FWorldFXGenericManageSettings Manage;                                             // 0x0058 (size: 0x4)

}; // Size: 0x60

class UWorldFXOctreeFXInterface : public UWorldFXOctreeFX
{
    TWeakObjectPtr<class UObject> InterfaceObject;                                    // 0x0050 (size: 0x8)
    FVector Position;                                                                 // 0x0058 (size: 0xC)
    float ExtraRadius;                                                                // 0x0064 (size: 0x4)
    bool bActive;                                                                     // 0x0068 (size: 0x1)

}; // Size: 0x70

class UWorldFXOctreeFXNiagara : public UWorldFXOctreeFX
{
    TSoftObjectPtr<class UNiagaraSystem> NiagaraSystem;                               // 0x0050 (size: 0x28)
    class UNiagaraComponent* NiagaraComponent;                                        // 0x0078 (size: 0x8)
    class UWorldFXNiagaraSystemInitializer* Initializer;                              // 0x0080 (size: 0x8)
    FWorldFXMaterialOverrideList Materials;                                           // 0x0088 (size: 0x10)
    FVector Position;                                                                 // 0x0098 (size: 0xC)
    FRotator Rotator;                                                                 // 0x00A4 (size: 0xC)
    FVector Scale;                                                                    // 0x00B0 (size: 0xC)
    FWorldFXSpawnOverridesFinal SpawnInfo;                                            // 0x00BC (size: 0x40)
    FWorldFXNiagaraSystemAdvancedOptions AdvancedOptions;                             // 0x00FC (size: 0xC)

}; // Size: 0x120

class UWorldFXOctreeFXNiagaraManaged : public UWorldFXOctreeFX
{
    TWeakObjectPtr<class UNiagaraComponent> NiagaraComponent;                         // 0x0050 (size: 0x8)

}; // Size: 0x58

class UWorldFXPresetComponent : public UWorldFXComponentBase
{
    FDataTableRowHandle Preset;                                                       // 0x0238 (size: 0x10)
    class UAkAudioEvent* SFXEventOverride;                                            // 0x0248 (size: 0x8)
    bool bOverrideExtraEnabled;                                                       // 0x0250 (size: 0x1)
    FWorldFXAudioEventExtra OverrideExtra;                                            // 0x0258 (size: 0x28)
    class UWorldFXNiagaraSystemInitializer* NiagaraLocalInitializer;                  // 0x0280 (size: 0x8)
    class UWorldFXCascadeInstanceParametersBase* CascadeLocalInstanceParameters;      // 0x0288 (size: 0x8)
    class UWorldFXRule* Rule;                                                         // 0x0290 (size: 0x8)
    FWorldFXFull WorldFX;                                                             // 0x0298 (size: 0x120)
    uint8 bPresetSpawnAttached;                                                       // 0x03B8 (size: 0x1)
    uint8 bSpawnAttached;                                                             // 0x03B8 (size: 0x1)
    uint8 bOverride_SpawnAttached;                                                    // 0x03B8 (size: 0x1)

    void SetSpawnAttachedOverride(bool bNewSpawnAttached);
    void ResetCascadeParameters();
    void RefreshCascadeParameters();
    void GetSpawnAttached(bool& bIsSpawnAttached);
    void ClearSpawnAttachedOverride();
}; // Size: 0x3C0

class UWorldFXPresetRule : public UWorldFXRule
{
    FWorldFXPresetRuleName Preset;                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UWorldFXRule : public UObject
{
}; // Size: 0x28

class UWorldFXRuleAnd : public UWorldFXRuleList
{
}; // Size: 0x38

class UWorldFXRuleFalse : public UWorldFXRule
{
}; // Size: 0x28

class UWorldFXRuleList : public UWorldFXRule
{
    TArray<UWorldFXRule*> Rules;                                                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UWorldFXRuleNot : public UWorldFXRule
{
    class UWorldFXRule* Rule;                                                         // 0x0028 (size: 0x8)

}; // Size: 0x30

class UWorldFXRuleOr : public UWorldFXRuleList
{
}; // Size: 0x38

class UWorldFXRuleSeason : public UWorldFXRuleSeasonBase
{
    int32 Seasons;                                                                    // 0x0028 (size: 0x4)

}; // Size: 0x30

class UWorldFXRuleSeasonBase : public UWorldFXRule
{
}; // Size: 0x28

class UWorldFXRuleSeasonFall : public UWorldFXRuleSeasonBase
{
}; // Size: 0x28

class UWorldFXRuleSeasonSpring : public UWorldFXRuleSeasonBase
{
}; // Size: 0x28

class UWorldFXRuleSeasonSummer : public UWorldFXRuleSeasonBase
{
}; // Size: 0x28

class UWorldFXRuleSeasonWinter : public UWorldFXRuleSeasonBase
{
}; // Size: 0x28

class UWorldFXRuleTrue : public UWorldFXRule
{
}; // Size: 0x28

class UWorldFXSettings : public UDataAsset
{
    FWorldFXPerWorldSettings Defaults;                                                // 0x0030 (size: 0x20)
    TMap<FName, FWorldFXPerWorldSettings> PerWorldDefaults;                           // 0x0050 (size: 0x50)
    FWorldFXPresets Presets;                                                          // 0x00A0 (size: 0x10)

}; // Size: 0xB0

#endif
