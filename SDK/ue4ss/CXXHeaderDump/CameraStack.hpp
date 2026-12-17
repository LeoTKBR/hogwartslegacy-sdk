#ifndef UE4SS_SDK_CameraStack_HPP
#define UE4SS_SDK_CameraStack_HPP

#include "CameraStack_enums.hpp"

struct FAngularValueVelocity : public FScalarValueVelocity
{
}; // Size: 0x10

struct FCameraComponentPropertyPair
{
}; // Size: 0x8

struct FCameraCrossBlendBehaviorGroup
{
    TArray<UCameraStackBehavior*> Behaviors;                                          // 0x0000 (size: 0x10)

}; // Size: 0x48

struct FCameraData
{
}; // Size: 0xB0

struct FCameraDefaultData
{
    float FieldOfView;                                                                // 0x0000 (size: 0x4)
    float FocusDistance;                                                              // 0x0004 (size: 0x4)
    float Aperture;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FCameraInputMappings
{
    FName WalkX;                                                                      // 0x0000 (size: 0x8)
    FName WalkY;                                                                      // 0x0008 (size: 0x8)
    FName LookX;                                                                      // 0x0010 (size: 0x8)
    FName LookY;                                                                      // 0x0018 (size: 0x8)
    FName MouseLookX;                                                                 // 0x0020 (size: 0x8)
    FName MouseLookY;                                                                 // 0x0028 (size: 0x8)
    FName TiltX;                                                                      // 0x0030 (size: 0x8)
    FName TiltY;                                                                      // 0x0038 (size: 0x8)
    FName RollCW;                                                                     // 0x0040 (size: 0x8)
    FName RollCCW;                                                                    // 0x0048 (size: 0x8)
    FName Dolly;                                                                      // 0x0050 (size: 0x8)
    FName Truck;                                                                      // 0x0058 (size: 0x8)
    FName PedestalUp;                                                                 // 0x0060 (size: 0x8)
    FName PedestalDown;                                                               // 0x0068 (size: 0x8)
    FName ZoomIn;                                                                     // 0x0070 (size: 0x8)
    FName ZoomOut;                                                                    // 0x0078 (size: 0x8)
    FName FocusDistanceIncrease;                                                      // 0x0080 (size: 0x8)
    FName FocusDistanceDecrease;                                                      // 0x0088 (size: 0x8)
    FName QuickTurn;                                                                  // 0x0090 (size: 0x8)

}; // Size: 0x98

struct FCameraOptionMappings
{
    TSet<FName> Names;                                                                // 0x0000 (size: 0x50)

}; // Size: 0xA0

struct FCameraOptionName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FCameraPreUpdateTickFunction : public FTickFunction
{
}; // Size: 0x48

struct FCameraStackActorBehaviorTreePair
{
    class UBehaviorTreeComponent* BTComponent;                                        // 0x0000 (size: 0x8)
    class UBlackboardComponent* BBComponent;                                          // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCameraStackAnimData
{
    class USkeletalMesh* SkeletalMesh;                                                // 0x0000 (size: 0x8)
    FTransform RootOffsetTransform;                                                   // 0x0010 (size: 0x30)
    FName EyeBoneName;                                                                // 0x0040 (size: 0x8)
    FName TargetBoneName;                                                             // 0x0048 (size: 0x8)
    FName SecondaryTargetBoneName;                                                    // 0x0050 (size: 0x8)
    FName FocusDistanceCurveName;                                                     // 0x0058 (size: 0x8)
    FName EnableDynamicFocusDistanceCurveName;                                        // 0x0060 (size: 0x8)
    FName DynamicFocusDistanceBlendCurveName;                                         // 0x0068 (size: 0x8)
    FName ApertureCurveName;                                                          // 0x0070 (size: 0x8)
    FName FocalLengthCurveName;                                                       // 0x0078 (size: 0x8)
    FName TargetFramingCurveName;                                                     // 0x0080 (size: 0x8)
    FName TargetPositioningCurveName;                                                 // 0x0088 (size: 0x8)

}; // Size: 0x150

struct FCameraStackAnimationRequest
{
    class UAnimSequence* AnimSequence;                                                // 0x0000 (size: 0x8)

}; // Size: 0x20

struct FCameraStackData
{
    class UCameraStackBehaviorCore* CoreBehavior;                                     // 0x0000 (size: 0x8)
    TArray<UCameraStackBehavior*> Behaviors;                                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FCameraStackMultiCrossBlendGroupTemplate
{
    TArray<UCameraStackBehavior*> BehaviorTemplates;                                  // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FCameraStackVolumeInfluence
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x0000 (size: 0x8)
    class UCameraStackBehavior* Behavior;                                             // 0x0008 (size: 0x8)
    class UCameraStackBehaviorInfluenceCrossBlend* CrossBlendBehavior;                // 0x0010 (size: 0x8)
    class UCameraStackBehavior* ExistingBehavior;                                     // 0x0018 (size: 0x8)

}; // Size: 0x28

struct FCameraStackVolumeInterfaceProperties
{
    class UCameraStackVolumePreset* VolumePreset;                                     // 0x0000 (size: 0x8)
    int32 Priority;                                                                   // 0x0008 (size: 0x4)
    float weight;                                                                     // 0x000C (size: 0x4)
    float BlendRadius;                                                                // 0x0010 (size: 0x4)
    float MaxCrossBlendSpeed;                                                         // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FCameraStackVolumeOperationSettings
{
    class UCameraStackBehavior* BehaviorToAdd;                                        // 0x0000 (size: 0x8)
    ECameraStackVolumeOperation Operation;                                            // 0x0008 (size: 0x1)
    TSubclassOf<class UCameraStackBehavior> ExistingBehaviorClass;                    // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FOptionalTriplet
{
    bool bValidA;                                                                     // 0x0000 (size: 0x1)
    float ValueA;                                                                     // 0x0004 (size: 0x4)
    bool bValidB;                                                                     // 0x0008 (size: 0x1)
    float ValueB;                                                                     // 0x000C (size: 0x4)
    bool bValidC;                                                                     // 0x0010 (size: 0x1)
    float ValueC;                                                                     // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FQuatValueVelocity
{
}; // Size: 0x20

struct FRotatorValueVelocity
{
}; // Size: 0x18

struct FScalarValueVelocity
{
}; // Size: 0x10

struct FVectorValueVelocity
{
}; // Size: 0x18

class ACameraStackActor : public AActor
{
    class UCameraStackCineComponent* CameraComponent;                                 // 0x0248 (size: 0x8)
    FCameraStackData DefaultData;                                                     // 0x0250 (size: 0x18)
    class UCameraStackTarget* Target;                                                 // 0x0268 (size: 0x8)
    TArray<UBehaviorTree*> BehaviorTrees;                                             // 0x0270 (size: 0x10)
    bool bDestroyIfSpawnedOnEndViewTarget;                                            // 0x0280 (size: 0x1)
    int32 InputPriorityOverride;                                                      // 0x0284 (size: 0x4)
    bool bOverrideInputMappings;                                                      // 0x0288 (size: 0x1)
    FCameraInputMappings InputMappingsOverride;                                       // 0x028C (size: 0x98)
    bool bUnbindInputOnEndViewTarget;                                                 // 0x0324 (size: 0x1)
    class UCameraStack* BehaviorStack;                                                // 0x0340 (size: 0x8)
    class UCameraStackInput* Input;                                                   // 0x0348 (size: 0x8)
    class UInputComponent* CameraInputComponent;                                      // 0x03F0 (size: 0x8)
    TArray<FCameraStackActorBehaviorTreePair> BehaviorTreePairs;                      // 0x03F8 (size: 0x10)

    void SetNamedSecondaryTargetActor(FName InName, class AActor* InActor);
    void SetCameraContext(FName InContextName, bool bSet);
    void ResetRotationToTarget(float InBlendDuration, const FRotator& InDesiredDelta, bool bInResetYaw, bool bInResetPitch);
    void IsCameraContextSet(FName InContextName);
    void GetUnblendedCameraViewTransform();
    void GetTarget();
    void GetNamedSecondaryTargetActor(FName InName);
    void GetInput();
    void GetFieldOfViewRange();
    void GetCameraViewTransform();
    void GetBehaviors();
    void GetArmRotation();
    void ForceSetArmRotationTowardsLocation(FVector InLocation);
    void ForceSetArmRotation(FRotator InRotation, bool bUseDefaultPitch);
    void ForceCameraReset();
    void CreateNonCoreBehavior(TSubclassOf<class UCameraStackBehavior> BehaviorClass, class UObject* Template);
    void CreateCoreBehavior(TSubclassOf<class UCameraStackBehaviorCore> BehaviorClass, class UObject* Template);
    void ClearCameraContext(FName InContextName);
}; // Size: 0x408

class ACameraStackLevelActor : public ACameraStackActor
{
    FCameraPreUpdateTickFunction PreUpdateTick;                                       // 0x0408 (size: 0x48)
    TLazyObjectPtr<class AActor> TargetReference;                                     // 0x0450 (size: 0x1C)
    bool bIsInWorldSpace;                                                             // 0x046C (size: 0x1)
    TWeakObjectPtr<class AActor> RuntimeTarget;                                       // 0x0470 (size: 0x8)

    void SetRuntimeTarget(class AActor* InActor);
    void GetRuntimeTarget();
}; // Size: 0x488

class ACameraStackLookAtTargetActor : public AActor
{
    ECameraStackLookAtStrength LookAtStrength;                                        // 0x0248 (size: 0x1)
    TSoftObjectPtr<class ATriggerVolume> TriggerVolume;                               // 0x0250 (size: 0x28)
    float TimeoutAfterTriggerEntered;                                                 // 0x0278 (size: 0x4)
    bool bTriggerOnReEntry;                                                           // 0x027C (size: 0x1)
    TSoftObjectPtr<class AActor> CameraActorOverride;                                 // 0x0280 (size: 0x28)

    void StopPlayerInitiation(int32 PlayerIndex);
    void StartPlayerInitiation(int32 PlayerIndex);
    void OnTriggerEndOverlap(class AActor* OverlappedActor, class AActor* OtherActor);
    void OnTriggerBeginOverlap(class AActor* OverlappedActor, class AActor* OtherActor);
    void IsPlayerInitiationActive(int32 PlayerIndex);
    void IsActiveLookAtTargetForPlayer(int32 PlayerIndex);
    void DeactivateLookAt(int32 PlayerIndex);
    void ActivateLookAt(int32 PlayerIndex, float Duration);
}; // Size: 0x398

class ACameraStackManager : public APlayerCameraManager
{
    FName DefaultCameraStyle;                                                         // 0x2BA0 (size: 0x8)
    FCameraDefaultData DefaultData;                                                   // 0x2BA8 (size: 0xC)
    FCameraInputMappings InputMappings;                                               // 0x2BB4 (size: 0x98)
    FCameraOptionMappings OptionMappings;                                             // 0x2C50 (size: 0xA0)
    TSubclassOf<class ACameraStackActor> DefaultActorClass;                           // 0x2D08 (size: 0x8)
    TSubclassOf<class UCameraAspectRatioWidget> AspectRatioWidgetClass;               // 0x2D10 (size: 0x8)
    class UCameraPostProcessHandler* PostProcessHandler;                              // 0x2D18 (size: 0x8)
    TMap<TWeakObjectPtr<class AActor>, ACameraStackActor*> CameraActorMap;            // 0x2DA8 (size: 0x50)
    TWeakObjectPtr<class AActor> ActiveTarget;                                        // 0x2DF8 (size: 0x8)
    bool bOnlyTickAssigned;                                                           // 0x2E00 (size: 0x1)
    bool bOverrideBlendDuration;                                                      // 0x2E01 (size: 0x1)
    float BlendDurationOverride;                                                      // 0x2E04 (size: 0x4)
    FVector2D LazyBlendSpeedRange;                                                    // 0x2E08 (size: 0x8)
    class UCameraAspectRatioWidget* AspectRatioWidget;                                // 0x2E10 (size: 0x8)
    class UUserWidget* RuleOfThirdsWidget;                                            // 0x2E18 (size: 0x8)
    class UStaticMesh* FocusPlaneVisualizationMesh;                                   // 0x2E20 (size: 0x8)
    class UMaterial* FocusPlaneVisualizationMaterial;                                 // 0x2E28 (size: 0x8)
    class UStaticMeshComponent* DebugFocusPlaneComponent;                             // 0x2E30 (size: 0x8)
    class UMaterialInstanceDynamic* DebugFocusPlaneMID;                               // 0x2E38 (size: 0x8)

    void SwitchToCamera(class AActor* NewCamera, bool bInOverrideBlendDuration, float InBlendDuration);
    void SwitchToActorsCameraActor(const class AActor* newActor, bool bInOverrideBlendDuration, float InBlendDuration);
    void SwitchToActiveTargetCamera(bool bInOverrideBlendDuration, float InBlendDuration);
    void SpawnCameraActorForTarget(class AActor* InTargetActor, class UCameraStackSettings* InStackSettings, TSubclassOf<class ACameraStackActor> InCameraActorClass);
    void SetFixedCameraInPlace(bool bSetToFixed);
    void RemoveFromCameraActorMap(class AActor* InActor);
    void IsCameraFixedInPlace();
    void GetCameraStyle();
    void GetActorsCameraActor(const class AActor* InActor);
}; // Size: 0x2E70

class ACameraStackPointOfInterestActor : public AActor
{
    float MaxDistance;                                                                // 0x0248 (size: 0x4)

}; // Size: 0x250

class ACameraStackSplineActor : public AActor
{
    ECameraStackSplineType SplineType;                                                // 0x0248 (size: 0x1)
    class ACameraStackSplineActor* RailPairedSplineActor;                             // 0x0250 (size: 0x8)
    bool bUseDifferentSplineWhenStartingAtEnd;                                        // 0x0258 (size: 0x1)
    class ACameraStackSplineActor* RailPairedSplineActorStartingAtEnd;                // 0x0260 (size: 0x8)
    class USplineComponent* SplineComponent;                                          // 0x0268 (size: 0x8)

}; // Size: 0x270

class ACameraStackTransitionController : public AActor
{
    class UCameraStackSettings* StackSettings;                                        // 0x0248 (size: 0x8)
    TSubclassOf<class ACameraStackActor> CameraActorClass;                            // 0x0250 (size: 0x8)
    bool bConstrainAspectRatio;                                                       // 0x0258 (size: 0x1)
    bool bRelativeToArmRotation;                                                      // 0x0259 (size: 0x1)
    class ACameraStackActor* CameraStackActor;                                        // 0x0260 (size: 0x8)

    void TransitionToCameraAndTargetLocation(class AActor* InCameraActor, FVector InTargetLocation, float InTransitionDuration, float InDelay);
    void TransitionToCameraAndTargetActor(class AActor* InCameraActor, class AActor* InTargetLocationActor, float InTransitionDuration, float InDelay);
    void TransitionToCamera(class AActor* InCameraActor, float InTransitionDuration, float InDelay);
    void GetPlayerController();
}; // Size: 0x280

class ACameraStackVolume : public AVolume
{
    FCameraStackVolumeInterfaceProperties VolumeSettings;                             // 0x0288 (size: 0x18)
    class UCameraStackVolumeComponent* VolumeComponent;                               // 0x02A0 (size: 0x8)
    class UCameraStackVolumePreset* VolumePreset;                                     // 0x02A8 (size: 0x8)
    int32 Priority;                                                                   // 0x02B0 (size: 0x4)
    float weight;                                                                     // 0x02B4 (size: 0x4)
    float BlendRadius;                                                                // 0x02B8 (size: 0x4)
    float MaxCrossBlendSpeed;                                                         // 0x02BC (size: 0x4)

}; // Size: 0x2C0

class ICameraStackBehaviorInterface : public IInterface
{

    void OnWriteCameraDataEvent(FCameraData& CameraData);
    void OnUpdateEvent(float DeltaSeconds);
    void OnGetDebugStatsEvent();
    void OnActivateEvent();
}; // Size: 0x28

class ICameraStackLimitsInterface : public IInterface
{

    void GetRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetFocusDistanceLimits(float& OutMin, float& OutMax);
    void GetFieldOfViewLimits(float& OutMin, float& OutMax);
    void GetCameraSpaceTranslationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetCameraSpaceRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetArmOriginLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetArmLengthLimits(float& OutMin, float& OutMax);
    void GetApertureLimits(float& OutMin, float& OutMax);
}; // Size: 0x28

class ICameraStackTargetInterface : public IInterface
{

    void GetRuntimeTarget();
}; // Size: 0x28

class ICameraStackVolumeInterface : public IInterface
{
}; // Size: 0x28

class UBTDecorator_CameraActiveInputTimeout : public UBTDecorator_CameraInputTimeout
{
}; // Size: 0x70

class UBTDecorator_CameraContext : public UBTDecorator
{
    FName Context;                                                                    // 0x0068 (size: 0x8)

}; // Size: 0x70

class UBTDecorator_CameraInputTimeout : public UBTDecorator
{
    float TimeLimit;                                                                  // 0x0068 (size: 0x4)

}; // Size: 0x70

class UBTDecorator_JumpFallTimeout : public UBTDecorator
{
    float TimeLimit;                                                                  // 0x0068 (size: 0x4)

}; // Size: 0x70

class UBTService_Camera_DisableInput : public UBTService
{
    bool bDisableLookX;                                                               // 0x0070 (size: 0x1)
    bool bDisableLookY;                                                               // 0x0071 (size: 0x1)
    bool bOverrideMinDeadzone;                                                        // 0x0072 (size: 0x1)
    float MinDeadzone;                                                                // 0x0074 (size: 0x4)

}; // Size: 0x78

class UBTT_Camera_AddBehavior : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    float BlendInDuration;                                                            // 0x0078 (size: 0x4)
    float BlendOutDuration;                                                           // 0x007C (size: 0x4)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0080 (size: 0x1)

}; // Size: 0x88

class UBTT_Camera_AddCrossBlendBehavior : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    float BlendInDuration;                                                            // 0x0078 (size: 0x4)
    float BlendOutDuration;                                                           // 0x007C (size: 0x4)
    TArray<TSubclassOf<class UCameraStackBehaviorMultiCrossBlend>> CrossBlendBehaviorClass; // 0x0080 (size: 0x10)
    int32 GroupIndex;                                                                 // 0x0090 (size: 0x4)
    float weight;                                                                     // 0x0094 (size: 0x4)
    ECameraStackBehaviorSorting CrossBlendSorting;                                    // 0x0098 (size: 0x1)
    int32 FilterFlags;                                                                // 0x009C (size: 0x4)

}; // Size: 0xA0

class UBTT_Camera_Base : public UBTTaskNode
{
}; // Size: 0x70

class UBTT_Camera_BlendToStack : public UBTT_Camera_BlendToStackBase
{
    float BlendInDuration;                                                            // 0x0080 (size: 0x4)
    float BlendOutDuration;                                                           // 0x0084 (size: 0x4)
    bool bLazyBlendOut;                                                               // 0x0088 (size: 0x1)

}; // Size: 0x90

class UBTT_Camera_BlendToStackBase : public UBTT_Camera_Base
{
    class UCameraStackSettings* StackSettings;                                        // 0x0070 (size: 0x8)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0078 (size: 0x1)

}; // Size: 0x80

class UBTT_Camera_BlendToStack_AnimationRequest : public UBTT_Camera_BlendToStackBase
{
}; // Size: 0x80

class UBTT_Camera_CancelReset : public UBTT_Camera_Base
{
}; // Size: 0x70

class UBTT_Camera_DisableBehavior : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    ECameraStackBehaviorSorting BehaviorSorting;                                      // 0x0078 (size: 0x1)
    int32 FilterFlags;                                                                // 0x007C (size: 0x4)
    float BlendOutDuration;                                                           // 0x0080 (size: 0x4)
    float BlendInDuration;                                                            // 0x0084 (size: 0x4)
    bool bReturnImmediately;                                                          // 0x0088 (size: 0x1)

}; // Size: 0x90

class UBTT_Camera_DisableBehaviors : public UBTT_Camera_Base
{
    TArray<TSubclassOf<class UCameraStackBehavior>> BehaviorClasses;                  // 0x0070 (size: 0x10)
    ECameraStackBehaviorSorting BehaviorSorting;                                      // 0x0080 (size: 0x1)
    int32 FilterFlags;                                                                // 0x0084 (size: 0x4)
    float BlendOutDuration;                                                           // 0x0088 (size: 0x4)
    float BlendInDuration;                                                            // 0x008C (size: 0x4)

}; // Size: 0x90

class UBTT_Camera_InsertBehaviorAfter : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    float BlendInDuration;                                                            // 0x0078 (size: 0x4)
    float BlendOutDuration;                                                           // 0x007C (size: 0x4)
    TArray<TSubclassOf<class UCameraStackBehavior>> InsertAfterBehaviorClass;         // 0x0080 (size: 0x10)
    ECameraStackBehaviorSorting InsertAfterBehaviorSorting;                           // 0x0090 (size: 0x1)
    int32 FilterFlags;                                                                // 0x0094 (size: 0x4)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBTT_Camera_InsertBehaviorBefore : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    float BlendInDuration;                                                            // 0x0078 (size: 0x4)
    float BlendOutDuration;                                                           // 0x007C (size: 0x4)
    TArray<TSubclassOf<class UCameraStackBehavior>> InsertBeforeBehaviorClass;        // 0x0080 (size: 0x10)
    ECameraStackBehaviorSorting InsertBeforeBehaviorSorting;                          // 0x0090 (size: 0x1)
    int32 FilterFlags;                                                                // 0x0094 (size: 0x4)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UBTT_Camera_PauseBehavior : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    ECameraStackBehaviorSorting BehaviorSorting;                                      // 0x0078 (size: 0x1)
    int32 FilterFlags;                                                                // 0x007C (size: 0x4)
    bool bReturnImmediately;                                                          // 0x0080 (size: 0x1)

}; // Size: 0x88

class UBTT_Camera_ReplaceBehavior : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackBehavior> BehaviorClass;                            // 0x0070 (size: 0x8)
    float BlendInDuration;                                                            // 0x0078 (size: 0x4)
    float BlendOutDuration;                                                           // 0x007C (size: 0x4)
    TArray<TSubclassOf<class UCameraStackBehavior>> BehaviorClassToReplace;           // 0x0080 (size: 0x10)
    float BlendOutPredecessorDuration;                                                // 0x0090 (size: 0x4)
    float BlendInPredecessorDuration;                                                 // 0x0094 (size: 0x4)
    ECameraStackBehaviorSorting PredecessorSorting;                                   // 0x0098 (size: 0x1)
    int32 FilterFlags;                                                                // 0x009C (size: 0x4)
    bool bRemovePredecessor;                                                          // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UBTT_Camera_Reset : public UBTT_Camera_Base
{
    float ResetDuration;                                                              // 0x0070 (size: 0x4)
    class UCurveFloat* ResetCurve;                                                    // 0x0078 (size: 0x8)
    bool bCancelResetOnInput;                                                         // 0x0080 (size: 0x1)
    bool bSkipResetOnMouseInput;                                                      // 0x0081 (size: 0x1)
    bool bResetYaw;                                                                   // 0x0082 (size: 0x1)
    bool bResetPitch;                                                                 // 0x0083 (size: 0x1)
    bool bResetToPitchFoundOnStack;                                                   // 0x0084 (size: 0x1)
    float PitchToResetTo;                                                             // 0x0088 (size: 0x4)

}; // Size: 0x90

class UBTT_Camera_ResetCut : public UBTT_Camera_Base
{
    ECameraStackResetType ResetType;                                                  // 0x0070 (size: 0x1)
    FRotator FixedArmRotationValue;                                                   // 0x0074 (size: 0xC)
    FVector2D RotationOffset;                                                         // 0x0080 (size: 0x8)

}; // Size: 0x88

class UBTT_Camera_SetPrimaryTargetActor : public UBTT_Camera_Base
{
    TSubclassOf<class UCameraStackSecondaryTargetGetter> TargetActor;                 // 0x0070 (size: 0x8)
    float BlendInDuration;                                                            // 0x0078 (size: 0x4)
    float BlendOutDuration;                                                           // 0x007C (size: 0x4)

}; // Size: 0x80

class UBTT_PlayCameraShake : public UBTTaskNode
{
    TSubclassOf<class UCameraShakeBase> CameraShake;                                  // 0x0070 (size: 0x8)
    float Scale;                                                                      // 0x0078 (size: 0x4)

}; // Size: 0x80

class UCameraAspectRatioWidget : public UUserWidget
{

