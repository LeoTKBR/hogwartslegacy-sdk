#ifndef UE4SS_SDK_FXUtil_HPP
#define UE4SS_SDK_FXUtil_HPP

#include "FXUtil_enums.hpp"

struct FActiveTimeDilationEffect
{
    class UCurveFloat* TimeDilationCurve;                                             // 0x0000 (size: 0x8)

}; // Size: 0x50

struct FActiveTimeDilationEffectGroup
{
    TArray<FActiveTimeDilationEffect> ActiveEffects;                                  // 0x0000 (size: 0x10)
    int32 CounterDilationEnabledCount;                                                // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FAttachCameraEditorPlacement
{
    FVector Position;                                                                 // 0x0000 (size: 0xC)
    FQuat Rotation;                                                                   // 0x0010 (size: 0x10)
    EAttachCameraType AttachType;                                                     // 0x0020 (size: 0x1)
    bool bValid;                                                                      // 0x0021 (size: 0x1)

}; // Size: 0x30

struct FCurveBuildingParams
{
    int32 SamplesPerSecond;                                                           // 0x0000 (size: 0x4)
    int32 MaxSamples;                                                                 // 0x0004 (size: 0x4)
    float MinValueChange;                                                             // 0x0008 (size: 0x4)
    int32 KeyOptimizeThreshold;                                                       // 0x000C (size: 0x4)
    float RedundantKeyTolerance;                                                      // 0x0010 (size: 0x4)
    bool bOptimize;                                                                   // 0x0014 (size: 0x1)
    bool bCubic;                                                                      // 0x0015 (size: 0x1)

}; // Size: 0x18

struct FDecalPointLightInfo
{
    ELightUnits IntensityUnits;                                                       // 0x0000 (size: 0x1)
    float Intensity;                                                                  // 0x0004 (size: 0x4)
    FColor LightColor;                                                                // 0x0008 (size: 0x4)
    float Temperature;                                                                // 0x000C (size: 0x4)
    float AttenuationRadius;                                                          // 0x0010 (size: 0x4)
    float LightFalloffExponent;                                                       // 0x0014 (size: 0x4)
    float MinDistance;                                                                // 0x0018 (size: 0x4)
    float MaxDrawDistance;                                                            // 0x001C (size: 0x4)
    float MaxDistanceFadeRange;                                                       // 0x0020 (size: 0x4)
    bool bUseTemperature;                                                             // 0x0024 (size: 0x1)
    bool bUseInverseSquaredFalloff;                                                   // 0x0025 (size: 0x1)
    bool bVisible;                                                                    // 0x0026 (size: 0x1)

}; // Size: 0x28

struct FEasingFunction
{
    TEnumAsByte<EEasingFunc::Type> Easing;                                            // 0x0000 (size: 0x1)
    float BlendExp;                                                                   // 0x0004 (size: 0x4)
    int32 Steps;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FFXAutoTriggerAnyName : public FFXAutoTriggerNameBase
{
}; // Size: 0x8

struct FFXAutoTriggerFXSpawnInfo
{
    FVector Location;                                                                 // 0x0008 (size: 0xC)
    FRotator Rotation;                                                                // 0x0014 (size: 0xC)
    FName AttachPointName;                                                            // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FFXAutoTriggerFXSpawnInfoWithActors : public FFXAutoTriggerFXSpawnInfo
{
    class AActor* Target;                                                             // 0x0028 (size: 0x8)
    class AActor* Instigator;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FFXAutoTriggerFXTracker
{
    TMap<TWeakObjectPtr<class AActor>, FFXAutoTriggerFXTrackerEntry> FXMap;           // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FFXAutoTriggerFXTrackerEntry
{
    FMultiFX2Handle FXHandle;                                                         // 0x0000 (size: 0x8)
    TArray<FName> DisableParameterUpdates;                                            // 0x0008 (size: 0x10)
    int32 SleepFrames;                                                                // 0x0018 (size: 0x4)
    int32 Age;                                                                        // 0x001C (size: 0x4)
    uint32 TouchedFrame;                                                              // 0x0020 (size: 0x4)
    bool bDisableActorUpdates;                                                        // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FFXAutoTriggerGlobalName : public FFXAutoTriggerNameBase
{
}; // Size: 0x8

struct FFXAutoTriggerGroupName : public FFXAutoTriggerNameBase
{
}; // Size: 0x8

struct FFXAutoTriggerNameBase
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FFXAutoTriggerRequiredActorsIterate
{
    TArray<FName> ExternalBuckets;                                                    // 0x0000 (size: 0x10)
    bool bMainActorList;                                                              // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FFXAutoTriggerRunningFX
{
    class UFXAutoTriggerDefinitionAsset* Asset;                                       // 0x0000 (size: 0x8)
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0008 (size: 0x8)
    FFXAutoTriggerFXTracker Tracker;                                                  // 0x0010 (size: 0x50)
    bool bMeetsPrerequisite;                                                          // 0x0060 (size: 0x1)

}; // Size: 0x68

struct FFXAutoTriggerRunningFXCollection : public FFXAutoTriggerRunningFXList
{
    class UFXAutoTriggerGlobalDefinitionAsset* Globals;                               // 0x0010 (size: 0x8)
    TArray<FFXAutoTriggerRunningFXGroup> Groups;                                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FFXAutoTriggerRunningFXGroup : public FFXAutoTriggerRunningFXList
{
    class UFXAutoTriggerGroupDefinitionAsset* Group;                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FFXAutoTriggerRunningFXList
{
    TArray<FFXAutoTriggerRunningFX> FX;                                               // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FFXNamedHandles
{
    TMap<FName, FMultiFX2Handle> NamedHandles;                                        // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FFXNamedHandlesSingleton
{
    TMap<UWorld*, FPerWorldFXNamedHandles> Handles;                                   // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMillisecondUpdateTimer
{
    FDateTime NextUpdate;                                                             // 0x0000 (size: 0x8)
    float UpdateRateMS;                                                               // 0x0008 (size: 0x4)
    bool bEnabled;                                                                    // 0x000C (size: 0x1)

}; // Size: 0x10

struct FMillisecondUpdateTracker
{
    FDateTime LastUpdate;                                                             // 0x0000 (size: 0x8)
    float LastMS;                                                                     // 0x0008 (size: 0x4)
    float AverageMS;                                                                  // 0x000C (size: 0x4)
    int32 AverageSamples;                                                             // 0x0010 (size: 0x4)
    int32 AverageMaxSamples;                                                          // 0x0014 (size: 0x4)
    bool bAverageRollover;                                                            // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FObjectFadeParams
{
    EObjectFadeDirection Direction;                                                   // 0x0000 (size: 0x1)
    FRuntimeFloatCurve OpacityCurve;                                                  // 0x0008 (size: 0x88)

}; // Size: 0x90

struct FObjectFadeParamsCurve
{
    FRuntimeFloatCurve RuntimeCurve;                                                  // 0x0000 (size: 0x88)
    class UCurveFloat* ExternalCurve;                                                 // 0x0088 (size: 0x8)

}; // Size: 0x90

struct FObjectFadeParamsEaseFunction
{
    EObjectFadeDirection Direction;                                                   // 0x0000 (size: 0x1)
    float Duration;                                                                   // 0x0004 (size: 0x4)
    FEasingFunction EaseFunction;                                                     // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FObjectFadeParamsSpeedDuration
{
    EObjectFadeDirection Direction;                                                   // 0x0000 (size: 0x1)
    EObjectFadeSpeed Speed;                                                           // 0x0001 (size: 0x1)
    float Duration;                                                                   // 0x0004 (size: 0x4)
    bool bUseDuration;                                                                // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FObjectfade
{
    FObjectFadeParams Params;                                                         // 0x0010 (size: 0x90)
    float TimeFactor;                                                                 // 0x00A0 (size: 0x4)
    float Age;                                                                        // 0x00A4 (size: 0x4)
    float Opacity;                                                                    // 0x00A8 (size: 0x4)
    float Delay;                                                                      // 0x00AC (size: 0x4)
    EObjectFadeCompletedAction FadeCompletedAction;                                   // 0x00B0 (size: 0x1)
    uint8 bDone;                                                                      // 0x00B1 (size: 0x1)
    uint8 bReverseTime;                                                               // 0x00B1 (size: 0x1)
    uint8 bHiddenAtEnd;                                                               // 0x00B1 (size: 0x1)

}; // Size: 0xB8

struct FOverlapEffectsHandlerConditions
{
    class UFXAutoTriggerBool* InstigatorCondition;                                    // 0x0000 (size: 0x8)
    class UFXAutoTriggerBool* VictimCondition;                                        // 0x0008 (size: 0x8)
    EOverlapEffectsHandlerConditionLogic Logic;                                       // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FOverlapEffectsHandlerInstancedFoliageBVHTestEntry
{
    TArray<TSoftObjectPtr<class UFoliageType>> FoliageTypes;                          // 0x0000 (size: 0x10)
    TArray<UOverlapEffectsHandlerEffect*> Effects;                                    // 0x0010 (size: 0x10)
    float ActorXYBoundsPercent;                                                       // 0x0020 (size: 0x4)
    float NextUpdate;                                                                 // 0x0024 (size: 0x4)
    bool bReadyToTest;                                                                // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FOverlapEffectsHandlerWindSpeedEntry
{
    int32 ClothingTypes;                                                              // 0x0000 (size: 0x4)
    FVector2D StartEndSpeed;                                                          // 0x0004 (size: 0x8)
    EWindSpeedOverlapEffectsMode Mode;                                                // 0x000C (size: 0x1)
    TArray<UOverlapEffectsHandlerEffect*> StartEffects;                               // 0x0010 (size: 0x10)
    TArray<UOverlapEffectsHandlerEffect*> EndEffects;                                 // 0x0020 (size: 0x10)
    bool bStopProcessingWithClothingMatch;                                            // 0x0030 (size: 0x1)
    bool bUseStartEndSpeedMS;                                                         // 0x0031 (size: 0x1)
    bool bUseMode;                                                                    // 0x0032 (size: 0x1)
    bool bHasStartedEffects;                                                          // 0x0033 (size: 0x1)

}; // Size: 0x38

struct FOverlapEffectsVelocityTracker
{
    FVector VelocityDirection;                                                        // 0x0000 (size: 0xC)
    float Speed;                                                                      // 0x000C (size: 0x4)
    float AngularVelocity;                                                            // 0x0010 (size: 0x4)
    FVector LastPosition;                                                             // 0x0014 (size: 0xC)
    FVector LastForward;                                                              // 0x0020 (size: 0xC)
    float LastDistanceMoved;                                                          // 0x002C (size: 0x4)
    bool bInitialized;                                                                // 0x0030 (size: 0x1)

}; // Size: 0x34

struct FPerWorldFXNamedHandles
{
    FFXNamedHandles Global;                                                           // 0x0000 (size: 0x50)
    TMap<TWeakObjectPtr<class UObject>, FFXNamedHandles> Targets;                     // 0x0050 (size: 0x50)

}; // Size: 0xA0

struct FXAutoTriggerCustomConditions
{
    TMap<UWorld*, FXAutoTriggerPerWorldCustomConditions> Conditions;                  // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FXAutoTriggerCustomConditionsSet
{
    TArray<FName> Bools;                                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FXAutoTriggerPerWorldCustomConditions
{
    TMap<TWeakObjectPtr<class AActor>, FXAutoTriggerCustomConditionsSet> Conditions;  // 0x0000 (size: 0x50)
    FXAutoTriggerCustomConditionsSet WorldConditions;                                 // 0x0050 (size: 0x10)

}; // Size: 0x60

class AAttachCameraActor : public AActor
{
    class UAttachCameraComponent* AttachCamera;                                       // 0x0248 (size: 0x8)

}; // Size: 0x250

class AFXAutoTriggerSingleton : public AActor
{
    class UFXAutoTriggerGlobalDefinitionAsset* Globals;                               // 0x0248 (size: 0x8)
    FFXAutoTriggerRunningFXCollection FX;                                             // 0x0250 (size: 0x28)
    TMap<FName, UMaterialPermuterLoadingBundle*> KeyMaterialBundles;                  // 0x0278 (size: 0x50)

    void SetWorldCustomCondition(class UObject* WorldContextObject, FName WorldConditionName, bool bEnabled);
    void SetActorCustomCondition(class AActor* Actor, FName ActorConditionName, bool bEnabled);
    void RemoveManualActors(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, TArray<AActor*> Actors, bool& bResult);
    void RemoveManualActor(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, bool& bResult);
    void RemoveCustomBucketActor(class AActor* Actor, FName CustomBucket);
    void RemoveActorByClass(class AActor* Actor, UClass* ActorClass);
    void ManuallyTriggerPrerequisite(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, bool& bResult, bool bTrigger);
    void KillAutoTriggerFX(class UObject* WorldContextObject, class UObject* FXOwner, class UFXAutoTriggerDefinitionAsset* FXAutoTriggerDefinition, bool& bResult);
    void IsManualPrerequisiteTriggered(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, bool& bResult);
    void HasManualActor(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, bool& bResult);
    void HasAutoTriggerFX(class UObject* WorldContextObject, class UObject* FXOwner, class UFXAutoTriggerDefinitionAsset* FXAutoTriggerDefinition, bool& bResult);
    void GetWorldCustomCondition(class UObject* WorldContextObject, FName WorldConditionName, bool& bEnabled);
    void GetEffectIsActive(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, bool& bIsActive);
    void GetEffectHandle(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, FMultiFX2Handle& FXHandle);
    void GetAnyEffectIsActive(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, bool& bAnyIsActive);
    void GetActorCustomCondition(class AActor* Actor, FName ActorConditionName, bool& bEnabled);
    void EffectUpdatesDisabled(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, bool& bIsDisabled);
    void EffectParameterUpdatesDisabled(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, FName Parameter, bool& bIsDisabled);
    void DisableEffectUpdates(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, bool bDisableUpdates, bool& bResult);
    void DisableEffectParameterUpdates(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, FName Parameter, bool bDisableUpdates, bool& bResult);
    void AddManualActors(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, TArray<AActor*> Actors, bool& bResult);
    void AddManualActor(class UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, class AActor* Actor, bool& bResult);
    void AddCustomBucketActor(class AActor* Actor, FName CustomBucket);
    void AddAutoTriggerFX(class UObject* WorldContextObject, class UObject* FXOwner, class UFXAutoTriggerDefinitionAsset* FXAutoTriggerDefinition, bool& bResult);
    void AddActorByClass(class AActor* Actor, UClass* ActorClass, FName ClassTag);
    void ActorIsInCustomBucket(class AActor* Actor, FName CustomBucket, bool& bIsIn);
}; // Size: 0x2C8

class AObjectFadeMaster : public AActor
{
    TMap<TWeakObjectPtr<class UObject>, FObjectfade> FadeMap;                         // 0x0248 (size: 0x50)

    void MeshStartFadeEaseFunction(class UMeshComponent* Mesh, const FObjectFadeParamsEaseFunction& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride);
    void MeshStartFadeDirectCurve(class UMeshComponent* Mesh, const FObjectFadeParamsCurve& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride);
    void MeshStartFade(class UMeshComponent* Mesh, const FObjectFadeParamsSpeedDuration& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride);
    void MeshRemoveFade(class UMeshComponent* Mesh, bool& wasFading);
    void MeshIsFadingOut(class UMeshComponent* Mesh, bool& isFading, bool& isDone);
    void MeshIsFadingIn(class UMeshComponent* Mesh, bool& isFading, bool& isDone);
    void ActorStartFadeEaseFunction(class AActor* Actor, const FObjectFadeParamsEaseFunction& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride);
    void ActorStartFadeDirectCurve(class AActor* Actor, const FObjectFadeParamsCurve& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride);
    void ActorStartFade(class AActor* Actor, const FObjectFadeParamsSpeedDuration& Setup, EObjectFadeCompletedAction FadeCompletedAction, float TimeFactorOverride);
    void ActorSetFadeInOut(class AActor* Actor, EObjectFadeDirection Direction, EObjectFadeMasterState& FadeState, float Duration, EObjectFadeCompletedAction FadeInCompletedAction, EObjectFadeCompletedAction FadeOutCompletedAction, bool bFadeInIfNotInSystem);
    void ActorRemoveFade(class AActor* Actor, bool& wasFading);
    void ActorPingPongFade(class AActor* Actor, EObjectFadeDirection Direction, EObjectFadeMasterState& FadeState, float Duration);
    void ActorIsFadingOut(class AActor* Actor, bool& isFading, bool& isDone);
    void ActorIsFadingIn(class AActor* Actor, bool& isFading, bool& isDone);
}; // Size: 0x298

class UAttachCameraComponent : public USceneComponent
{
    EAttachCameraType AttachType;                                                     // 0x0218 (size: 0x1)
    EAttachCameraBillBoardType BillBoardType;                                         // 0x0219 (size: 0x1)
    FVector LocalOffset;                                                              // 0x021C (size: 0xC)
    FRotator LocalRotator;                                                            // 0x0228 (size: 0xC)
    bool bCopyToRootComponent;                                                        // 0x0234 (size: 0x1)
    bool bEnable;                                                                     // 0x0235 (size: 0x1)
    bool bEnableInEditor;                                                             // 0x0236 (size: 0x1)

    void SetupCopyToRootComponent(bool copyToRootComponent);
    void ResetChildRotations();
    void ResetChildLocations();
    void ResetAllChildren();
    void GetCameraRotation(FRotator& Rotation);
    void GetCameraLocation(FVector& Eye);
    void GetCamera(FVector& Eye, FRotator& Orientation);
}; // Size: 0x250

class UCurveHelpersEaseUnitTest : public UCurveHelpersSimpleUnitTest
{
    FEasingFunction Easing;                                                           // 0x00E0 (size: 0xC)

}; // Size: 0xF0

class UCurveHelpersFilterUnitTest : public UCurveHelpersUnitTest
{
    float TimeConstant;                                                               // 0x00D8 (size: 0x4)
    float Speed;                                                                      // 0x00DC (size: 0x4)
    float SolveTolerance;                                                             // 0x00E0 (size: 0x4)

}; // Size: 0xE8

class UCurveHelpersSimpleUnitTest : public UCurveHelpersUnitTest
{
    float Start;                                                                      // 0x00D8 (size: 0x4)
    float Duration;                                                                   // 0x00DC (size: 0x4)

}; // Size: 0xE0

class UCurveHelpersUnitTest : public UDataAsset
{
    FRuntimeFloatCurve Curve;                                                         // 0x0030 (size: 0x88)
    float MinValue;                                                                   // 0x00B8 (size: 0x4)
    float MaxValue;                                                                   // 0x00BC (size: 0x4)
    FCurveBuildingParams Params;                                                      // 0x00C0 (size: 0x18)

    void Update();
}; // Size: 0xD8

class UDEPRECATED_FXAutoTriggerDefinitionBatchAsset : public UDataAsset
{
}; // Size: 0x30

class UDecalPointLightComponent : public UDecalPointLightComponentBase
{
    FDecalPointLightInfo Info;                                                        // 0x0588 (size: 0x28)

    void SetDecalPointLightInfo(FDecalPointLightInfo NewInfo);
}; // Size: 0x5B0

class UDecalPointLightComponentBase : public UDecalComponent
{
    class UMaterialInterface* InverseSquaredDecalMaterial;                            // 0x0568 (size: 0x8)
    class UMaterialInterface* FalloffExponentDecalMaterial;                           // 0x0570 (size: 0x8)
    class UMaterialInstanceDynamic* DecalMID;                                         // 0x0578 (size: 0x8)
    class UMaterialInterface* DecalMIDParent;                                         // 0x0580 (size: 0x8)

    void UpdateDecal();
    void SetInverseSquaredDecalMaterial(class UMaterialInterface* NewInverseSquaredDecalMaterial);
    void SetFalloffExponentDecalMaterial(class UMaterialInterface* NewFalloffExponentDecalMaterial);
}; // Size: 0x590

class UFXAutoTriggerBool : public UFXAutoTriggerValue
{
}; // Size: 0x28

class UFXAutoTriggerBoolAnd : public UFXAutoTriggerBoolTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolAndList : public UFXAutoTriggerBoolParamList
{
}; // Size: 0x38

class UFXAutoTriggerBoolConsoleVariable : public UFXAutoTriggerBool
{
    FName ConsoleVariable;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerBoolEffectActive : public UFXAutoTriggerBool
{
}; // Size: 0x28

class UFXAutoTriggerBoolEqual : public UFXAutoTriggerBoolTwoScalarParams
{
    float Threshold;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class UFXAutoTriggerBoolFloorIsWalkable : public UFXAutoTriggerBool
{
    int32 FramesPerUpdate;                                                            // 0x0028 (size: 0x4)

}; // Size: 0x30

class UFXAutoTriggerBoolGreaterThan : public UFXAutoTriggerBoolTwoScalarParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolGreaterThanOrEqualHalf : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolGreaterThanOrEqualTo : public UFXAutoTriggerBoolTwoScalarParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolGreaterThanZero : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolInBetween : public UFXAutoTriggerBoolThreeScalarParams
{
}; // Size: 0x40

class UFXAutoTriggerBoolInBetweenEqual : public UFXAutoTriggerBoolThreeScalarParams
{
}; // Size: 0x40

class UFXAutoTriggerBoolIsDevelopment : public UFXAutoTriggerBool
{
}; // Size: 0x28

class UFXAutoTriggerBoolIsOne : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolIsZero : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolLessThan : public UFXAutoTriggerBoolTwoScalarParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolLessThanHalf : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolLessThanOrEqualTo : public UFXAutoTriggerBoolTwoScalarParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolLessThanZero : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolNot : public UFXAutoTriggerBoolSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolNotEqual : public UFXAutoTriggerBoolTwoScalarParams
{
    float Threshold;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class UFXAutoTriggerBoolNotOne : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolNotZero : public UFXAutoTriggerBoolScalarParam
{
}; // Size: 0x30

class UFXAutoTriggerBoolOr : public UFXAutoTriggerBoolTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolOrList : public UFXAutoTriggerBoolParamList
{
}; // Size: 0x38

class UFXAutoTriggerBoolPIE : public UFXAutoTriggerBool
{
}; // Size: 0x28

class UFXAutoTriggerBoolParamList : public UFXAutoTriggerBool
{
    TArray<UFXAutoTriggerBool*> Conditions;                                           // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerBoolScalarParam : public UFXAutoTriggerBool
{
    class UFXAutoTriggerScalar* Scalar;                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerBoolSingleParam : public UFXAutoTriggerBool
{
    class UFXAutoTriggerBool* Value;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerBoolThreeScalarParams : public UFXAutoTriggerBool
{
    class UFXAutoTriggerScalar* A;                                                    // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* b;                                                    // 0x0030 (size: 0x8)
    class UFXAutoTriggerScalar* C;                                                    // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerBoolTwoParams : public UFXAutoTriggerBool
{
    class UFXAutoTriggerBool* A;                                                      // 0x0028 (size: 0x8)
    class UFXAutoTriggerBool* b;                                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerBoolTwoScalarParams : public UFXAutoTriggerBool
{
    class UFXAutoTriggerScalar* A;                                                    // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* b;                                                    // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerBoolXor : public UFXAutoTriggerBoolTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerBoolXorList : public UFXAutoTriggerBoolParamList
{
}; // Size: 0x38

class UFXAutoTriggerCondition : public UFXAutoTriggerConditionBase
{
    EFXAutoTriggerConditionType Type;                                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class UFXAutoTriggerConditionBase : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerConditionBool : public UFXAutoTriggerCondition
{
    class UFXAutoTriggerBool* Condition;                                              // 0x0030 (size: 0x8)
    FFXAutoTriggerFXSpawnInfo SpawnInfo;                                              // 0x0038 (size: 0x28)
    bool bUseSpawnInfo;                                                               // 0x0060 (size: 0x1)

}; // Size: 0x68

class UFXAutoTriggerConditionIsSwappable : public UFXAutoTriggerConditionBase
{
    FMaterialPermuterKeyProperty Key;                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerConditionList : public UFXAutoTriggerConditionBase
{
    TArray<UFXAutoTriggerConditionBase*> Conditions;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerCustomActorConditionBool : public UFXAutoTriggerBool
{
    FName CustomCondition;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerCustomWorldConditionBool : public UFXAutoTriggerBool
{
    FName CustomCondition;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerDefinitionAsset : public UDataAsset
{
    FName Name;                                                                       // 0x0030 (size: 0x8)
    class UFXAutoTriggerPrerequisiteBase* Prerequisite;                               // 0x0038 (size: 0x8)
    class UFXAutoTriggerRequiredActorsBase* RequiredActors;                           // 0x0040 (size: 0x8)
    class UFXAutoTriggerConditionBase* TriggerCondition;                              // 0x0048 (size: 0x8)
    TArray<UFXAutoTriggerUpdateBase*> Updates;                                        // 0x0050 (size: 0x10)
    TArray<FMultiFX2Var> FX;                                                          // 0x0060 (size: 0x10)
    FFXAutoTriggerFXSpawnInfo DefaultSpawnInfo;                                       // 0x0070 (size: 0x28)
    int32 SleepWhenFinishingImmediately;                                              // 0x0098 (size: 0x4)
    int32 SleepWhenStartFails;                                                        // 0x009C (size: 0x4)

}; // Size: 0xA0

class UFXAutoTriggerGlobalDefinitionAsset : public UDataAsset
{
    TArray<UFXAutoTriggerDefinitionAsset*> GlobalDefinitions;                         // 0x0030 (size: 0x10)
    TArray<UFXAutoTriggerGroupDefinitionAsset*> GroupDefinitions;                     // 0x0040 (size: 0x10)
    TArray<UFXAutoTriggerPrerequisiteBase*> GlobalPrerequisites;                      // 0x0050 (size: 0x10)
    TMap<FName, UFXAutoTriggerDefinitionAsset*> GlobalNames;                          // 0x0060 (size: 0x50)

}; // Size: 0xB0

class UFXAutoTriggerGroupDefinitionAsset : public UDataAsset
{
    FName Group;                                                                      // 0x0030 (size: 0x8)
    TArray<UFXAutoTriggerPrerequisiteBase*> GroupPrerequisites;                       // 0x0038 (size: 0x10)
    TArray<UFXAutoTriggerDefinitionAsset*> Definitions;                               // 0x0048 (size: 0x10)
    bool bRunWithGlobalActors;                                                        // 0x0058 (size: 0x1)
    TMap<FName, UFXAutoTriggerDefinitionAsset*> GroupNames;                           // 0x0060 (size: 0x50)

}; // Size: 0xB0

class UFXAutoTriggerLinearColor : public UFXAutoTriggerValue
{
}; // Size: 0x28

class UFXAutoTriggerLinearColorConstant : public UFXAutoTriggerLinearColor
{
    FLinearColor Color;                                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerLinearColorCurve : public UFXAutoTriggerLinearColor
{
    class UCurveLinearColor* Curve;                                                   // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* XAxis;                                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerLinearScaleColor : public UFXAutoTriggerLinearColor
{
    class UFXAutoTriggerLinearColor* Color;                                           // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* Scale;                                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerLinearSelectColor : public UFXAutoTriggerLinearColor
{
    class UFXAutoTriggerBool* Condition;                                              // 0x0028 (size: 0x8)
    class UFXAutoTriggerLinearColor* ColorTrue;                                       // 0x0030 (size: 0x8)
    class UFXAutoTriggerLinearColor* ColorFalse;                                      // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerLinearSelectColorConst : public UFXAutoTriggerLinearColor
{
    class UFXAutoTriggerBool* Condition;                                              // 0x0028 (size: 0x8)
    FLinearColor ColorTrue;                                                           // 0x0030 (size: 0x10)
    FLinearColor ColorFalse;                                                          // 0x0040 (size: 0x10)

}; // Size: 0x50

class UFXAutoTriggerPrerequisiteAnd : public UFXAutoTriggerPrerequisiteBase
{
    TArray<UFXAutoTriggerPrerequisiteBase*> Conditions;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerPrerequisiteBase : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerPrerequisiteBool : public UFXAutoTriggerPrerequisiteBase
{
    class UFXAutoTriggerBool* Condition;                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerPrerequisiteDevelopmentOnly : public UFXAutoTriggerPrerequisiteBase
{
}; // Size: 0x28

class UFXAutoTriggerPrerequisiteDisabled : public UFXAutoTriggerPrerequisiteBase
{
}; // Size: 0x28

class UFXAutoTriggerPrerequisiteIsBundleLoaded : public UFXAutoTriggerPrerequisiteBase
{
    FMaterialPermuterKeyProperty Key;                                                 // 0x0028 (size: 0x10)
    EMaterialPermuterLoadingPriority Priority;                                        // 0x0038 (size: 0x1)

}; // Size: 0x40

class UFXAutoTriggerPrerequisiteNot : public UFXAutoTriggerPrerequisiteBase
{
    class UFXAutoTriggerPrerequisiteBase* Condition;                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerPrerequisiteOr : public UFXAutoTriggerPrerequisiteBase
{
    TArray<UFXAutoTriggerPrerequisiteBase*> Conditions;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerPrerequisitePIEOnly : public UFXAutoTriggerPrerequisiteBase
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorMatchCustomBucket : public UFXAutoTriggerRequiredActorsMatchBase
{
    FName CustomBucket;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerRequiredActorMatchHasComponent : public UFXAutoTriggerRequiredActorsMatchBase
{
    TSoftClassPtr<UActorComponent> HasComponentType;                                  // 0x0028 (size: 0x28)

}; // Size: 0x50

class UFXAutoTriggerRequiredActorMatchHasSocket : public UFXAutoTriggerRequiredActorsMatchBase
{
    FName SocketName;                                                                 // 0x0028 (size: 0x8)
    bool bSearchAllChildComponents;                                                   // 0x0030 (size: 0x1)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorMatchIsNotPlayer : public UFXAutoTriggerRequiredActorsMatchBase
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorMatchIsPlayer : public UFXAutoTriggerRequiredActorsMatchBase
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorsBase : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorsCharacterSubClass : public UFXAutoTriggerRequiredActorsCharacters
{
    TSoftClassPtr<ACharacter> CharacterType;                                          // 0x0028 (size: 0x28)

}; // Size: 0x50

class UFXAutoTriggerRequiredActorsCharacters : public UFXAutoTriggerRequiredActorsBase
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorsCustomBucket : public UFXAutoTriggerRequiredActorsBase
{
    FName CustomBucket;                                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerRequiredActorsExternalBucket : public UFXAutoTriggerRequiredActorsBase
{
    FName ExternalBucket;                                                             // 0x0028 (size: 0x8)
    class UFXAutoTriggerRequiredActorsMatchBase* Condition;                           // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsExternalBucketFilter : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorsList : public UFXAutoTriggerRequiredActorsBase
{
    TArray<UFXAutoTriggerRequiredActorsBase*> RequiredActors;                         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatch : public UFXAutoTriggerRequiredActorsBase
{
    TSoftClassPtr<AActor> ActorType;                                                  // 0x0028 (size: 0x28)
    class UFXAutoTriggerRequiredActorsMatchBase* Condition;                           // 0x0050 (size: 0x8)

}; // Size: 0x58

class UFXAutoTriggerRequiredActorsMatchAnd : public UFXAutoTriggerRequiredActorsMatchBase
{
    TArray<UFXAutoTriggerRequiredActorsMatchBase*> Conditions;                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatchBase : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorsMatchChildOf : public UFXAutoTriggerRequiredActorsMatchBase
{
    TSoftClassPtr<AActor> ParentActorType;                                            // 0x0028 (size: 0x28)

}; // Size: 0x50

class UFXAutoTriggerRequiredActorsMatchName : public UFXAutoTriggerRequiredActorsMatchBase
{
    FString STARTSWITH;                                                               // 0x0028 (size: 0x10)
    bool bIgnoreCase;                                                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UFXAutoTriggerRequiredActorsMatchNameContains : public UFXAutoTriggerRequiredActorsMatchBase
{
    FString CONTAINS;                                                                 // 0x0028 (size: 0x10)
    bool bIgnoreCase;                                                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UFXAutoTriggerRequiredActorsMatchNot : public UFXAutoTriggerRequiredActorsMatchBase
{
    class UFXAutoTriggerRequiredActorsMatchBase* Condition;                           // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerRequiredActorsMatchNotOfTypes : public UFXAutoTriggerRequiredActorsMatchBase
{
    TArray<TSoftClassPtr<AActor>> NotOfActorTypes;                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatchOr : public UFXAutoTriggerRequiredActorsMatchBase
{
    TArray<UFXAutoTriggerRequiredActorsMatchBase*> Conditions;                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatchTag : public UFXAutoTriggerRequiredActorsMatchBase
{
    FName ActorTag;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerRequiredActorsMatchTags : public UFXAutoTriggerRequiredActorsMatchBase
{
    TArray<FName> ActorTags;                                                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatchTagsAny : public UFXAutoTriggerRequiredActorsMatchTags
{
}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatchTagsNotAny : public UFXAutoTriggerRequiredActorsMatchTags
{
}; // Size: 0x38

class UFXAutoTriggerRequiredActorsMatchTypes : public UFXAutoTriggerRequiredActorsMatchBase
{
    TArray<TSoftClassPtr<AActor>> ActorTypes;                                         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerRequiredActorsPlayer : public UFXAutoTriggerRequiredActorsBase
{
}; // Size: 0x28

class UFXAutoTriggerRequiredActorsSimple : public UFXAutoTriggerRequiredActorsBase
{
    TSoftClassPtr<AActor> ActorType;                                                  // 0x0028 (size: 0x28)

}; // Size: 0x50

class UFXAutoTriggerScalar : public UFXAutoTriggerValue
{
}; // Size: 0x28

class UFXAutoTriggerScalarAbs : public UFXAutoTriggerScalarSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerScalarAdd : public UFXAutoTriggerScalarTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerScalarAddThreeParams : public UFXAutoTriggerScalarThreeParams
{
}; // Size: 0x40

class UFXAutoTriggerScalarClamp : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerScalar* Value;                                                // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* Minimum;                                              // 0x0030 (size: 0x8)
    class UFXAutoTriggerScalar* Maximum;                                              // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerScalarClampConstant : public UFXAutoTriggerScalarSingleParam
{
    float Minimum;                                                                    // 0x0030 (size: 0x4)
    float Maximum;                                                                    // 0x0034 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarConsoleVariable : public UFXAutoTriggerScalar
{
    FName ConsoleVariable;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerScalarConstantFalse : public UFXAutoTriggerBool
{
}; // Size: 0x28

class UFXAutoTriggerScalarConstantOne : public UFXAutoTriggerScalar
{
}; // Size: 0x28

class UFXAutoTriggerScalarConstantTrue : public UFXAutoTriggerBool
{
}; // Size: 0x28

class UFXAutoTriggerScalarConstantValue : public UFXAutoTriggerScalar
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UFXAutoTriggerScalarConstantValuePercent : public UFXAutoTriggerScalar
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UFXAutoTriggerScalarConstantValueSquared : public UFXAutoTriggerScalar
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UFXAutoTriggerScalarConstantZero : public UFXAutoTriggerScalar
{
}; // Size: 0x28

class UFXAutoTriggerScalarCurve : public UFXAutoTriggerScalarSingleParam
{
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerScalarDivide : public UFXAutoTriggerScalarTwoParams
{
    float DivideByZero;                                                               // 0x0038 (size: 0x4)

}; // Size: 0x40

class UFXAutoTriggerScalarEffectAge : public UFXAutoTriggerScalar
{
}; // Size: 0x28

class UFXAutoTriggerScalarFloorDistance : public UFXAutoTriggerScalar
{
    float NoFloorDistance;                                                            // 0x0028 (size: 0x4)
    int32 FramesPerUpdate;                                                            // 0x002C (size: 0x4)

}; // Size: 0x30

class UFXAutoTriggerScalarFromBool : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerBool* Condition;                                              // 0x0028 (size: 0x8)
    float TrueValue;                                                                  // 0x0030 (size: 0x4)
    float FalseValue;                                                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarFromBoolSelect : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerBool* Condition;                                              // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* TrueValue;                                            // 0x0030 (size: 0x8)
    class UFXAutoTriggerScalar* FalseValue;                                           // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerScalarInvert : public UFXAutoTriggerScalarSingleParam
{
    float DivideByZero;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarLerp : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerScalar* A;                                                    // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* b;                                                    // 0x0030 (size: 0x8)
    class UFXAutoTriggerScalar* Alpha;                                                // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerScalarLerpConstant : public UFXAutoTriggerScalarSingleParam
{
    float A;                                                                          // 0x0030 (size: 0x4)
    float b;                                                                          // 0x0034 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarMax : public UFXAutoTriggerScalarTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerScalarMaximumConstant : public UFXAutoTriggerScalarSingleParam
{
    float Maximum;                                                                    // 0x0030 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarMin : public UFXAutoTriggerScalarTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerScalarMinConstant : public UFXAutoTriggerScalarSingleParam
{
    float Minimum;                                                                    // 0x0030 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarMultiply : public UFXAutoTriggerScalarTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerScalarMultiplyThreeParams : public UFXAutoTriggerScalarThreeParams
{
}; // Size: 0x40

class UFXAutoTriggerScalarNegate : public UFXAutoTriggerScalarSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerScalarOneMinus : public UFXAutoTriggerScalarSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerScalarPower : public UFXAutoTriggerScalarSingleParam
{
    float Power;                                                                      // 0x0030 (size: 0x4)

}; // Size: 0x38

class UFXAutoTriggerScalarRemapClamped : public UFXAutoTriggerScalarSingleParam
{
    FVector2D InputRange;                                                             // 0x0030 (size: 0x8)
    FVector2D OutputRange;                                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerScalarRemapUnclamped : public UFXAutoTriggerScalarSingleParam
{
    FVector2D InputRange;                                                             // 0x0030 (size: 0x8)
    FVector2D OutputRange;                                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerScalarSaturate : public UFXAutoTriggerScalarSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerScalarSingleParam : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerScalar* Value;                                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFXAutoTriggerScalarSqrRoot : public UFXAutoTriggerScalarSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerScalarSquare : public UFXAutoTriggerScalarSingleParam
{
}; // Size: 0x30

class UFXAutoTriggerScalarSubract : public UFXAutoTriggerScalarTwoParams
{
}; // Size: 0x38

class UFXAutoTriggerScalarThreeParams : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerScalar* A;                                                    // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* b;                                                    // 0x0030 (size: 0x8)
    class UFXAutoTriggerScalar* C;                                                    // 0x0038 (size: 0x8)

}; // Size: 0x40

class UFXAutoTriggerScalarTwoParams : public UFXAutoTriggerScalar
{
    class UFXAutoTriggerScalar* A;                                                    // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* b;                                                    // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateBase : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerUpdateLocalSkinFXVar : public UFXAutoTriggerUpdateLocalVar
{
}; // Size: 0x28

class UFXAutoTriggerUpdateLocalSkinFXVarFloat : public UFXAutoTriggerUpdateLocalSkinFXVar
{
    FName Var;                                                                        // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* Scalar;                                               // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateLocalSkinFXVarLinearColor : public UFXAutoTriggerUpdateLocalSkinFXVar
{
    FName Var;                                                                        // 0x0028 (size: 0x8)
    class UFXAutoTriggerLinearColor* Color;                                           // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateLocalVar : public UObject
{
}; // Size: 0x28

class UFXAutoTriggerUpdateNiagaraBatch : public UFXAutoTriggerUpdateBase
{
    TArray<UFXAutoTriggerUpdateNiagaraBatchVar*> Vars;                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFXAutoTriggerUpdateNiagaraBatchBool : public UFXAutoTriggerUpdateNiagaraBatchVar
{
    FName Var;                                                                        // 0x0028 (size: 0x8)
    class UFXAutoTriggerBool* Bool;                                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateNiagaraBatchFloat : public UFXAutoTriggerUpdateNiagaraBatchVar
{
    FName Var;                                                                        // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* Scalar;                                               // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateNiagaraBatchLinearColor : public UFXAutoTriggerUpdateNiagaraBatchVar
{
    FName Var;                                                                        // 0x0028 (size: 0x8)
    class UFXAutoTriggerLinearColor* Color;                                           // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateNiagaraBatchVar : public UFXAutoTriggerUpdateLocalVar
{
}; // Size: 0x28

class UFXAutoTriggerUpdateNiagaraScalar : public UFXAutoTriggerUpdateBase
{
    FName NiagaraVar;                                                                 // 0x0028 (size: 0x8)
    class UFXAutoTriggerScalar* Scalar;                                               // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFXAutoTriggerUpdateSkinFXParameters : public UFXAutoTriggerUpdateBase
{
    TSubclassOf<class ASkinFXDefinition> SkinFX;                                      // 0x0028 (size: 0x8)
    TArray<UFXAutoTriggerUpdateLocalSkinFXVar*> Vars;                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

class UFXAutoTriggerValue : public UObject
{
}; // Size: 0x28

class UFadeToDecalPointLightComponent : public UDecalPointLightComponentBase
{
    bool bUseLightVisibility;                                                         // 0x0588 (size: 0x1)
    bool bLightParametersCanChange;                                                   // 0x0589 (size: 0x1)

    void SetUseLightVisibility(bool bNewUseLightVisibility);
    void SetLightParametersCanChange(bool bNewLightParametersCanChange);
}; // Size: 0x590

class UFillDecalPointLightComponent : public UFadeToDecalPointLightComponent
{
    float IntensityMultiplier;                                                        // 0x0590 (size: 0x4)
    float InnerCutoutRadius;                                                          // 0x0594 (size: 0x4)
    float OuterCutoutRadius;                                                          // 0x0598 (size: 0x4)
    float FullRadius;                                                                 // 0x059C (size: 0x4)

    void SetRadii(float NewInnerCutoutRadius, float NewOuterCutoutRadius, float NewFullRadius);
    void SetOuterCutoutRadius(float NewOuterCutoutRadius);
    void SetIntensityMultiplier(float NewIntensityMultiplier);
    void SetInnerCutoutRadius(float NewInnerCutoutRadius);
    void SetFullRadius(float NewFullRadius);
}; // Size: 0x5A0

class UFollowCameraComponent : public UActorComponent
{
    EFollowCameraType FollowType;                                                     // 0x00D0 (size: 0x1)
    float ZValue;                                                                     // 0x00D4 (size: 0x4)

}; // Size: 0x110

class UNiagaraDataInterfaceNonUniformSpline : public UNiagaraDataInterface
{
    class AActor* Source;                                                             // 0x0038 (size: 0x8)
    FNiagaraUserParameterBinding SplineUserParameter;                                 // 0x0040 (size: 0x20)

}; // Size: 0x60

class UNonUniformSplineComponent : public UActorComponent
{
    float ParameterizationExponent;                                                   // 0x00D0 (size: 0x4)
    int32 DistanceSamplesPerInterval;                                                 // 0x00D4 (size: 0x4)

    void InitializeFromPoints(const TArray<FVector>& InPoints);
    void GetTimeAtDistance(float Distance);
    void GetTangent(float NormalizedTime);
    void GetSplineLength();
    void GetPositionAtDistanceAlongSpline(float Distance);
    void GetPosition(float NormalizedTime);
    void GetDistance(float NormalizedTime);
    void FindNearestTimeOnSpline(const FVector& InLocation);
    void FindNearestPointOnSpline(const FVector& InLocation);
    void FindClosestDistanceSqToSpline(const FVector& InLocation);
    void DebugDraw(int32 SegmentsPerPoint, float Duration, bool bDrawTangents, bool bDrawArtificialEndPoints, bool bDrawDistances, FVector PruneCenterpoint, float PruneOutsideCenterpointRadius);
}; // Size: 0x118

class UOverlapEffectsClothingDataAsset : public UDataAsset
{
    TArray<FString> TightNames;                                                       // 0x0030 (size: 0x10)
    TArray<FString> LooseNames;                                                       // 0x0040 (size: 0x10)
    TArray<FString> CapeOrRobeNames;                                                  // 0x0050 (size: 0x10)

}; // Size: 0x60

class UOverlapEffectsComponent : public UActorComponent
{
    class UOverlapEffectsDataAsset* HandlerDefinitions;                               // 0x00D0 (size: 0x8)
    TArray<UOverlapEffectsHandler*> OverlapHandlers;                                  // 0x00D8 (size: 0x10)
    float CameraCutoffDistance;                                                       // 0x00E8 (size: 0x4)
    FName TrueSpeedRTPC;                                                              // 0x00EC (size: 0x8)
    float TeleportThreshold;                                                          // 0x00F4 (size: 0x4)
    float TrueSpeedRTPCThreshold;                                                     // 0x00F8 (size: 0x4)
    uint8 bUseCameraCutoffDistance;                                                   // 0x00FC (size: 0x1)
    uint8 bSetTrueSpeedRTPC;                                                          // 0x00FC (size: 0x1)
    uint8 bEnabled;                                                                   // 0x00FC (size: 0x1)
    int32 LiveEvents;                                                                 // 0x0100 (size: 0x4)
    FOverlapEffectsVelocityTracker VelocityTracker;                                   // 0x0104 (size: 0x34)
    float LastTrueSpeed;                                                              // 0x0138 (size: 0x4)
    bool bProcessEvents;                                                              // 0x013C (size: 0x1)

    void ProcessHit(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
    void ProcessEndOverlap(class AActor* OverlappedActor, class AActor* OtherActor);
    void ProcessBeginOverlap(class AActor* OverlappedActor, class AActor* OtherActor);
}; // Size: 0x140

class UOverlapEffectsDataAsset : public UDataAsset
{
    TArray<UOverlapEffectsHandler*> OverlapHandlers;                                  // 0x0030 (size: 0x10)

}; // Size: 0x40

class UOverlapEffectsHandler : public UObject
{
    int32 ProcessEvents;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UOverlapEffectsHandlerActorClassHit : public UOverlapEffectsHandlerMinimumSpeedBase
{
    TSoftClassPtr<AActor> ActorClass;                                                 // 0x0050 (size: 0x28)
    TEnumAsByte<EPhysicalSurface> SurfaceType;                                        // 0x0078 (size: 0x1)
    TArray<UOverlapEffectsHandlerEffect*> Effects;                                    // 0x0080 (size: 0x10)
    bool bUseSurfaceType;                                                             // 0x0090 (size: 0x1)

}; // Size: 0x98

class UOverlapEffectsHandlerActorClassOverlap : public UOverlapEffectsHandlerMinimumSpeedBase
{
    TSoftClassPtr<AActor> ActorClass;                                                 // 0x0050 (size: 0x28)
    TArray<UOverlapEffectsHandlerEffect*> BeginEffects;                               // 0x0078 (size: 0x10)
    TArray<UOverlapEffectsHandlerEffect*> EndEffects;                                 // 0x0088 (size: 0x10)

}; // Size: 0x98

class UOverlapEffectsHandlerEffect : public UObject
{
}; // Size: 0x28

class UOverlapEffectsHandlerEffectDebugBox : public UOverlapEffectsHandlerEffect
{
    EOverlapEffectsAttachment Attachment;                                             // 0x0028 (size: 0x1)
    FColor BoxColor;                                                                  // 0x002C (size: 0x4)
    float BoxThickness;                                                               // 0x0030 (size: 0x4)
    float DurationSeconds;                                                            // 0x0034 (size: 0x4)
    bool bEnabled;                                                                    // 0x0038 (size: 0x1)

}; // Size: 0x40

class UOverlapEffectsHandlerEffectDebugHitPoint : public UOverlapEffectsHandlerEffect
{
    EOverlapEffectsHitPoint HitPoint;                                                 // 0x0028 (size: 0x1)
    float SphereRadius;                                                               // 0x002C (size: 0x4)
    FColor SphereColor;                                                               // 0x0030 (size: 0x4)
    int32 SphereSegments;                                                             // 0x0034 (size: 0x4)
    float SphereThickness;                                                            // 0x0038 (size: 0x4)
    float DurationSeconds;                                                            // 0x003C (size: 0x4)
    bool bEnabled;                                                                    // 0x0040 (size: 0x1)

}; // Size: 0x48

class UOverlapEffectsHandlerEffectHermes : public UOverlapEffectsHandlerEffect
{
    FName HermesMessage;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UOverlapEffectsHandlerEffectHermesVictimActor : public UOverlapEffectsHandlerEffectHermes
{
}; // Size: 0x30

class UOverlapEffectsHandlerEffectHermesVictimName : public UOverlapEffectsHandlerEffectHermes
{
}; // Size: 0x30

class UOverlapEffectsHandlerEffectMultiFX : public UOverlapEffectsHandlerEffect
{
    class UMultiFX2Asset* FXAsset;                                                    // 0x0028 (size: 0x8)
    EOverlapEffectsAttachment Attachment;                                             // 0x0030 (size: 0x1)
    FName AttachPointName;                                                            // 0x0034 (size: 0x8)
    FVector AttachLocation;                                                           // 0x003C (size: 0xC)
    FRotator AttachRotation;                                                          // 0x0048 (size: 0xC)
    bool bOnlyOneEffectAtATime;                                                       // 0x0054 (size: 0x1)
    FMultiFX2Handle FXHandle;                                                         // 0x0058 (size: 0x8)

}; // Size: 0x60

class UOverlapEffectsHandlerEffectNiagara : public UOverlapEffectsHandlerEffect
{
    TSoftObjectPtr<class UNiagaraSystem> System;                                      // 0x0028 (size: 0x28)
    class UNiagaraComponent* Component;                                               // 0x0050 (size: 0x8)

}; // Size: 0x58

class UOverlapEffectsHandlerEffectNiagaraAttached : public UOverlapEffectsHandlerEffectNiagara
{
    EOverlapEffectsAttachment Attachment;                                             // 0x0058 (size: 0x1)
    FName AttachPointName;                                                            // 0x005C (size: 0x8)
    FVector AttachLocation;                                                           // 0x0064 (size: 0xC)
    FRotator AttachRotation;                                                          // 0x0070 (size: 0xC)
    bool bOnlyOneEffectActiveAtAnyTime;                                               // 0x007C (size: 0x1)

}; // Size: 0x80

class UOverlapEffectsHandlerEffectNiagaraWorld : public UOverlapEffectsHandlerEffectNiagara
{
    EOverlapEffectsHitPoint HitPoint;                                                 // 0x0058 (size: 0x1)
    bool bOnlyOneEffectActiveAtAnyTime;                                               // 0x0059 (size: 0x1)

}; // Size: 0x60

class UOverlapEffectsHandlerEffectSkinFX : public UOverlapEffectsHandlerEffect
{
    TSubclassOf<class ASkinFXDefinition> SkinFX;                                      // 0x0028 (size: 0x8)
    EOverlapEffectsAttachment Attachment;                                             // 0x0030 (size: 0x1)

}; // Size: 0x38

class UOverlapEffectsHandlerEffectSound : public UOverlapEffectsHandlerEffect
{
    class UAkAudioEvent* Event;                                                       // 0x0028 (size: 0x8)
    int32 LastSoundHandle;                                                            // 0x0030 (size: 0x4)

}; // Size: 0x38

class UOverlapEffectsHandlerEffectSoundAttached : public UOverlapEffectsHandlerEffectSound
{
    EOverlapEffectsAttachment Attachment;                                             // 0x0038 (size: 0x1)

}; // Size: 0x40

class UOverlapEffectsHandlerEffectSoundWorld : public UOverlapEffectsHandlerEffectSound
{
    EOverlapEffectsHitPoint HitPoint;                                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UOverlapEffectsHandlerInstancedFoliageBVHTest : public UOverlapEffectsHandlerMinimumSpeedBase
{
    TArray<FOverlapEffectsHandlerInstancedFoliageBVHTestEntry> TypeEvents;            // 0x0050 (size: 0x10)
    int32 UpdateRateMS;                                                               // 0x0060 (size: 0x4)

}; // Size: 0x68

class UOverlapEffectsHandlerInstancedFoliageHit : public UOverlapEffectsHandlerMinimumSpeedBase
{
    TEnumAsByte<EPhysicalSurface> SurfaceType;                                        // 0x0050 (size: 0x1)
    TArray<UOverlapEffectsHandlerEffect*> Effects;                                    // 0x0058 (size: 0x10)

}; // Size: 0x68

class UOverlapEffectsHandlerInstancedFoliageOverlap : public UOverlapEffectsHandlerMinimumSpeedBase
{
    TArray<UOverlapEffectsHandlerEffect*> BeginEffects;                               // 0x0050 (size: 0x10)
    TArray<UOverlapEffectsHandlerEffect*> EndEffects;                                 // 0x0060 (size: 0x10)

}; // Size: 0x70

class UOverlapEffectsHandlerMinimumSpeedBase : public UOverlapEffectsHandlerWithConditions
{
    float MinimumSpeed;                                                               // 0x0048 (size: 0x4)

}; // Size: 0x50

class UOverlapEffectsHandlerWindSpeed : public UOverlapEffectsHandler
{
    TArray<FOverlapEffectsHandlerWindSpeedEntry> Events;                              // 0x0030 (size: 0x10)
    class UOverlapEffectsClothingDataAsset* ClothingTypesDatabase;                    // 0x0040 (size: 0x8)
    FName ActorWindSpeedRTPC;                                                         // 0x0048 (size: 0x8)
    FName ActorIndoorsRTPC;                                                           // 0x0050 (size: 0x8)
    FName ActorClothingTypeRTPC;                                                      // 0x0058 (size: 0x8)
    int32 UpdateRateMS;                                                               // 0x0060 (size: 0x4)
    float NextUpdate;                                                                 // 0x0064 (size: 0x4)
    int32 ClothingTypes;                                                              // 0x0068 (size: 0x4)
    float LastActorWindSpeedRTPC;                                                     // 0x006C (size: 0x4)
    float LastActorIndoorsRTPC;                                                       // 0x0070 (size: 0x4)
    uint8 LastActorClothingTypeRTPC;                                                  // 0x0074 (size: 0x1)
    bool bUseRelativeWindVelocity;                                                    // 0x0075 (size: 0x1)
    bool bUseActorWindSpeedRTPC;                                                      // 0x0076 (size: 0x1)
    bool bUseActorIndoorsRTPC;                                                        // 0x0077 (size: 0x1)
    bool bUseActorClothingTypeRTPC;                                                   // 0x0078 (size: 0x1)

}; // Size: 0x80

class UOverlapEffectsHandlerWithConditions : public UOverlapEffectsHandler
{
    FOverlapEffectsHandlerConditions Conditions;                                      // 0x0030 (size: 0x18)

}; // Size: 0x48

class UPointLightDecalLibrary : public UBlueprintFunctionLibrary
{

    void MakeDecalPointLightInfo(class UPointLightComponent* PointLightComponent);
}; // Size: 0x28

class UTimeDilationManager : public UObject
{
    TMap<TWeakObjectPtr<class UWorld>, FActiveTimeDilationEffectGroup> ActiveWorldEffects; // 0x0030 (size: 0x50)
    TMap<TWeakObjectPtr<class AActor>, FActiveTimeDilationEffectGroup> ActiveActorEffects; // 0x0080 (size: 0x50)

    void StartWorldTimeDilation(const class UObject* WorldContextObject, float Dilation, const class UObject* Provider, float EaseInDuration);
    void StartActorTimeDilation(class AActor* Actor, float Dilation, const class UObject* Provider, float EaseInDuration);
    void StartActorTimeAcceleration(class AActor* Actor, float AccelerationDilation, float AcceleratedDuration, const class UObject* Provider);
    void StartActorCounterDilation(class AActor* Actor);
    void PlayWorldTimeDilationEffect(const class UObject* WorldContextObject, class UCurveFloat* TimeDilationCurve);
    void PlayActorTimeDilationEffect(class AActor* Actor, class UCurveFloat* TimeDilationCurve);
    void FinishWorldTimeDilation(const class UObject* Provider, float EaseOutDuration);
    void FinishActorTimeDilation(const class UObject* Provider, float EaseOutDuration);
    void FinishActorCounterDilation(class AActor* Actor);
}; // Size: 0xD0

class UUpdatePumpComponent : public UActorComponent
{
    EUpdatePumpComponentMode UpdatePumpMode;                                          // 0x00D0 (size: 0x1)
    bool bSuspend;                                                                    // 0x00D1 (size: 0x1)

}; // Size: 0xE8

#endif