    void UI_UpdatePillarbox(float InBarScale);
    void UI_UpdateLetterbox(float InBarScale);
    void UI_HideBars();
}; // Size: 0x270

class UCameraCheatManager : public UCheatManager
{
}; // Size: 0x88

class UCameraDataHelper : public UObject
{

    void VecToRot(FVector Vec);
    void ToOrientationRotator(FVector Vec);
    void SetTargetOffset(FCameraData& CameraData, FVector Value, FVector Velocity);
    void SetRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity);
    void SetFocusDistance(FCameraData& CameraData, float Value, float Velocity);
    void SetFieldOfView(FCameraData& CameraData, float Value, float Velocity);
    void SetCameraSpaceTranslation(FCameraData& CameraData, FVector Value, FVector Velocity);
    void SetCameraSpaceRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity);
    void SetArmOrigin(FCameraData& CameraData, FVector Value, FVector Velocity);
    void SetArmLength(FCameraData& CameraData, float Value, float Velocity);
    void SetAperture(FCameraData& CameraData, float Value, float Velocity);
    void SetAccumulatedRotationDelta(FCameraData& CameraData, FRotator Value, FRotator Velocity);
    void SafeUnwindDegrees(float Deg);
    void RotToVec(FRotator Rot);
    void RotateAroundLocation(const FVector& TargetLocation, FVector& InOutViewLocation, FRotator& InOutViewRotation, float AngleInRadians);
    void RayPlaneIntersection(const FVector& RayOrigin, const FVector& RayDirection, const FPlane& Plane);
    void GetWorldDirectionAtScreenLocation(const FVector2D& InScreenLocation, const FMatrix& InInvViewProjectionMatrix);
    void GetTargetOffset(const FCameraData& CameraData, FVector& OutValue, FVector& OutVelocity);
    void GetScreenLocationAtWorldLocation(const FVector& InWorldLocation, const FMatrix& InViewProjectionMatrix, FVector2D& OutScreenLocation);
    void GetRotation(const FCameraData& CameraData, FRotator& OutValue, FRotator& OutVelocity);
    void GetFOVFromFocalLength(float InFocalLength, float InSensorWidth, bool bIncOffset);
    void GetFocusDistance(const FCameraData& CameraData, float& OutValue, float& OutVelocity);
    void GetFocalLengthFromFOV(float InFieldOfView, float InSensorWidth, bool bIncOffset);
    void GetFieldOfView(const FCameraData& CameraData, float& OutValue, float& OutVelocity);
    void GetCameraSpaceTranslation(const FCameraData& CameraData, FVector& OutValue, FVector& OutVelocity);
    void GetCameraSpaceRotation(const FCameraData& CameraData, FRotator& OutValue, FRotator& OutVelocity);
    void GetArmOrigin(const FCameraData& CameraData, FVector& OutValue, FVector& OutVelocity);
    void GetArmLength(const FCameraData& CameraData, float& OutValue, float& OutVelocity);
    void GetAperture(const FCameraData& CameraData, float& OutValue, float& OutVelocity);
    void GetAccumulatedRotationDelta(const FCameraData& CameraData, FRotator& OutValue, FRotator& OutVelocity);
    void FindSwingTwistDecomposition(const FQuat& Quat, const FVector& Axis);
    void DeprojectScreenToWorldStable(class APlayerController* PlayerController, const FVector2D& InScreenPosition, FVector& OutLocation, FVector& OutDirection);
    void ComputeViewProjectionMatrix(const class AActor* InTargetActor, const FTransform& InCameraTransform, float InFieldOfView);
    void ComputeClosestDirectionInFrustum(const FVector& InTargetDirection, const FBox2D& InScreenArea, const FVector& InEyeLocation, const FMatrix& InViewProjMatrix, const FMatrix& InInvViewProjMatrix);
    void AddTargetOffset(FCameraData& CameraData, FVector Value, FVector Velocity, float Scale);
    void AddRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity, float Scale, bool bAccumulate);
    void AddFocusDistance(FCameraData& CameraData, float Value, float Velocity, float Scale);
    void AddFieldOfView(FCameraData& CameraData, float Value, float Velocity, float Scale);
    void AddCameraSpaceTranslation(FCameraData& CameraData, FVector Value, FVector Velocity, float Scale);
    void AddCameraSpaceRotation(FCameraData& CameraData, FRotator Value, FRotator Velocity, float Scale);
    void AddArmOrigin(FCameraData& CameraData, FVector Value, FVector Velocity, float Scale);
    void AddArmLength(FCameraData& CameraData, float Value, float Velocity, float Scale);
    void AddAperture(FCameraData& CameraData, float Value, float Velocity, float Scale);
}; // Size: 0x28

class UCameraPostProcessHandler : public UObject
{
    TWeakObjectPtr<class UCameraComponent> BlendCamera;                               // 0x0050 (size: 0x8)

}; // Size: 0x58

class UCameraStack : public UObject
{
    TArray<UCameraStackBehavior*> Behaviors;                                          // 0x0028 (size: 0x10)

    void UnpauseBehavior(class UCameraStackBehavior* InBehavior);
    void ResetBehaviors(class UCameraStackBehaviorCore* InBehavior);
    void ReplaceCoreBehavior(class UCameraStackBehaviorCore* InBehavior, float InBlendOutDuration, float InBlendInDuration);
    void ReplaceBehavior(class UCameraStackBehavior* InBehavior, const class UCameraStackBehavior* InPredecessorBehavior, float InBlendOutDuration, float InBlendInDuration);
    void RemoveBehavior(class UCameraStackBehavior* InBehavior, float InBlendOutDuration);
    void PauseBehavior(class UCameraStackBehavior* InBehavior);
    void InsertBeforeBehavior(class UCameraStackBehavior* InBehavior, const class UCameraStackBehavior* InBeforeBehavior, float InBlendInDuration);
    void InsertAfterBehavior(class UCameraStackBehavior* InBehavior, const class UCameraStackBehavior* InAfterBehavior, float InBlendInDuration);
    void GetTopmostBehavior();
    void GetRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetOwner();
    void GetFocusDistanceLimits(float& OutMin, float& OutMax);
    void GetFieldOfViewLimits(float& OutMin, float& OutMax);
    void GetCoreBehavior();
    void GetCameraSpaceTranslationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetCameraSpaceRotationLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetBehaviourWithType(TSubclassOf<class UCameraStackBehavior> InType, ECameraStackBehaviorSorting InSorting, int32 FilterFlags);
    void GetBehaviorWithTypes(const TArray<TSubclassOf<class UCameraStackBehavior>>& InTypes, ECameraStackBehaviorSorting InSorting, int32 FilterFlags);
    void GetBehaviorsWithTypes(const TArray<TSubclassOf<class UCameraStackBehavior>>& InTypes, ECameraStackBehaviorSorting InSorting, int32 FilterFlags);
    void GetBehaviorsWithType(TSubclassOf<class UCameraStackBehavior> InType, ECameraStackBehaviorSorting InSorting, int32 FilterFlags);
    void GetArmOriginLimits(FOptionalTriplet& OutMin, FOptionalTriplet& OutMax);
    void GetArmLengthLimits(float& OutMin, float& OutMax);
    void GetApertureLimits(float& OutMin, float& OutMax);
    void EnableBehavior(class UCameraStackBehavior* InBehavior, float InBlendInDuration);
    void DisableBehavior(class UCameraStackBehavior* InBehavior, float InBlendOutDuration);
    void CreateNonCoreBehavior(TSubclassOf<class UCameraStackBehavior> BehaviorClass, class UObject* Template);
    void CreateCoreBehavior(TSubclassOf<class UCameraStackBehaviorCore> BehaviorClass, class UObject* Template);
    void ContainsBehaviorWithType(const TSubclassOf<class UCameraStackBehavior>& InType, int32 FilterFlags);
    void AddStackBehaviors(const FCameraStackData& InStackData, float InBlendInDuration);
    void AddBehavior(class UCameraStackBehavior* InBehavior, float InBlendInDuration, bool bInSkipFlags);
}; // Size: 0x1C8

class UCameraStackAnimationComponent : public UActorComponent
{
    FCameraStackAnimationRequest CurrentRequest;                                      // 0x00D0 (size: 0x20)
    FCameraStackAnimationRequest LastRequest;                                         // 0x00F0 (size: 0x20)

    void PlayAnimation(const FCameraStackAnimationRequest& InAnimationRequest, const class UObject* InRequester);
    void EndAnimation(const class UObject* InRequester);
}; // Size: 0x118

class UCameraStackAttachParentGetter : public UCameraStackSecondaryTargetGetter
{
}; // Size: 0x60

class UCameraStackBehavior : public UObject
{
    TWeakObjectPtr<class UCameraStack> CurrentList;                                   // 0x0028 (size: 0x8)
    int32 DisableCounter;                                                             // 0x0044 (size: 0x4)
    bool bPaused;                                                                     // 0x0048 (size: 0x1)

    void SetPaused(bool bInPaused);
    void SetDisabled(bool bInDisabled, bool bForce);
    void IsPaused();
    void IsDisabled();
    void IsActive();
    void GetSecondsActive();
    void GetPreviousValues(FCameraData& OutData);
    void GetOwner();
    void GetBehaviorList();
    void GetAllPreviousValues(FCameraData& OutData, bool bInUseUnblendedStackValues);
}; // Size: 0x50

class UCameraStackBehaviorAddAccumulatedRotation : public UCameraStackBehaviorBlend
{
    FRotator RotationPerSecond;                                                       // 0x01B8 (size: 0xC)

}; // Size: 0x1E0

class UCameraStackBehaviorAddArmLength : public UCameraStackBehaviorBlend
{
    float ArmLengthOffset;                                                            // 0x01B8 (size: 0x4)

}; // Size: 0x1C0

class UCameraStackBehaviorAddArmLengthFromTargetPitch : public UCameraStackBehaviorBlend
{
    FRuntimeFloatCurve PitchToArmLengthOffsetCurve;                                   // 0x01B8 (size: 0x88)
    float InterpSpeed;                                                                // 0x0240 (size: 0x4)

}; // Size: 0x258

class UCameraStackBehaviorAddArmLengthFromTargetSize : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* Target;                                  // 0x01B8 (size: 0x8)
    FRuntimeFloatCurve ArmLengthOffsetFromTargetSize;                                 // 0x01C0 (size: 0x88)
    bool bUpdateArmLength;                                                            // 0x0248 (size: 0x1)

}; // Size: 0x260

class UCameraStackBehaviorAddArmOriginTranslation : public UCameraStackBehaviorBlend
{
    FVector ArmOriginTranslation;                                                     // 0x01B8 (size: 0xC)
    bool bRelativeToTargetUpright;                                                    // 0x01C4 (size: 0x1)

}; // Size: 0x1C8

class UCameraStackBehaviorAddCameraSpaceRotation : public UCameraStackBehaviorBlend
{
    FRotator CameraSpaceRotation;                                                     // 0x01B8 (size: 0xC)

}; // Size: 0x1C8

class UCameraStackBehaviorAddCameraSpaceTranslation : public UCameraStackBehaviorBlend
{
    FVector CameraSpaceTranslation;                                                   // 0x01B8 (size: 0xC)

}; // Size: 0x1C8

class UCameraStackBehaviorAddCameraSpaceTranslationFromPitch : public UCameraStackBehaviorBlend
{
    FRuntimeCurveVector PitchToTranslationCurve;                                      // 0x01B8 (size: 0x188)

}; // Size: 0x358

class UCameraStackBehaviorAddCameraSpaceTranslationFromRelativeTargetHeading : public UCameraStackBehaviorBlend
{
    FRuntimeCurveVector YawToTranslationCurve;                                        // 0x01B8 (size: 0x188)
    float InterpSpeed;                                                                // 0x0340 (size: 0x4)

}; // Size: 0x360

class UCameraStackBehaviorAddCameraSpaceTranslationFromTargetSize : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* Target;                                  // 0x01B8 (size: 0x8)
    FRuntimeCurveVector TranslationOffsetFromTargetSize;                              // 0x01C0 (size: 0x188)
    bool bUpdateAtRuntime;                                                            // 0x0348 (size: 0x1)

}; // Size: 0x368

class UCameraStackBehaviorAddTargetOffset : public UCameraStackBehaviorBlend
{
    FVector TargetOffset;                                                             // 0x01B8 (size: 0xC)
    bool bTargetLocalSpace;                                                           // 0x01C4 (size: 0x1)

}; // Size: 0x1C8

class UCameraStackBehaviorAdjustArmFromTargetVelocity : public UCameraStackBehaviorBlend
{
    FVector Scale;                                                                    // 0x01B8 (size: 0xC)
    FRuntimeFloatCurve AngleToScale;                                                  // 0x01C8 (size: 0x88)
    float VelocityFilterHalflife;                                                     // 0x0250 (size: 0x4)
    float SpeedFilterHalflife;                                                        // 0x0254 (size: 0x4)
    float ScaleFilterHalflife;                                                        // 0x0258 (size: 0x4)
    bool bDrawDebug;                                                                  // 0x025C (size: 0x1)

    void SetVelocityFilterHalflife(float InHalflife);
    void SetScaleFilterHalflife(float InHalflife);
}; // Size: 0x2D0

class UCameraStackBehaviorAnimationBase : public UCameraStackBehaviorBlend
{
    ECameraStackAnimationLoopMode LoopMode;                                           // 0x01B8 (size: 0x1)
    ECameraStackAnimationFrame AnimationFrame;                                        // 0x01B9 (size: 0x1)
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01C0 (size: 0x8)
    float PlayRate;                                                                   // 0x01C8 (size: 0x4)
    FVector AdditiveTranslationFactor;                                                // 0x01CC (size: 0xC)
    FRotator AdditiveRotationFactor;                                                  // 0x01D8 (size: 0xC)
    FCameraOptionName AdditiveFactorOptionName;                                       // 0x01E4 (size: 0x8)
    FCameraOptionName PlayRateFactorOptionName;                                       // 0x01EC (size: 0x8)
    FCameraStackAnimData AnimData;                                                    // 0x0200 (size: 0x150)
    class UAnimSequenceBase* AnimSequence;                                            // 0x0350 (size: 0x8)

}; // Size: 0x610

class UCameraStackBehaviorAnimationSequence : public UCameraStackBehaviorAnimationBase
{
    class UAnimSequenceBase* SequenceToPlay;                                          // 0x0610 (size: 0x8)

}; // Size: 0x620

class UCameraStackBehaviorAnimationSequenceClosest : public UCameraStackBehaviorAnimationBase
{
    TArray<UAnimSequenceBase*> AnimSequenceOptions;                                   // 0x0610 (size: 0x10)

}; // Size: 0x620

class UCameraStackBehaviorAnimationSequenceRequested : public UCameraStackBehaviorAnimationBase
{
}; // Size: 0x610

class UCameraStackBehaviorAttachToSpline : public UCameraStackBehaviorBlend
{
    class UCameraStackSplineGetter* SplineGetter;                                     // 0x01B8 (size: 0x8)
    FVector CameraTargetOffset;                                                       // 0x01C0 (size: 0xC)
    float DistanceFromTarget;                                                         // 0x01CC (size: 0x4)
    bool bDebugDraw;                                                                  // 0x01D0 (size: 0x1)

}; // Size: 0x248

class UCameraStackBehaviorBakedShake : public UCameraStackBehaviorBlend
{
    class UCurveVector* TraumaOverTime;                                               // 0x01B8 (size: 0x8)

}; // Size: 0x1D0

class UCameraStackBehaviorBlend : public UCameraStackBehavior
{

    void GetBlendAlpha();
}; // Size: 0x1B8

class UCameraStackBehaviorCamera : public UCameraStackBehaviorBlend
{
    bool bMaintainArmRotation;                                                        // 0x01B8 (size: 0x1)
    bool bMaintainArmOrigin;                                                          // 0x01B9 (size: 0x1)

    void SetSourceCameraComponent(class USceneComponent* InSourceCamera, const bool bInIsValidOverDuration);
    void SetSourceCamera(class AActor* InSourceCamera, const bool bInIsValidOverDuration);
}; // Size: 0x350

class UCameraStackBehaviorCameraLookAtOverride : public UCameraStackBehaviorCamera
{
}; // Size: 0x350

class UCameraStackBehaviorCameraSpaceRotationLag : public UCameraStackBehaviorBlend
{
    float LagSpeedYaw;                                                                // 0x01B8 (size: 0x4)
    float LagSpeedPitch;                                                              // 0x01BC (size: 0x4)
    float LagSpeedRoll;                                                               // 0x01C0 (size: 0x4)
    bool bLagPreviousBehaviorOnly;                                                    // 0x01C4 (size: 0x1)
    bool bWorldSpace;                                                                 // 0x01C5 (size: 0x1)
    bool bUseSubstepping;                                                             // 0x01C6 (size: 0x1)
    float MaxTimeStep;                                                                // 0x01C8 (size: 0x4)

}; // Size: 0x218

class UCameraStackBehaviorCameraStackComponent : public UCameraStackBehaviorBlend
{
}; // Size: 0x230

class UCameraStackBehaviorChooseByStyle : public UCameraStackBehavior
{
    class UCameraStackBehavior* DefaultBehavior;                                      // 0x0050 (size: 0x8)
    TMap<FName, UCameraStackBehavior*> StyleBehaviors;                                // 0x0058 (size: 0x50)

}; // Size: 0xA8

class UCameraStackBehaviorCollisionBase : public UCameraStackBehaviorBlend
{
    float ProbeSize;                                                                  // 0x01B8 (size: 0x4)
    float MinArmLengthLimit;                                                          // 0x01BC (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x01C0 (size: 0x1)
    float CollisionInterpSpeed;                                                       // 0x01C4 (size: 0x4)
    float ReturnInterpSpeed;                                                          // 0x01C8 (size: 0x4)
    float MinCameraSpeedToReturn;                                                     // 0x01CC (size: 0x4)
    float MaxCameraSpeedToReturn;                                                     // 0x01D0 (size: 0x4)
    bool bDrawDebug;                                                                  // 0x01D4 (size: 0x1)

}; // Size: 0x210

class UCameraStackBehaviorCollisionEyeOverlap : public UCameraStackBehaviorCollisionBase
{
}; // Size: 0x218

class UCameraStackBehaviorCollisionPrediction : public UCameraStackBehaviorCollisionBase
{
    float ForwardPredictionTime;                                                      // 0x0210 (size: 0x4)
    float ForwardPredictionStep;                                                      // 0x0214 (size: 0x4)
    int32 SweepCountPerUpdate;                                                        // 0x0218 (size: 0x4)
    float SecondsBetweenSweeps;                                                       // 0x021C (size: 0x4)
    bool bCheckForEyeOverlap;                                                         // 0x0220 (size: 0x1)
    float BlendExponent;                                                              // 0x0224 (size: 0x4)
    float MinCollisionInterpSpeed;                                                    // 0x0228 (size: 0x4)
    float GridCellSize;                                                               // 0x022C (size: 0x4)
    float GridPointThreshold;                                                         // 0x0230 (size: 0x4)
    float GridDirectionThreshold;                                                     // 0x0234 (size: 0x4)

}; // Size: 0x2B8

class UCameraStackBehaviorCollisionSweep : public UCameraStackBehaviorCollisionBase
{
    bool bCheckForEyeOverlap;                                                         // 0x0210 (size: 0x1)

}; // Size: 0x218

class UCameraStackBehaviorCollisionSweepVertical : public UCameraStackBehavior
{
    float ProbeSize;                                                                  // 0x0050 (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x0054 (size: 0x1)
    float SweepStartHeight;                                                           // 0x0058 (size: 0x4)

}; // Size: 0x60

class UCameraStackBehaviorConvertToArmOriginTranslation : public UCameraStackBehaviorBlend
{
}; // Size: 0x228

class UCameraStackBehaviorConvertToTranslation : public UCameraStackBehaviorBlend
{
}; // Size: 0x210

class UCameraStackBehaviorCore : public UCameraStackBehavior
{
}; // Size: 0x50

class UCameraStackBehaviorCore_Actor : public UCameraStackBehaviorCore
{
    TWeakObjectPtr<class AActor> TransformActor;                                      // 0x0050 (size: 0x8)

    void SetTransformActor(class AActor* InTransformActor);
}; // Size: 0x128

class UCameraStackBehaviorCore_Identity : public UCameraStackBehaviorCore
{
}; // Size: 0x50

class UCameraStackBehaviorCrossBlendBySpeed : public UCameraStackBehaviorMultiCrossBlendStandalone
{
    FRuntimeFloatCurve SpeedToWeightCurve;                                            // 0x0368 (size: 0x88)
    bool bHorizontalSpeed;                                                            // 0x03F0 (size: 0x1)

}; // Size: 0x3F8

class UCameraStackBehaviorCrossBlendByTargetPitch : public UCameraStackBehaviorMultiCrossBlendStandalone
{
    FRuntimeFloatCurve TargetPitchToWeightCurve;                                      // 0x0368 (size: 0x88)

}; // Size: 0x3F0

class UCameraStackBehaviorDollyZoom : public UCameraStackBehaviorBlend
{
    float FieldOfView;                                                                // 0x01B8 (size: 0x4)

}; // Size: 0x1E8

class UCameraStackBehaviorFocusDistanceToAnimationTarget : public UCameraStackBehaviorFocusDistanceToTarget
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01D0 (size: 0x8)

}; // Size: 0x1D8

class UCameraStackBehaviorFocusDistanceToLookAtTarget : public UCameraStackBehaviorFocusDistanceToTarget
{
}; // Size: 0x1D0

class UCameraStackBehaviorFocusDistanceToSecondaryTarget : public UCameraStackBehaviorFocusDistanceToTarget
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01D0 (size: 0x8)
    bool bSetToPrimaryTargetIfTargetIsInvalid;                                        // 0x01D8 (size: 0x1)
    bool bKeepLastFocusDistance;                                                      // 0x01D9 (size: 0x1)

}; // Size: 0x1E0

class UCameraStackBehaviorFocusDistanceToTarget : public UCameraStackBehaviorBlend
{
    float MinFocusDistance;                                                           // 0x01B8 (size: 0x4)
    float FocusDistanceOffset;                                                        // 0x01BC (size: 0x4)

}; // Size: 0x1D0

class UCameraStackBehaviorFollowTargetRotationSpring : public UCameraStackBehaviorBlend
{
    FVector2D DeadspotRangeDegrees;                                                   // 0x01B8 (size: 0x8)
    FVector2D TargetSpeedRange;                                                       // 0x01C0 (size: 0x8)
    float Frequency;                                                                  // 0x01C8 (size: 0x4)
    float DampingRatio;                                                               // 0x01CC (size: 0x4)
    bool bAffectYaw;                                                                  // 0x01D0 (size: 0x1)
    bool bAffectPitch;                                                                // 0x01D1 (size: 0x1)
    bool bUseSubstepping;                                                             // 0x01D2 (size: 0x1)
    float MaxTimeStep;                                                                // 0x01D4 (size: 0x4)

}; // Size: 0x218

class UCameraStackBehaviorIncludeSecondaryTarget : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01B8 (size: 0x8)
    float OffsetRatio;                                                                // 0x01C0 (size: 0x4)
    float TargetRadiusFactor;                                                         // 0x01C4 (size: 0x4)

}; // Size: 0x1F0

class UCameraStackBehaviorInfluenceCrossBlend : public UCameraStackBehaviorMultiCrossBlend
{
}; // Size: 0x350

class UCameraStackBehaviorInputToYawSpeed : public UCameraStackBehaviorBlend
{
    float MinRequiredInput;                                                           // 0x01B8 (size: 0x4)
    float MinTargetSpeed;                                                             // 0x01BC (size: 0x4)
    float LagSpeed;                                                                   // 0x01C0 (size: 0x4)
    class UCurveFloat* AngleToYawSpeedCurve;                                          // 0x01C8 (size: 0x8)
    float SpeedMultiplier;                                                            // 0x01D0 (size: 0x4)
    FCameraOptionName FollowCameraSpeedOptionName;                                    // 0x01D4 (size: 0x8)

}; // Size: 0x200

class UCameraStackBehaviorKeepLineOfSight : public UCameraStackBehaviorBlend
{
    bool bDrawDebug;                                                                  // 0x01B8 (size: 0x1)
    float MaximumAngleInRadians;                                                      // 0x01BC (size: 0x4)
    class UCurveFloat* WalkAxisToMaxAngleScaleCurve;                                  // 0x01C0 (size: 0x8)
    int32 SweepCountPerUpdate;                                                        // 0x01C8 (size: 0x4)
    float SecondsBetweenSweeps;                                                       // 0x01CC (size: 0x4)
    float StepSizeInRadians;                                                          // 0x01D0 (size: 0x4)
    float RotationSpeed;                                                              // 0x01D4 (size: 0x4)
    float InterpSpeed;                                                                // 0x01D8 (size: 0x4)
    float RotationSpeedTight;                                                         // 0x01DC (size: 0x4)
    float InterpSpeedTight;                                                           // 0x01E0 (size: 0x4)
    class UCurveFloat* CollisionProximityTimeToSpeedAlpha;                            // 0x01E8 (size: 0x8)
    TEnumAsByte<ECollisionChannel> LineOfSightProbeChannel;                           // 0x01F0 (size: 0x1)
    float LineOfSightProbeSize;                                                       // 0x01F4 (size: 0x4)
    FName TraceTagName;                                                               // 0x01F8 (size: 0x8)

}; // Size: 0x238

class UCameraStackBehaviorLag : public UCameraStackBehaviorBlend
{
    float SpeedX;                                                                     // 0x01B8 (size: 0x4)
    float SpeedY;                                                                     // 0x01BC (size: 0x4)
    float SpeedZ;                                                                     // 0x01C0 (size: 0x4)
    FVector MinDistances;                                                             // 0x01C4 (size: 0xC)
    FVector MaxDistances;                                                             // 0x01D0 (size: 0xC)
    bool bWorldSpace;                                                                 // 0x01DC (size: 0x1)
    bool bLagPreviousBehaviorOnly;                                                    // 0x01DD (size: 0x1)
    bool bUseSubstepping;                                                             // 0x01DE (size: 0x1)
    float MaxTimeStep;                                                                // 0x01E0 (size: 0x4)

}; // Size: 0x218

class UCameraStackBehaviorLagSpring : public UCameraStackBehaviorBlend
{
    float Frequency;                                                                  // 0x01B8 (size: 0x4)
    float DampingRatio;                                                               // 0x01BC (size: 0x4)
    FCameraOptionName FilteringAmountOptionName;                                      // 0x01C0 (size: 0x8)

}; // Size: 0x208

class UCameraStackBehaviorLagSpringAttached : public UCameraStackBehaviorBlend
{
    float DamperHalflife;                                                             // 0x01B8 (size: 0x4)
    float SpringHalflife;                                                             // 0x01BC (size: 0x4)

}; // Size: 0x228

class UCameraStackBehaviorLineOfSightDistance : public UCameraStackBehaviorBlend
{
    bool bDrawDebug;                                                                  // 0x01B8 (size: 0x1)
    float MaximumAngleInDegrees;                                                      // 0x01BC (size: 0x4)
    int32 SweepCountPerUpdate;                                                        // 0x01C0 (size: 0x4)
    float SecondsBetweenSweeps;                                                       // 0x01C4 (size: 0x4)
    float StepSizeInDegrees;                                                          // 0x01C8 (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x01CC (size: 0x1)
    float ProbeSize;                                                                  // 0x01D0 (size: 0x4)
    float SweepLength;                                                                // 0x01D4 (size: 0x4)
    FName TraceTagName;                                                               // 0x01D8 (size: 0x8)
    float MinArmLength;                                                               // 0x01E0 (size: 0x4)
    float MinTargetMovingSpeed;                                                       // 0x01E4 (size: 0x4)
    float MinTargetMovingTime;                                                        // 0x01E8 (size: 0x4)
    float CameraReturnSpeed;                                                          // 0x01EC (size: 0x4)

}; // Size: 0x228

class UCameraStackBehaviorLinearSpring : public UCameraStackBehaviorBlend
{
    bool bDrawDebug;                                                                  // 0x01B8 (size: 0x1)
    bool bUseSubstepping;                                                             // 0x01B9 (size: 0x1)
    float MaxTimeStep;                                                                // 0x01BC (size: 0x4)
    float SpeedX;                                                                     // 0x01C0 (size: 0x4)
    float SpeedY;                                                                     // 0x01C4 (size: 0x4)
    float SpeedZ;                                                                     // 0x01C8 (size: 0x4)
    float FrequencyX;                                                                 // 0x01CC (size: 0x4)
    float FrequencyY;                                                                 // 0x01D0 (size: 0x4)
    float FrequencyZ;                                                                 // 0x01D4 (size: 0x4)
    float DampingRatioX;                                                              // 0x01D8 (size: 0x4)
    float DampingRatioY;                                                              // 0x01DC (size: 0x4)
    float DampingRatioZ;                                                              // 0x01E0 (size: 0x4)
    FVector MinDistances;                                                             // 0x01E4 (size: 0xC)
    FVector MaxDistances;                                                             // 0x01F0 (size: 0xC)
    float DefaultSpeed;                                                               // 0x01FC (size: 0x4)
    bool bEnableSpring;                                                               // 0x0200 (size: 0x1)

}; // Size: 0x280

class UCameraStackBehaviorLookAhead : public UCameraStackBehaviorLookAtBase
{
    float TimeAhead;                                                                  // 0x0290 (size: 0x4)
    float VelocityFilterHalflife;                                                     // 0x0294 (size: 0x4)
    float LocationFilterHalflife;                                                     // 0x0298 (size: 0x4)
    FCameraOptionName FollowCameraSpeedOptionName;                                    // 0x029C (size: 0x8)
    bool bDrawDebug;                                                                  // 0x02A4 (size: 0x1)

}; // Size: 0x300

class UCameraStackBehaviorLookAheadAlongSpline : public UCameraStackBehaviorLookAtBase
{
    class UCameraStackSplineGetter* SplineGetter;                                     // 0x0290 (size: 0x8)
    FVector CameraTargetOffset;                                                       // 0x0298 (size: 0xC)
    FVector2D DistanceFromSplineThresholdRange;                                       // 0x02A4 (size: 0x8)
    FVector2D HeightDifferenceFromSplineThresholdRange;                               // 0x02AC (size: 0x8)
    float LookAheadDistance;                                                          // 0x02B4 (size: 0x4)
    float PointOrDirectionInterp;                                                     // 0x02B8 (size: 0x4)
    float TargetOffsetFactor;                                                         // 0x02BC (size: 0x4)
    bool bOnlyInForwardDirection;                                                     // 0x02C0 (size: 0x1)
    FVector2D DirectionDifferenceFromSplineThresholdRange;                            // 0x02C4 (size: 0x8)
    bool bReturnPitchToDefault;                                                       // 0x02CC (size: 0x1)
    FCameraOptionName FollowCameraSpeedOptionName;                                    // 0x02D0 (size: 0x8)
    bool bDebugDraw;                                                                  // 0x02D8 (size: 0x1)

}; // Size: 0x308

class UCameraStackBehaviorLookAt : public UCameraStackBehaviorLookAtBase
{
    class UCameraStackSecondaryTargetGetter* LookAtTarget;                            // 0x0290 (size: 0x8)

}; // Size: 0x298

class UCameraStackBehaviorLookAtBase : public UCameraStackBehaviorBlend
{
    FBox2D ScreenArea;                                                                // 0x01B8 (size: 0x14)
    float RotationSpeed;                                                              // 0x01CC (size: 0x4)
    class UCurveFloat* AngleToRotationSpeed;                                          // 0x01D0 (size: 0x8)
    bool bAffectYaw;                                                                  // 0x01D8 (size: 0x1)
    bool bAffectPitch;                                                                // 0x01D9 (size: 0x1)
    FVector2D PitchLimits;                                                            // 0x01DC (size: 0x8)
    FRuntimeFloatCurve DistanceToWeightCurve;                                         // 0x01E8 (size: 0x88)
    bool bDisableOnInput;                                                             // 0x0270 (size: 0x1)
    bool bUseUnblendedStackValues;                                                    // 0x0271 (size: 0x1)

}; // Size: 0x290

class UCameraStackBehaviorMaintainTargetFraming : public UCameraStackBehaviorBlend
{
    bool bDrawDebug;                                                                  // 0x01B8 (size: 0x1)

}; // Size: 0x218

class UCameraStackBehaviorMatchFloorPitch : public UCameraStackBehaviorBlend
{
    bool bDrawDebug;                                                                  // 0x01B8 (size: 0x1)
    FName TraceTagName;                                                               // 0x01BC (size: 0x8)
    float TraceLength;                                                                // 0x01C4 (size: 0x4)
    float TraceHeight;                                                                // 0x01C8 (size: 0x4)
    float TraceDepth;                                                                 // 0x01CC (size: 0x4)
    float PitchScaleUp;                                                               // 0x01D0 (size: 0x4)
    float PitchScaleDown;                                                             // 0x01D4 (size: 0x4)
    float PitchScaleDrop;                                                             // 0x01D8 (size: 0x4)
    float ProbeSize;                                                                  // 0x01DC (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x01E0 (size: 0x1)
    float InterpSpeed;                                                                // 0x01E4 (size: 0x4)
    float InterpSpeedDrop;                                                            // 0x01E8 (size: 0x4)

}; // Size: 0x208

class UCameraStackBehaviorMatchFloorRotation : public UCameraStackBehaviorBlend
{
    bool bEnablePitch;                                                                // 0x01B8 (size: 0x1)
    bool bEnableYaw;                                                                  // 0x01B9 (size: 0x1)
    bool bEnableRoll;                                                                 // 0x01BA (size: 0x1)

}; // Size: 0x1F0

class UCameraStackBehaviorMatchTargetRotation : public UCameraStackBehaviorBlend
{
    float MatchYaw;                                                                   // 0x01B8 (size: 0x4)
    float MatchPitch;                                                                 // 0x01BC (size: 0x4)
    float MatchRoll;                                                                  // 0x01C0 (size: 0x4)

}; // Size: 0x1E8

class UCameraStackBehaviorMirrorOnCollision : public UCameraStackBehavior
{
    float ProbeSize;                                                                  // 0x0050 (size: 0x4)
    TEnumAsByte<ECollisionChannel> ProbeChannel;                                      // 0x0054 (size: 0x1)

}; // Size: 0x58

class UCameraStackBehaviorMoveArmOriginToTarget : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* Target;                                  // 0x01B8 (size: 0x8)
    FVector Offset;                                                                   // 0x01C0 (size: 0xC)
    float PrimaryTargetOffsetFactor;                                                  // 0x01CC (size: 0x4)

}; // Size: 0x1E8

class UCameraStackBehaviorMoveTargetToActor : public UCameraStackBehaviorBlend
{
}; // Size: 0x1D8

class UCameraStackBehaviorMoveTargetToAttachParent : public UCameraStackBehaviorBlend
{
}; // Size: 0x1D0

class UCameraStackBehaviorMoveToKeepInFrame : public UCameraStackBehaviorBlend
{
    FBox2D ScreenArea;                                                                // 0x01B8 (size: 0x14)
    TArray<UCameraStackSecondaryTargetGetter*> Targets;                               // 0x01D0 (size: 0x10)
    bool bConsiderTargetBounds;                                                       // 0x01E0 (size: 0x1)
    bool bTruck;                                                                      // 0x01E1 (size: 0x1)
    bool bPedestal;                                                                   // 0x01E2 (size: 0x1)
    FVector2D DollyLimits;                                                            // 0x01E4 (size: 0x8)
    FVector2D TruckLimits;                                                            // 0x01EC (size: 0x8)
    FVector2D PedestalLimits;                                                         // 0x01F4 (size: 0x8)
    bool bUseUnblendedStackValues;                                                    // 0x01FC (size: 0x1)

}; // Size: 0x218

class UCameraStackBehaviorMultiBehaviorBlend : public UCameraStackBehaviorBlend
{
    class UCameraStackBehavior* FirstBehavior;                                        // 0x01B8 (size: 0x8)

    void Initialize(class UCameraStackBehavior* InFirstBehavior);
}; // Size: 0x1C0

class UCameraStackBehaviorMultiCrossBlend : public UCameraStackBehaviorBlend
{
    float MaxCrossBlendSpeed;                                                         // 0x01B8 (size: 0x4)
    TArray<FCameraCrossBlendBehaviorGroup> CrossBlendBehaviorGroups;                  // 0x01C0 (size: 0x10)

    void GetCrossBlendBehaviorGroups();
    void CreateMultiCrossBlendBehavior(class UCameraStack* InCameraStack, float InMaxCrossBlendSpeed);
}; // Size: 0x350

class UCameraStackBehaviorMultiCrossBlendStandalone : public UCameraStackBehaviorMultiCrossBlend
{
    TArray<FCameraStackMultiCrossBlendGroupTemplate> GroupTemplates;                  // 0x0350 (size: 0x10)
    bool bUpdateWeightsFromImplementation;                                            // 0x0360 (size: 0x1)

}; // Size: 0x368

class UCameraStackBehaviorNoOp : public UCameraStackBehavior
{
}; // Size: 0x50

class UCameraStackBehaviorPitchFromTargetDistance : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01B8 (size: 0x8)
    float PitchA;                                                                     // 0x01C0 (size: 0x4)
    float PitchB;                                                                     // 0x01C4 (size: 0x4)
    FRuntimeFloatCurve HorizontalDistanceInterpWeight;                                // 0x01C8 (size: 0x88)
    FRuntimeFloatCurve VerticalDistanceInterpWeight;                                  // 0x0250 (size: 0x88)
    bool bUseDistanceToTargetBounds;                                                  // 0x02D8 (size: 0x1)

}; // Size: 0x2F0

class UCameraStackBehaviorPitchToFocalLength : public UCameraStackBehaviorBlend
{
    float DefaultFocalLength;                                                         // 0x01B8 (size: 0x4)
    class UCurveFloat* PitchToFocalLengthCurve;                                       // 0x01C0 (size: 0x8)

}; // Size: 0x1D8

class UCameraStackBehaviorPitchToTransformCurves : public UCameraStackBehaviorBlend
{
    class UCameraStackTransformCurveData* CurveData;                                  // 0x01C0 (size: 0x8)

}; // Size: 0x220

class UCameraStackBehaviorPushPull : public UCameraStackBehaviorBlend
{
    bool bEnableLag;                                                                  // 0x01B8 (size: 0x1)
    float LagSpeed;                                                                   // 0x01BC (size: 0x4)
    float MaxArmLength2D;                                                             // 0x01C0 (size: 0x4)
    float MinArmLength2D;                                                             // 0x01C4 (size: 0x4)
    float YawMinMax;                                                                  // 0x01C8 (size: 0x4)

}; // Size: 0x218

class UCameraStackBehaviorRail : public UCameraStackBehaviorBlend
{
    class UCameraStackSplineGetter* SplineGetter;                                     // 0x01B8 (size: 0x8)
    FVector CameraTargetOffset;                                                       // 0x01C0 (size: 0xC)
    float SplineMovementFrequency;                                                    // 0x01CC (size: 0x4)
    float BlendDuration;                                                              // 0x01D0 (size: 0x4)
    bool bFollowSplineRotation;                                                       // 0x01D4 (size: 0x1)
    bool bDebugDraw;                                                                  // 0x01D5 (size: 0x1)

}; // Size: 0x2C0

class UCameraStackBehaviorRemoveArmOriginOffset : public UCameraStackBehaviorBlend
{
}; // Size: 0x210

class UCameraStackBehaviorResetRotation : public UCameraStackBehaviorBlend
{
    float ResetDuration;                                                              // 0x01B8 (size: 0x4)
    float DefaultPitch;                                                               // 0x01BC (size: 0x4)
    class UCurveFloat* ResetCurve;                                                    // 0x01C0 (size: 0x8)
    FRotator DesiredDelta;                                                            // 0x01C8 (size: 0xC)
    bool bCancelResetOnInput;                                                         // 0x01D4 (size: 0x1)
    bool bResetYaw;                                                                   // 0x01D5 (size: 0x1)
    bool bResetPitch;                                                                 // 0x01D6 (size: 0x1)

}; // Size: 0x210

class UCameraStackBehaviorRetargetAnimation : public UCameraStackBehaviorLookAtBase
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x0290 (size: 0x8)
    FVector2D FramingScreenAreaExtent;                                                // 0x0298 (size: 0x8)
    bool bDrawDebug;                                                                  // 0x02A0 (size: 0x1)
    class UCameraStackBehaviorAnimationBase* AnimBehavior;                            // 0x02A8 (size: 0x8)

}; // Size: 0x300

class UCameraStackBehaviorRotateEyeToBisector : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01B8 (size: 0x8)
    float AngleRatio;                                                                 // 0x01C0 (size: 0x4)
    FVector2D BlendOutAngleRange;                                                     // 0x01C4 (size: 0x8)
    FVector2D BlendOutDistanceRange;                                                  // 0x01CC (size: 0x8)
    bool bDebugDraw;                                                                  // 0x01D4 (size: 0x1)

}; // Size: 0x208

class UCameraStackBehaviorRotateTowards : public UCameraStackBehaviorBlend
{
    bool bRotateYaw;                                                                  // 0x01B8 (size: 0x1)
    bool bRotatePitch;                                                                // 0x01B9 (size: 0x1)
    bool bRotateRoll;                                                                 // 0x01BA (size: 0x1)
    FRotator TargetRotation;                                                          // 0x01BC (size: 0xC)
    float RotationSpeed;                                                              // 0x01C8 (size: 0x4)
    class UCurveFloat* AngleToRotationSpeed;                                          // 0x01D0 (size: 0x8)

}; // Size: 0x1F0

class UCameraStackBehaviorRotateTowardsSecondaryTarget : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01B8 (size: 0x8)
    class UCurveFloat* DistanceToYaw;                                                 // 0x01C0 (size: 0x8)
    FVector2D YawAngleRange;                                                          // 0x01C8 (size: 0x8)
    bool bSymmetricalYaw;                                                             // 0x01D0 (size: 0x1)
    bool bCommitToDirection;                                                          // 0x01D1 (size: 0x1)
    bool bOtherSide;                                                                  // 0x01D2 (size: 0x1)
    float RotationSpeed;                                                              // 0x01D4 (size: 0x4)
    class UCurveFloat* AngleToRotationSpeed;                                          // 0x01D8 (size: 0x8)
    float AngleBias;                                                                  // 0x01E0 (size: 0x4)
    float AccumulatedRotationAmount;                                                  // 0x01E4 (size: 0x4)

}; // Size: 0x210

class UCameraStackBehaviorRotationLag : public UCameraStackBehaviorBlend
{
    float LagSpeed;                                                                   // 0x01B8 (size: 0x4)
    bool bLagPreviousBehaviorOnly;                                                    // 0x01BC (size: 0x1)
    bool bAffectsYaw;                                                                 // 0x01BD (size: 0x1)
    bool bAffectsPitch;                                                               // 0x01BE (size: 0x1)
    bool bAffectsRoll;                                                                // 0x01BF (size: 0x1)
    bool bUseSubstepping;                                                             // 0x01C0 (size: 0x1)
    float MaxTimeStep;                                                                // 0x01C4 (size: 0x4)

}; // Size: 0x208

class UCameraStackBehaviorRotationLagSpringAttached : public UCameraStackBehaviorBlend
{
    float YawAmount;                                                                  // 0x01B8 (size: 0x4)
    float PitchAmount;                                                                // 0x01BC (size: 0x4)
    float RollAmount;                                                                 // 0x01C0 (size: 0x4)
    float MaxYawSpeed;                                                                // 0x01C4 (size: 0x4)
    float MaxPitchSpeed;                                                              // 0x01C8 (size: 0x4)
    float MaxRollSpeed;                                                               // 0x01CC (size: 0x4)
    float DamperHalflife;                                                             // 0x01D0 (size: 0x4)
    float SpringHalflife;                                                             // 0x01D4 (size: 0x4)

}; // Size: 0x240

class UCameraStackBehaviorRotationOffsetToTarget : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01B8 (size: 0x8)
    class UCurveFloat* DistanceToYaw;                                                 // 0x01C0 (size: 0x8)
    FVector2D YawAngleRange;                                                          // 0x01C8 (size: 0x8)
    bool bSymmetricalYaw;                                                             // 0x01D0 (size: 0x1)
    bool bCommitToDirection;                                                          // 0x01D1 (size: 0x1)
    bool bOtherSide;                                                                  // 0x01D2 (size: 0x1)
    float AngleBias;                                                                  // 0x01D4 (size: 0x4)

}; // Size: 0x1F0

class UCameraStackBehaviorRotationSpring : public UCameraStackBehaviorBlend
{
    float Frequency;                                                                  // 0x01B8 (size: 0x4)
    float DampingRatio;                                                               // 0x01BC (size: 0x4)
    FCameraOptionName FilteringAmountOptionName;                                      // 0x01C0 (size: 0x8)

}; // Size: 0x1F8

class UCameraStackBehaviorRotationSpringVideoCapture : public UCameraStackBehaviorRotationSpring
{
}; // Size: 0x1F8

class UCameraStackBehaviorSetAperture : public UCameraStackBehaviorBlend
{
    float Aperture;                                                                   // 0x01B8 (size: 0x4)
    FCameraOptionName ApertureOptionName;                                             // 0x01BC (size: 0x8)

}; // Size: 0x1C8

class UCameraStackBehaviorSetArmLength : public UCameraStackBehaviorBlend
{
    float ArmLength;                                                                  // 0x01B8 (size: 0x4)

}; // Size: 0x1C0

class UCameraStackBehaviorSetDefaultPitch : public UCameraStackBehavior
{
    float DefaultPitch;                                                               // 0x0050 (size: 0x4)
    class UCurveFloat* ResetCurve;                                                    // 0x0058 (size: 0x8)

}; // Size: 0x60

class UCameraStackBehaviorSetFOV : public UCameraStackBehaviorBlend
{
    float FieldOfView;                                                                // 0x01B8 (size: 0x4)

}; // Size: 0x1C0

class UCameraStackBehaviorSetRotationLimits : public UCameraStackBehaviorBlend
{
    bool bEnablePitchLimits;                                                          // 0x01C0 (size: 0x1)
    float MinPitch;                                                                   // 0x01C4 (size: 0x4)
    float MaxPitch;                                                                   // 0x01C8 (size: 0x4)
    bool bEnableYawLimits;                                                            // 0x01CC (size: 0x1)
    bool bLimitYawRelativeToTarget;                                                   // 0x01CD (size: 0x1)
    float minYaw;                                                                     // 0x01D0 (size: 0x4)
    float MaxYaw;                                                                     // 0x01D4 (size: 0x4)
    bool bEnableRollLimits;                                                           // 0x01D8 (size: 0x1)
    float minRoll;                                                                    // 0x01DC (size: 0x4)
    float MaxRoll;                                                                    // 0x01E0 (size: 0x4)

}; // Size: 0x1E8

class UCameraStackBehaviorSetRotationLimitsRelativeToTarget : public UCameraStackBehaviorBlend
{
    class UCameraStackSecondaryTargetGetter* SecondaryTarget;                         // 0x01C0 (size: 0x8)
    bool bEnablePitchLimits;                                                          // 0x01C8 (size: 0x1)
    float MinPitch;                                                                   // 0x01CC (size: 0x4)
    float MaxPitch;                                                                   // 0x01D0 (size: 0x4)
    bool bEnableYawLimits;                                                            // 0x01D4 (size: 0x1)
    float minYaw;                                                                     // 0x01D8 (size: 0x4)
    float MaxYaw;                                                                     // 0x01DC (size: 0x4)

}; // Size: 0x1E8

class UCameraStackBehaviorSetTargetOffset : public UCameraStackBehaviorBlend
{
    FVector TargetOffset;                                                             // 0x01B8 (size: 0xC)

}; // Size: 0x1C8

class UCameraStackBehaviorSetTargetWorldLocation : public UCameraStackBehaviorBlend
{
    FVector TargetWorldLocation;                                                      // 0x01B8 (size: 0xC)
    float PrimaryTargetOffsetFactor;                                                  // 0x01C4 (size: 0x4)

}; // Size: 0x1C8

class UCameraStackBehaviorShake : public UCameraStackBehaviorBlend
{
    FRotator ShakeLimits;                                                             // 0x01B8 (size: 0xC)
    FVector2D ShakeDelay;                                                             // 0x01C4 (size: 0x8)
    float TraumaDuration;                                                             // 0x01CC (size: 0x4)
    float TraumaStart;                                                                // 0x01D0 (size: 0x4)
    float TraumaPow;                                                                  // 0x01D4 (size: 0x4)
    float RepeatTraumaDelay;                                                          // 0x01D8 (size: 0x4)
    bool bUsePerlinNoise;                                                             // 0x01DC (size: 0x1)
    bool bMaintainSeed;                                                               // 0x01DD (size: 0x1)
    bool bKeepAlive;                                                                  // 0x01DE (size: 0x1)

    void AddTrauma(float InTrauma);
}; // Size: 0x200

class UCameraStackBehaviorSlopeMovementPitch : public UCameraStackBehaviorBlend
{
    FRuntimeFloatCurve MovementPitchToCameraPitch;                                    // 0x01B8 (size: 0x88)
    float PitchSpeed;                                                                 // 0x0240 (size: 0x4)
    class UCurveFloat* PitchToPitchSpeed;                                             // 0x0248 (size: 0x8)
    FRuntimeFloatCurve MovementSpeedToPitchSpeed;                                     // 0x0250 (size: 0x88)
    FRuntimeFloatCurve MovementPitchToPitchSpeed;                                     // 0x02D8 (size: 0x88)
    float MovementPitchFrequency;                                                     // 0x0360 (size: 0x4)
    float MovementPitchDamping;                                                       // 0x0364 (size: 0x4)
    float SpeedRampUpFrequency;                                                       // 0x0368 (size: 0x4)
    float SpeedRampDownFrequency;                                                     // 0x036C (size: 0x4)
    float SpeedDamping;                                                               // 0x0370 (size: 0x4)

}; // Size: 0x3D8

class UCameraStackBehaviorSteerAroundCorners : public UCameraStackBehaviorBlend
{
    float RotationSpeed;                                                              // 0x01B8 (size: 0x4)
    float BlendExponent;                                                              // 0x01BC (size: 0x4)
    FRuntimeFloatCurve SpeedToWeightCurve;                                            // 0x01C0 (size: 0x88)
    float AccelerationEaseSpeed;                                                      // 0x0248 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x024C (size: 0x4)
    FCameraOptionName SpeedOptionName;                                                // 0x0250 (size: 0x8)

}; // Size: 0x270

class UCameraStackBehaviorTargetPitchToPitch : public UCameraStackBehaviorBlend
{
    FRuntimeFloatCurve TargetPitchToPitchCurve;                                       // 0x01B8 (size: 0x88)
    float InterpSpeed;                                                                // 0x0240 (size: 0x4)
    float OutputInterpSpeed;                                                          // 0x0244 (size: 0x4)

}; // Size: 0x268

class UCameraStackBehaviorUserFOVDollyZoom : public UCameraStackBehaviorDollyZoom
{
    FCameraOptionName FieldOfViewOffsetOptionName;                                    // 0x01E8 (size: 0x8)

}; // Size: 0x1F8

class UCameraStackBehaviorUserInput : public UCameraStackBehaviorBlend
{
    float YawSpeed;                                                                   // 0x01B8 (size: 0x4)
    float DefaultPitchSpeed;                                                          // 0x01BC (size: 0x4)
    class UCurveFloat* PitchToPitchSpeedPositive;                                     // 0x01C0 (size: 0x8)
    class UCurveFloat* PitchToPitchSpeedNegative;                                     // 0x01C8 (size: 0x8)
    float DefaultPitch;                                                               // 0x01D0 (size: 0x4)
    class UCurveFloat* InputMappingCurve;                                             // 0x01D8 (size: 0x8)
    float MinGamepadInputForAcceleration;                                             // 0x01E0 (size: 0x4)
    float AccelerationSpeedFactor;                                                    // 0x01E4 (size: 0x4)
    float AccelerationEaseSpeed;                                                      // 0x01E8 (size: 0x4)
    float DecelerationEaseSpeed;                                                      // 0x01EC (size: 0x4)
    float ResetTime;                                                                  // 0x01F0 (size: 0x4)
    class UCurveFloat* ResetCurve;                                                    // 0x01F8 (size: 0x8)
    FCameraOptionName InvertXOptionName;                                              // 0x0200 (size: 0x8)
    FCameraOptionName InvertYOptionName;                                              // 0x0208 (size: 0x8)
    FCameraOptionName SensitivityOptionName;                                          // 0x0210 (size: 0x8)
    FCameraOptionName AccelerationOptionName;                                         // 0x0218 (size: 0x8)
    FCameraOptionName AimingSwitchOptionName;                                         // 0x0220 (size: 0x8)
    bool bSwapCameraSticks;                                                           // 0x0228 (size: 0x1)

}; // Size: 0x260

class UCameraStackBehaviorUserNudgingInput : public UCameraStackBehaviorBlend
{
    float MaxYaw;                                                                     // 0x01B8 (size: 0x4)
    float MaxPitch;                                                                   // 0x01BC (size: 0x4)
    float SmoothingFrequency;                                                         // 0x01C0 (size: 0x4)
    float SmoothingDampingRatio;                                                      // 0x01C4 (size: 0x4)
    class UCurveFloat* InputMappingCurve;                                             // 0x01C8 (size: 0x8)
    FCameraOptionName InvertXOptionName;                                              // 0x01D0 (size: 0x8)
    FCameraOptionName InvertYOptionName;                                              // 0x01D8 (size: 0x8)
    FCameraOptionName AimingSwitchOptionName;                                         // 0x01E0 (size: 0x8)

}; // Size: 0x238

class UCameraStackBehaviorUserTilt : public UCameraStackBehaviorBlend
{
    FRotator MinTilt;                                                                 // 0x01B8 (size: 0xC)
    FRotator MaxTilt;                                                                 // 0x01C4 (size: 0xC)

}; // Size: 0x1E0

class UCameraStackBehaviorVelocityPitch : public UCameraStackBehaviorBlend
{
    float MaxVerticalSpeed;                                                           // 0x01B8 (size: 0x4)
    float MaxPitchSpeed;                                                              // 0x01BC (size: 0x4)
    class UCurveFloat* PitchToPitchSpeedPositive;                                     // 0x01C0 (size: 0x8)
    class UCurveFloat* PitchToPitchSpeedNegative;                                     // 0x01C8 (size: 0x8)

}; // Size: 0x1E8

class UCameraStackBehaviorWindwaker : public UCameraStackBehaviorBlend
{
    float MaxArmLength2D;                                                             // 0x01B8 (size: 0x4)
    float MinArmLength2D;                                                             // 0x01BC (size: 0x4)

}; // Size: 0x240

class UCameraStackCameraLookAtTargetGetter : public UCameraStackSecondaryTargetGetterBlend
{
    ECameraStackLookAtStrength LookAtStrength;                                        // 0x00A8 (size: 0x1)
    bool bReturnHigherStrengthTargets;                                                // 0x00A9 (size: 0x1)

}; // Size: 0xC0

class UCameraStackCineComponent : public UCineCameraComponent
{
}; // Size: 0x980

class UCameraStackComponent : public USceneComponent
{
    class UCameraStackSettings* StackSettings;                                        // 0x0218 (size: 0x8)
    TSubclassOf<class ACameraStackActor> OverrideActorClass;                          // 0x0220 (size: 0x8)

}; // Size: 0x230

class UCameraStackFramingLocationComponent : public USceneComponent
{
}; // Size: 0x220

class UCameraStackInfluenceHandle : public UObject
{
    class UCameraStackVolumePreset* Preset;                                           // 0x0028 (size: 0x8)
    int32 Priority;                                                                   // 0x0030 (size: 0x4)
    float MaxBlendSpeed;                                                              // 0x0034 (size: 0x4)
    float weight;                                                                     // 0x0038 (size: 0x4)

    void SetInfluenceWeight(float NewWeight);
}; // Size: 0x40

class UCameraStackInfluenceManager : public UObject
{

    void UnregisterInfluence(class UCameraStackInfluenceHandle* InHandle);
    void RegisterInfluence(class UCameraStackVolumePreset* InPreset, int32 Priority, float MaxBlendSpeed);
}; // Size: 0x58

class UCameraStackInput : public UObject
{

    void IsLooking();
    void HasAnyMouseLookInput();
    void HasAnyLookInput();
    void GetZoom();
    void GetWalk(bool bInvertX, bool bInvertY);
    void GetTilt();
    void GetRoll();
    void GetResetPressed();
    void GetQuickTurnPressed();
    void GetPedestal();
    void GetMouseLook(bool bInvertX, bool bInvertY);
    void GetLook(bool bInvertX, bool bInvertY);
    void GetLastCameraInput();
    void GetFocusDistance();
    void GetDollyAndTruck();
}; // Size: 0x88

class UCameraStackModificationSettings : public UDataAsset
{
    TArray<UCameraStackOperationBase*> StackOperations;                               // 0x0030 (size: 0x10)

}; // Size: 0x40

class UCameraStackNearbyCameraSplineGetter : public UCameraStackSplineGetter
{
    ECameraStackSplineType SplineType;                                                // 0x0030 (size: 0x1)
    float DistanceThreshold;                                                          // 0x0034 (size: 0x4)
    FVector CameraTargetOffset;                                                       // 0x0038 (size: 0xC)
    float LookAheadDistance;                                                          // 0x0044 (size: 0x4)

}; // Size: 0x58

class UCameraStackNearbyPointOfInterestTargetGetter : public UCameraStackSecondaryTargetGetterBlend
{
}; // Size: 0xC0

class UCameraStackOperationBase : public UObject
{
    bool bEnabled;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class UCameraStackOperationBlendToStack : public UCameraStackOperationBase
{
    class UCameraStackSettings* StackSettings;                                        // 0x0030 (size: 0x8)
    float BlendInDuration;                                                            // 0x0038 (size: 0x4)
    float BlendOutDuration;                                                           // 0x003C (size: 0x4)
    bool bLazyBlendOut;                                                               // 0x0040 (size: 0x1)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0041 (size: 0x1)

}; // Size: 0x48

class UCameraStackOperationDisable : public UCameraStackOperationBase
{
    float BlendOutDuration;                                                           // 0x0030 (size: 0x4)
    float BlendInDuration;                                                            // 0x0034 (size: 0x4)
    TArray<TSubclassOf<class UCameraStackBehavior>> BehaviorsToDisable;               // 0x0038 (size: 0x10)
    int32 FilterFlags;                                                                // 0x0048 (size: 0x4)

}; // Size: 0x50

class UCameraStackOperationInsert : public UCameraStackOperationBase
{
    class UCameraStackBehavior* Behavior;                                             // 0x0030 (size: 0x8)
    float BlendInDuration;                                                            // 0x0038 (size: 0x4)
    float BlendOutDuration;                                                           // 0x003C (size: 0x4)
    ECameraStackOperationInsertLocation InsertLocation;                               // 0x0040 (size: 0x1)
    TArray<TSubclassOf<class UCameraStackBehavior>> BehaviorsToFind;                  // 0x0048 (size: 0x10)
    ECameraStackBehaviorSorting BehaviorSorting;                                      // 0x0058 (size: 0x1)
    int32 FilterFlags;                                                                // 0x005C (size: 0x4)
    bool bLazyBlendOut;                                                               // 0x0060 (size: 0x1)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0061 (size: 0x1)

}; // Size: 0x68

class UCameraStackOperationReplace : public UCameraStackOperationBase
{
    class UCameraStackBehavior* Behavior;                                             // 0x0030 (size: 0x8)
    float BlendInDuration;                                                            // 0x0038 (size: 0x4)
    float BlendOutDuration;                                                           // 0x003C (size: 0x4)
    TArray<TSubclassOf<class UCameraStackBehavior>> BehaviorsToFind;                  // 0x0040 (size: 0x10)
    ECameraStackBehaviorSorting BehaviorSorting;                                      // 0x0050 (size: 0x1)
    int32 FilterFlags;                                                                // 0x0054 (size: 0x4)
    bool bLazyBlendOut;                                                               // 0x0058 (size: 0x1)
    bool bReuseBehaviorOnReactivate;                                                  // 0x0059 (size: 0x1)

}; // Size: 0x60

class UCameraStackOperationScratchData : public UObject
{
}; // Size: 0x48

class UCameraStackPrimaryCameraTargetGetter : public UCameraStackSecondaryTargetGetter
{
    FVector OffsetFromTarget;                                                         // 0x0060 (size: 0xC)

}; // Size: 0x70

class UCameraStackSecondaryTargetGetter : public UObject
{
    float CommitTime;                                                                 // 0x0028 (size: 0x4)

    void Update(float DeltaSeconds);
    void IsValid();
    void HasValidData();
    void GetTargetLocation();
    void GetTargetBoundingCylinder(FVector& OutCenterLocation, float& OutHalfHeight, float& OutRadius);
    void GetTargetActor();
    void Activate(class UCameraStack* InList);
}; // Size: 0x60

class UCameraStackSecondaryTargetGetterBlend : public UCameraStackSecondaryTargetGetter
{
    float BlendDuration;                                                              // 0x0060 (size: 0x4)

}; // Size: 0xB0

class UCameraStackSettings : public UDataAsset
{
    FCameraStackData StackData;                                                       // 0x0030 (size: 0x18)
    TMap<FName, UCameraStackSettings*> StyleOverrides;                                // 0x0048 (size: 0x50)

    void GetStackData(const class UObject* WorldContextObject);
}; // Size: 0x98

class UCameraStackSplineGetter : public UObject
{

    void Update(float DeltaSeconds);
    void IsValid();
    void GetSpline();
    void Activate(class UCameraStack* InList);
}; // Size: 0x30

class UCameraStackStatics : public UBlueprintFunctionLibrary
{

    void SpawnCameraStackActorForTarget(class AActor* InTargetActor, class UCameraStackSettings* InStackSettings, TSubclassOf<class ACameraStackActor> InCameraActorClass);
    void SetPlayerCameraNamedTargetActor(const class UObject* WorldContextObject, FName InTargetName, class AActor* InTargetActor, int32 PlayerIndex);
    void SetPlayerCameraContext(const class UObject* WorldContextObject, FName InContextName, bool bSet, int32 PlayerIndex);
    void ResetPlayerCameraRotation(const class UObject* WorldContextObject, int32 PlayerIndex, float ResetDuration, const FRotator& DesiredDelta, bool bResetYaw, bool bResetPitch);
    void GetPlayerViewTransform(const class UObject* WorldContextObject, int32 PlayerIndex);
    void GetPlayerCameraTransform(const class UObject* WorldContextObject, int32 PlayerIndex);
    void GetPlayerCameraStackManager(const class UObject* WorldContextObject, int32 PlayerIndex);
    void GetPlayerCameraArmRotation(const class UObject* WorldContextObject, int32 PlayerIndex);
    void GetCameraStackActorForTarget(class AActor* InTargetActor);
    void ForceSetPlayerCameraArmRotationTowardsLocation(const class UObject* WorldContextObject, int32 PlayerIndex, FVector InTargetLocation);
    void ForceSetPlayerCameraArmRotation(const class UObject* WorldContextObject, int32 PlayerIndex, FRotator InRotation);
    void ForcePlayerCameraReset(const class UObject* WorldContextObject, int32 PlayerIndex);
    void FilterCurrentPlayerCameraInput(const class UObject* WorldContextObject, int32 PlayerIndex, float InDuration);
    void ClearPlayerCameraContext(const class UObject* WorldContextObject, FName InContextName, int32 PlayerIndex);
    void CheckForCameraCutOnTeleport(class AActor* InTeleportingActor);
}; // Size: 0x28

class UCameraStackTarget : public UObject
{
    TWeakObjectPtr<class AActor> TargetActor;                                         // 0x0028 (size: 0x8)
    FName TargetSocket;                                                               // 0x0030 (size: 0x8)
    FVector TargetOffset;                                                             // 0x0038 (size: 0xC)

    void IsWorldCamera();
    void GetTargetVelocity();
    void GetTargetActor();
}; // Size: 0xA0

class UCameraStackTransformCurveData : public UDataAsset
{
    class UCurveVector* CameraLocationCurve;                                          // 0x0030 (size: 0x8)
    class UCurveVector* FocalPointCurve;                                              // 0x0038 (size: 0x8)
    class UCurveFloat* InversePitchCurve;                                             // 0x0040 (size: 0x8)

}; // Size: 0x48

class UCameraStackVolumeComponent : public USceneComponent
{
    FCameraStackVolumeInterfaceProperties VolumeSettings;                             // 0x0220 (size: 0x18)
    class UCameraStackVolumePreset* VolumePreset;                                     // 0x0238 (size: 0x8)
    int32 Priority;                                                                   // 0x0240 (size: 0x4)
    float weight;                                                                     // 0x0244 (size: 0x4)
    float BlendRadius;                                                                // 0x0248 (size: 0x4)
    float MaxCrossBlendSpeed;                                                         // 0x024C (size: 0x4)

}; // Size: 0x250

class UCameraStackVolumeInfluenceComponent : public UActorComponent
{
    TArray<FCameraStackVolumeInfluence> Influences;                                   // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class UCameraStackVolumePreset : public UDataAsset
{
    TArray<FCameraStackVolumeOperationSettings> VolumeOperations;                     // 0x0030 (size: 0x10)
    TMap<FName, UCameraStackVolumePreset*> StyleOverrides;                            // 0x0040 (size: 0x50)

}; // Size: 0x90

class UOptionalTripletHelper : public UObject
{

    void ClampVec(const FVector& InVec, const FOptionalTriplet& InMin, const FOptionalTriplet& InMax);
    void ClampRot(const FRotator& InRot, const FOptionalTriplet& InMin, const FOptionalTriplet& InMax);
}; // Size: 0x28

class UQuatValueVelocityHelper : public UObject
{

    void Update(FQuatValueVelocity& Data, const FRotator& Value, const float& DeltaSeconds);
    void Inverse(const FQuatValueVelocity& Data);
    void Get(const FQuatValueVelocity& Data, FRotator& OutValue, FVector& OutVelocity);
    void Activate(FQuatValueVelocity& Data, FRotator Value, FVector Velocity);
}; // Size: 0x28

class URotatorValueVelocityHelper : public UObject
{

    void Update(FRotatorValueVelocity& Data, const FRotator& Value, const float& DeltaSeconds);
    void Inverse(const FRotatorValueVelocity& Data);
    void Get(const FRotatorValueVelocity& Data, FRotator& OutValue, FRotator& OutVelocity);
    void Activate(FRotatorValueVelocity& Data, FRotator Value, FRotator Velocity);
}; // Size: 0x28

class UScalarValueVelocityHelper : public UObject
{

    void Update(FScalarValueVelocity& Data, const float& Value, const float& DeltaSeconds);
    void Inverse(const FScalarValueVelocity& Data);
    void Get(const FScalarValueVelocity& Data, float& OutValue, float& OutVelocity);
    void Activate(FScalarValueVelocity& Data, float Value, float Velocity);
}; // Size: 0x28

class UVectorValueVelocityHelper : public UObject
{

    void Update(FVectorValueVelocity& Data, const FVector& Value, const float& DeltaSeconds);
    void Inverse(const FVectorValueVelocity& Data);
    void Get(const FVectorValueVelocity& Data, FVector& OutValue, FVector& OutVelocity);
    void Activate(FVectorValueVelocity& Data, FVector Value, FVector Velocity);
}; // Size: 0x28

#endif
