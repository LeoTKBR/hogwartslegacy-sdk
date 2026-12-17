#ifndef UE4SS_SDK_Ambulatory_HPP
#define UE4SS_SDK_Ambulatory_HPP

#include "Ambulatory_enums.hpp"

struct FAmbulatoryHUDStyle : public FSlateWidgetStyle
{
    FTextBlockStyle CurrentActorTextStyle;                                            // 0x0008 (size: 0x270)
    FTextBlockStyle ImpulseTextStyle;                                                 // 0x0278 (size: 0x270)
    FTextBlockStyle PendingLinearTextStyle;                                           // 0x04E8 (size: 0x270)
    FTextBlockStyle LinearVelocityTextStyle;                                          // 0x0758 (size: 0x270)
    FTextBlockStyle MovementComponentVelocityTextStyle;                               // 0x09C8 (size: 0x270)
    FTextBlockStyle MovementModeTextStyle;                                            // 0x0C38 (size: 0x270)
    FTextBlockStyle OverrideRootMotionTextStyle;                                      // 0x0EA8 (size: 0x270)
    FTextBlockStyle HasRootMotionTextStyle;                                           // 0x1118 (size: 0x270)
    FTextBlockStyle PerforminatorTextStyle;                                           // 0x1388 (size: 0x270)
    FTextBlockStyle DampingTextStyle;                                                 // 0x15F8 (size: 0x270)
    FTextBlockStyle AtRestTextStyle;                                                  // 0x1868 (size: 0x270)
    FTableRowStyle TreeRowStyle;                                                      // 0x1AD8 (size: 0x7C8)
    FMargin HUDMargin;                                                                // 0x22A0 (size: 0x10)
    FMargin TreeMargin;                                                               // 0x22B0 (size: 0x10)

}; // Size: 0x22C0

struct FAmbulatory_MobilityMode
{
    bool bApplyMovementSpeeds;                                                        // 0x0000 (size: 0x1)
    float MinimumMovementSpeed;                                                       // 0x0004 (size: 0x4)
    float MaximumMovementSpeed;                                                       // 0x0008 (size: 0x4)
    float SlowWalkTargetSpeed;                                                        // 0x000C (size: 0x4)
    float WalkTargetSpeed;                                                            // 0x0010 (size: 0x4)
    float JogTargetSpeed;                                                             // 0x0014 (size: 0x4)
    float SprintTargetSpeed;                                                          // 0x0018 (size: 0x4)
    bool UseStrafe;                                                                   // 0x001C (size: 0x1)

}; // Size: 0x20

struct FAvaMotionWarpingModifier
{
    TWeakObjectPtr<class UAnimSequenceBase> Animation;                                // 0x0008 (size: 0x8)
    float StartTime;                                                                  // 0x0010 (size: 0x4)
    float EndTime;                                                                    // 0x0014 (size: 0x4)
    float PreviousPosition;                                                           // 0x0018 (size: 0x4)
    float CurrentPosition;                                                            // 0x001C (size: 0x4)
    float weight;                                                                     // 0x0020 (size: 0x4)
    bool bInLocalSpace;                                                               // 0x0024 (size: 0x1)
    EAvaMotionWarpingModifierState State;                                             // 0x0025 (size: 0x1)

}; // Size: 0x28

struct FAvaMotionWarpingModifier_OrientToRequest : public FAvaMotionWarpingModifier
{
}; // Size: 0x28

struct FAvaMotionWarpingModifier_Scale : public FAvaMotionWarpingModifier
{
    FVector Scale;                                                                    // 0x0028 (size: 0xC)

}; // Size: 0x38

struct FAvaMotionWarpingModifier_SkewWarp : public FAvaMotionWarpingModifier_Warp
{
}; // Size: 0x60

struct FAvaMotionWarpingModifier_Warp : public FAvaMotionWarpingModifier
{
    FName SyncPointName;                                                              // 0x0028 (size: 0x8)
    bool bWarpTranslation;                                                            // 0x0030 (size: 0x1)
    bool bDisallowHorizontalStretching;                                               // 0x0031 (size: 0x1)
    bool bDisallowHorizontalSquishing;                                                // 0x0032 (size: 0x1)
    bool bIgnoreZAxis;                                                                // 0x0033 (size: 0x1)
    bool bWarpRotation;                                                               // 0x0034 (size: 0x1)
    EMotionWarpRotationType RotationType;                                             // 0x0035 (size: 0x1)
    float WarpRotationTimeMultiplier;                                                 // 0x0038 (size: 0x4)
    FAvaMotionWarpingSyncPoint CachedSyncPoint;                                       // 0x0040 (size: 0x20)

}; // Size: 0x60

struct FAvaMotionWarpingSyncPoint
{
    FVector Location;                                                                 // 0x0000 (size: 0xC)
    FQuat Rotation;                                                                   // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAvaRootMotionWarper
{
    TArray<TSubclassOf<class UAvaMotionWarpWindowFinder>> DefaultMotionWarpWindowFinders; // 0x0000 (size: 0x10)
    TWeakObjectPtr<class ACharacter> CharacterOwner;                                  // 0x0010 (size: 0x8)
    TArray<UAvaMotionWarpWindowFinder*> MotionWarpWindowFinders;                      // 0x0018 (size: 0x10)
    TMap<FName, FAvaMotionWarpingSyncPoint> SyncPoints;                               // 0x0028 (size: 0x50)

}; // Size: 0x78

struct FMotionTableEvent
{
    TMap<FName, FMotionTableEventState> EventStates;                                  // 0x0000 (size: 0x50)
    TMap<FName, FName> StateToEventStateMap;                                          // 0x0050 (size: 0x50)

}; // Size: 0xA0

struct FMotionTableEventState
{
    float TimeToEvent;                                                                // 0x0000 (size: 0x4)
    float TravelDistanceToEvent;                                                      // 0x0004 (size: 0x4)
    float FollowThroughDuration;                                                      // 0x0008 (size: 0x4)
    float FollowThroughTravelDistance;                                                // 0x000C (size: 0x4)
    TSet<FName> EventStateVariations;                                                 // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FMotionTableState
{
    bool bLoop;                                                                       // 0x0000 (size: 0x1)
    float Duration;                                                                   // 0x0004 (size: 0x4)
    float TravelDistance;                                                             // 0x0008 (size: 0x4)
    TMap<FName, FMotionTableTransition> Transitions;                                  // 0x0010 (size: 0x50)

}; // Size: 0x60

struct FMotionTableTransition
{
    float TransitionDuration;                                                         // 0x0000 (size: 0x4)
    float TransitionTravelDistance;                                                   // 0x0004 (size: 0x4)
    TArray<FFloatInterval> TransitionMarkerTimes;                                     // 0x0008 (size: 0x10)
    float TargetStateCycleTime;                                                       // 0x0018 (size: 0x4)

}; // Size: 0x20

struct FMovementEventData
{
    FName MovementEventName;                                                          // 0x0000 (size: 0x8)
    float MinApproachAngle;                                                           // 0x0008 (size: 0x4)
    float MaximumAngleForCommitment;                                                  // 0x000C (size: 0x4)
    FRuntimeFloatCurve TimeToLocationCurve;                                           // 0x0010 (size: 0x88)
    FRuntimeFloatCurve TimeToRotationCurve;                                           // 0x0098 (size: 0x88)

}; // Size: 0x120

struct FMovementPredictionSettings
{
    bool bEnablePrediction;                                                           // 0x0000 (size: 0x1)
    float PredictionDuration;                                                         // 0x0004 (size: 0x4)
    float MinJumpOnHeight;                                                            // 0x0008 (size: 0x4)
    float MaxJumpOnHeight;                                                            // 0x000C (size: 0x4)
    float MinJumpDownHeight;                                                          // 0x0010 (size: 0x4)
    float JumpOverDistance;                                                           // 0x0014 (size: 0x4)
    float MaxGrazingAngle;                                                            // 0x0018 (size: 0x4)
    float DistanceBetweenProbes;                                                      // 0x001C (size: 0x4)
    float TurnRate;                                                                   // 0x0020 (size: 0x4)
    bool bTimeSlice;                                                                  // 0x0024 (size: 0x1)
    bool bEnableLandingPrediction;                                                    // 0x0025 (size: 0x1)
    bool bOnlyLandOnNavmesh;                                                          // 0x0026 (size: 0x1)
    bool bWaterCollisionChannelIsSet;                                                 // 0x0027 (size: 0x1)
    TEnumAsByte<ECollisionChannel> WaterCollisionChannel;                             // 0x0028 (size: 0x1)
    bool bDebugDelayBetweenUpdates;                                                   // 0x0029 (size: 0x1)
    bool bDebugDrawTrajectory;                                                        // 0x002A (size: 0x1)
    bool bDebugDrawSensorInfo;                                                        // 0x002B (size: 0x1)
    float SensorDrawDuration;                                                         // 0x002C (size: 0x4)
    bool bDebugDrawSweeps;                                                            // 0x0030 (size: 0x1)

}; // Size: 0x34

struct FMovementSensorInfo
{
    EMovementSensorType SensorType;                                                   // 0x0000 (size: 0x1)
    FVector Location;                                                                 // 0x0004 (size: 0xC)
    FVector normal;                                                                   // 0x0010 (size: 0xC)
    FVector MoveNormal;                                                               // 0x001C (size: 0xC)
    FTransform MoveTransform;                                                         // 0x0030 (size: 0x30)
    FVector MoveVelocity;                                                             // 0x0060 (size: 0xC)
    float Time;                                                                       // 0x006C (size: 0x4)
    float TimeUntilImpact;                                                            // 0x0070 (size: 0x4)

}; // Size: 0x80

struct FSharedContinuousImpulseHelper
{
}; // Size: 0x10

struct FSurfaceTypeChanged
{
    TEnumAsByte<EPhysicalSurface> LastSurfaceType;                                    // 0x0000 (size: 0x1)
    TEnumAsByte<EPhysicalSurface> NewSurfaceType;                                     // 0x0001 (size: 0x1)
    FVector normal;                                                                   // 0x0004 (size: 0xC)
    float Friction;                                                                   // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FSurfaceTypeToVFX : public FTableRowBase
{
    FName SurfaceTypeName;                                                            // 0x0008 (size: 0x8)
    class UParticleSystem* VFX;                                                       // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FTraversalDetectionSettings
{
    float MinLedgeHeight;                                                             // 0x0000 (size: 0x4)
    float MaxLedgeHeight;                                                             // 0x0004 (size: 0x4)
    float SweepRadius;                                                                // 0x0008 (size: 0x4)
    float SweepDistance;                                                              // 0x000C (size: 0x4)
    float SweepLookAheadTime;                                                         // 0x0010 (size: 0x4)
    float VerticalTrajectoryLookAheadTime;                                            // 0x0014 (size: 0x4)
    float LedgeMaxWallAngleToInput;                                                   // 0x0018 (size: 0x4)
    float LedgeCheckRadius;                                                           // 0x001C (size: 0x4)
    float LedgeCheckHalfHeight;                                                       // 0x0020 (size: 0x4)
    float LedgeCheckTiltAngle;                                                        // 0x0024 (size: 0x4)
    float CapsuleSizeCheckRadius;                                                     // 0x0028 (size: 0x4)
    float CapsuleSizeCheckHalfHeight;                                                 // 0x002C (size: 0x4)
    float CharacterCapsuleDefaultHalfHeight;                                          // 0x0030 (size: 0x4)
    float MaxVaultDistance;                                                           // 0x0034 (size: 0x4)
    float VaultHeightPastObstacle;                                                    // 0x0038 (size: 0x4)
    float MaxWallHangAngle;                                                           // 0x003C (size: 0x4)
    float BlockingWallStoppingDistance;                                               // 0x0040 (size: 0x4)
    float MaxBlockingWallAngle;                                                       // 0x0044 (size: 0x4)
    float BlockingWallAngleHysteresis;                                                // 0x0048 (size: 0x4)
    float BlockingWallCheckMaxWalkableFloorAngle;                                     // 0x004C (size: 0x4)

}; // Size: 0x50

struct FTraversalDropDownSettings
{
    bool bEnableJumpDown;                                                             // 0x0000 (size: 0x1)
    bool bEnableTeeterOnEdge;                                                         // 0x0001 (size: 0x1)
    float MinJumpDownHeight;                                                          // 0x0004 (size: 0x4)
    float MinTeeterOnEdgeHeight;                                                      // 0x0008 (size: 0x4)
    float TeeterEdgeDistance;                                                         // 0x000C (size: 0x4)
    TEnumAsByte<ECollisionChannel> DeepWaterCollisionChannel;                         // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FTraversalLadderSettings
{
    FVector2D LadderExtent;                                                           // 0x0000 (size: 0x8)
    float SweepLookAheadTime;                                                         // 0x0008 (size: 0x4)
    float SweepLookAheadTimeWhenJumping;                                              // 0x000C (size: 0x4)
    float SweepWidth;                                                                 // 0x0010 (size: 0x4)
    int32 MountRungsBottom;                                                           // 0x0014 (size: 0x4)
    int32 MountRungsTop;                                                              // 0x0018 (size: 0x4)
    int32 ClimbAnimRungs;                                                             // 0x001C (size: 0x4)
    float CharacterFwdOffset;                                                         // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FTraversalMetricsSettings
{
    float MaxNormalStepUpHeight;                                                      // 0x0000 (size: 0x4)
    float MaxHalfMeterStepUpHeight;                                                   // 0x0004 (size: 0x4)
    float MaxJumpUpOrVaultHeight;                                                     // 0x0008 (size: 0x4)
    float MaxTwoMeterClimbHeight;                                                     // 0x000C (size: 0x4)
    float MaxThreeMeterClimbHeight;                                                   // 0x0010 (size: 0x4)
    float MaxSwimClimbHeight;                                                         // 0x0014 (size: 0x4)
    float MaxLandingLeapFrogHeight;                                                   // 0x0018 (size: 0x4)
    float MaxLandingLedgeWaistHeight;                                                 // 0x001C (size: 0x4)
    float MaxLandingLedgeHangHeight;                                                  // 0x0020 (size: 0x4)
    float MaxJumpUpLedgeHeight;                                                       // 0x0024 (size: 0x4)
    float MaxAutoTraverseHeightOnGround;                                              // 0x0028 (size: 0x4)
    float MaxAutoTraverseAngle;                                                       // 0x002C (size: 0x4)

}; // Size: 0x30

struct FTraversalModeSnappingSettings
{
    float MaxHorizontalDistance;                                                      // 0x0000 (size: 0x4)
    float MaxHorizontalDistanceNoInput;                                               // 0x0004 (size: 0x4)
    float MaxTimeToLedge;                                                             // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FTraversalSnappingSettings
{
    FTraversalModeSnappingSettings ModeSnappingSettings;                              // 0x0000 (size: 0xC0)
    FTraversalModeSnappingSettings JumpVaultSnappingSettings;                         // 0x00C0 (size: 0xC)
    FTraversalModeSnappingSettings AutoTraversalSnappingSettings;                     // 0x00CC (size: 0xC)

}; // Size: 0xD8

struct FTraversalSwimDiveSettings
{
    TEnumAsByte<ECollisionChannel> DeepWaterCollisionChannel;                         // 0x0000 (size: 0x1)
    float FallIntoWaterMinSpeed;                                                      // 0x0004 (size: 0x4)
    float FallIntoWaterMinTimeToImpact;                                               // 0x0008 (size: 0x4)
    float FallIntoWaterMaxTimeToImpact;                                               // 0x000C (size: 0x4)
    float FallIntoWaterMinWaterDepth;                                                 // 0x0010 (size: 0x4)
    float DiveIntoWaterFwdSpeed;                                                      // 0x0014 (size: 0x4)
    float DiveIntoWaterUpImpulse;                                                     // 0x0018 (size: 0x4)
    float DiveIntoWaterImpulseDelay;                                                  // 0x001C (size: 0x4)
    float DiveIntoWaterMaxHeight;                                                     // 0x0020 (size: 0x4)
    float DiveIntoWaterMinWaterDepth;                                                 // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FValueTracker
{
}; // Size: 0xC

struct FWandCastInfo
{
    TEnumAsByte<EWandCastType::Type> WandCastType;                                    // 0x0000 (size: 0x1)
    TEnumAsByte<EWandCastType::Type> LastWandCastType;                                // 0x0001 (size: 0x1)
    TEnumAsByte<EPreWandCastState::Type> PreWandCastState;                            // 0x0002 (size: 0x1)
    TEnumAsByte<EPreWandCastState::Type> AnticipationWandCastState;                   // 0x0003 (size: 0x1)
    TEnumAsByte<ELastWandCastState::Type> LastWandCastState;                          // 0x0004 (size: 0x1)
    float TimeAtLastAttack;                                                           // 0x0008 (size: 0x4)
    float LastDiscreteAngle;                                                          // 0x000C (size: 0x4)
    int32 LastBaseAttackIndex;                                                        // 0x0010 (size: 0x4)
    int32 AttackCount;                                                                // 0x0014 (size: 0x4)
    bool bMelee;                                                                      // 0x0018 (size: 0x1)
    bool bComboFinisher;                                                              // 0x0019 (size: 0x1)
    bool bTransitionAnimation;                                                        // 0x001A (size: 0x1)

}; // Size: 0x1C

class AAmbulatoryHUD : public AAbleHUD
{

    void ToggleAmbulatoryHUD();
    void OnIntegrate();
}; // Size: 0x338

class AAmbulatory_Character : public AAble_Character
{
    class UAkAudioEvent* AkEvent;                                                     // 0x0548 (size: 0x8)
    class UFootPlantEffects* FootPlantEffects;                                        // 0x0550 (size: 0x8)
    bool bIsBiped;                                                                    // 0x0558 (size: 0x1)
    bool bUseTurnAssist;                                                              // 0x0559 (size: 0x1)
    bool bAbstractMobility;                                                           // 0x055A (size: 0x1)
    bool bTestNewMobilityMotions;                                                     // 0x055B (size: 0x1)
    bool bOnlyLockOnMode;                                                             // 0x055C (size: 0x1)
    float MinimumMovementSpeed;                                                       // 0x0560 (size: 0x4)
    float MaximumMovementSpeed;                                                       // 0x0564 (size: 0x4)
    float SlowWalkMovementSpeed;                                                      // 0x0568 (size: 0x4)
    float WalkMovementSpeed;                                                          // 0x056C (size: 0x4)
    float FastWalkMovementSpeed;                                                      // 0x0570 (size: 0x4)
    float JogMovementSpeed;                                                           // 0x0574 (size: 0x4)
    float SprintMovementSpeed;                                                        // 0x0578 (size: 0x4)
    class UAmbulatory_Data* AmbulatoryData;                                           // 0x0580 (size: 0x8)
    FOdcPathSpec PathSpec;                                                            // 0x0590 (size: 0x50)
    float JumpStartHeight;                                                            // 0x05E0 (size: 0x4)
    FVector JumpStartVelocity;                                                        // 0x05E4 (size: 0xC)
    bool Debug;                                                                       // 0x05F5 (size: 0x1)
    class AActor* LadderActor;                                                        // 0x05F8 (size: 0x8)
    FValueTracker WorldSpeedTracker;                                                  // 0x0628 (size: 0xC)
    FAmbulatory_CharacterCharacterTeleportedDelegate CharacterTeleportedDelegate;     // 0x0638 (size: 0x10)
    void CharacterTeleported(class AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated);
    class UTargetTracker* LookAtTargetTracker;                                        // 0x0648 (size: 0x8)
    class UTargetTracker* FaceTargetTracker;                                          // 0x0650 (size: 0x8)
    class UTargetTracker* AimAtTargetTracker;                                         // 0x0658 (size: 0x8)
    class USpeedModeTracker* SpeedModeTracker;                                        // 0x0660 (size: 0x8)
    class USpeedModeTracker* SpeedModifierTracker;                                    // 0x0668 (size: 0x8)
    TArray<UPrimitiveComponent*> WadingWaterComponents;                               // 0x0670 (size: 0x10)
    FVector FixedWorldDirection;                                                      // 0x0698 (size: 0xC)
    TWeakObjectPtr<class UPrimitiveComponent> LedgeComponent;                         // 0x0BDC (size: 0x8)
    bool m_navLinkUsingLedge;                                                         // 0x0C9C (size: 0x1)
    ELinkType m_linkType;                                                             // 0x0C9D (size: 0x1)
    float m_traceWallRadius;                                                          // 0x0CA0 (size: 0x4)
    float m_traceWallDropRadius;                                                      // 0x0CA4 (size: 0x4)
    float m_traceWallForward;                                                         // 0x0CA8 (size: 0x4)
    float m_traceWallHeightAdjust;                                                    // 0x0CAC (size: 0x4)
    float m_traceLedgeRadius;                                                         // 0x0CB0 (size: 0x4)
    float m_traceLedgeIntoWallAdjust;                                                 // 0x0CB4 (size: 0x4)
    float m_traceLedgeUpAdjust;                                                       // 0x0CB8 (size: 0x4)
    float m_traceLedgeDownCast;                                                       // 0x0CBC (size: 0x4)

    void StopWorldTurnInPlace();
    void StartWorldTurnInPlace(FVector WorldDirection);
    void SprintStop();
    void SprintStart(TEnumAsByte<ESpeedModifierType::Type> SpeedModType);
    void ShowTimingMessage(const FString MyMessage, class UObject* WorldContextObject, float Duration);
    void SetWorldSpeedAndDirection(float WorldSpeed, FVector WorldDirection);
    void SetWorldSpeed(float WorldSpeed);
    void SetUseSpeedModifier(bool bUseSpeedModifier);
    void SetTargetSpeedAndDirection(const float InAbstractSpeed, const FVector InDirection, bool InSetMobilityStateBasedOnSpeed);
    void SetTargetSpeed(float InAbstractSpeed, bool InSetMobilityStateBasedOnSpeed);
    void SetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier, TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority);
    void SetMovementSpeeds(float InMin, float InMax);
    void SetMountTransform(const FTransform& Transform);
    void SetMountNormal(const FVector& normal);
    void SetMobilityModeState(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState);
    void SetMobilityActionState(TEnumAsByte<EMobilityActionState::Type> InMobilityActionState, bool bSetTargetSpeed);
    void SetLandingType(TEnumAsByte<ELandingType::Type> InType);
    void SetJumpingType(const TEnumAsByte<EJumpingType::Type>& InType);
    void SetIsInIdle(const bool isIdle);
    void SetInWaterVolume(const bool InFlag);
    void SetDesiredDirection(const FVector InWorldDirection);
    void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType);
    void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType);
    void SetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier);
    void Set_ForceTurnAndFace(bool InFlag);
    void RevertSpeedMode(TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority);
    void RevertMobilityModeState();
    void RevertMobilityActionState(bool bSetTargetSpeed);
    void RemoveWadingComponent(class UPrimitiveComponent* InWaterComponent);
    void JumpStarted(class UAnimInstance* InAnimInstance);
    void JumpFinished(class UAnimInstance* InAnimInstance);
    void IsWadingComponent(class UPrimitiveComponent* InWaterComponent);
    void IsUsingSpeedModifier();
    void GetWadingComponentCount();
    void GetWadingComponent();
    void GetTargetSpeedModifier(TEnumAsByte<ETargetSpeedMode::Type>& OutState);
    void GetSpeedModifierType();
    void GetPreviousMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState);
    void GetPathSpec();
    void GetMountTransform(FTransform& LedgeTransform);
    void GetMountNormal(FVector& LedgeNormal);
    void GetMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutMobilityModeState);
    void GetMobilityActionStateName(class UAnimInstance* InAnimInstance, FString& OutString);
    void GetMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState);
    void GetLookAtTargetTracker();
    void GetLinkUsageFlags();
    void GetLedgeTransform(FTransform& LedgeTransform);
    void GetLedgeNormal(FVector& LedgeNormal);
    void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType);
    void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType);
    void GetIsMovementInput();
    void GetIsInIdle();
    void GetFaceTargetTracker();
    void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType);
    void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType);
    void GetBlockageFlags();
    void GetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type>& OutState);
    void GetAimAtTargetTracker();
    void DestroyAttachedSceneComponent(class USceneComponent* InSceneComponent);
    void ComputeDesiredDirectionAngle(const FVector& InDirection, const bool bInComputeDegrees);
    void ComputeAngleBetweenTargetTrackers(class UTargetTracker* SourceTracker, class UTargetTracker* DestTracker, const bool bInComputeDegrees);
    void ComputeAngle(const FVector& InDirection, const FVector& InSourceForward, const bool bInComputeDegrees);
    void CharacterRotatedBySupport(FRotator DeltaRotation);
    void AttachSceneComponent(FTransform InTransform, FName InTag);
    void ApplySlideHorizontalMovement(float WorldSpeed, const FVector InWorldDirection);
    void ApplyMobilityModeStateSpeeds(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState);
    void AmIMovingIntoStairs();
    void AmIMovingIntoSlopes();
    void AmIGoingUpStairs();
    void AmIGoingDownStairs();
    void AddWadingComponent(class UPrimitiveComponent* InWaterComponent);
}; // Size: 0xCC0

class IAmbulatory_AnimInstance_Interface : public IInterface
{

    void SetStartMoveTimeToCurrentTime();
    void SetRootMotionOffsets(const FVector& TranslationOffset, const FRotator& RotationOffset);
    void SetPlayerIKState(bool State);
    void SetLandingType(TEnumAsByte<ELandingType::Type> InType);
    void SetJumpingType(TEnumAsByte<EJumpingType::Type> InType);
    void SetIsViewAlignedWithDesiredDirection(bool InFlag);
    void SetIsAim(bool InIsAim);
    void SetIsActorAlignedWithDesiredDirection(bool InFlag);
    void SetIKState(bool State);
    void SetGlobalIKState(bool State);
    void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType);
    void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType);
    void Set_WandCastMelee(const bool bInFlag);
    void Set_WalkRunLean(float InWalkRunLean);
    void Set_TrackingSpeed(float InSpeed);
    void Set_StopTurnDirection(float InDirection);
    void Set_StartTurnDirection(float InDirection);
    void Set_Speed(float InSpeed);
    void Set_ShortStepTrackingSpeed(float InSpeed);
    void Set_PlayRate(float InPlayRate);
    void Set_MobilityModeState(TEnumAsByte<EMobilityModeState::Type> InState);
    void Set_MobilityActionState(TEnumAsByte<EMobilityActionState::Type> InState);
    void Set_MaxSpeed(float InMaxSpeed);
    void Set_LookAtDirection(float InDirection);
    void Set_LastDesiredWorldSpeed(float InSpeed);
    void Set_IsTurningInPlace(bool InFlag);
    void Set_IsStrafing(bool InFlag);
    void Set_IsOverridenForCinematic(bool InFlag);
    void Set_IsMoving(bool InFlag);
    void Set_IsMovementInput(bool InFlag);
    void Set_ForceTurnAndFace(bool InFlag);
    void Set_FixedSpeed(float InSpeed);
    void Set_FixedDesiredDirection(float InDirection);
    void Set_DesiredHorizontalBodyLean(float InDesiredHorizontalBodyLean);
    void Set_DesiredForwardBodyLean(float InDesiredForwardBodyLean);
    void Set_DesiredDirection(float InDirection);
    void Set_DesiredBodyTurn(float InDesiredBodyTurn);
    void Set_AimLeanYaw(float InAimLeanYaw);
    void Set_AimLeanPitch(float InAimLeanPitch);
    void Revert_MobilityModeState();
    void Revert_MobilityActionState();
    void InitRootMotionModifierVectors();
    void GetPlayerIKState();
    void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType);
    void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType);
    void GetIKState();
    void GetGlobalIKState();
    void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType);
    void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType);
    void Get_WandCastMelee();
    void Get_WalkRunLean();
    void Get_StopTurnDirection(float& OutDirection);
    void Get_StartTurnDirection(float& OutDirection);
    void Get_Speed(float& OutSpeed);
    void Get_PrevMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState);
    void Get_PrevMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState);
    void Get_PlayRate(float& OutPlayRate);
    void Get_MobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState);
    void Get_MobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState);
    void Get_MaxSpeed(float& OutMaxSpeed);
    void Get_LookAtDirection(float& OutDirection);
    void Get_Lean(float& OutAimLeanYaw, float& OutAimLeanPitch);
    void Get_LastDesiredWorldSpeed(float& OutSpeed);
    void Get_IsTurningInPlace(bool& OutFlag);
    void Get_IsMoving(bool& OutFlag);
    void Get_IsMovementInput(bool& OutFlag);
    void Get_FixedSpeed(float& OutSpeed);
    void Get_FixedDesiredDirection(float& OutDirection);
    void Get_DesiredDirection(float& OutDirection);
}; // Size: 0x28

class IAmbulatory_Character_Interface : public IInterface
{

    void StopWorldTurnInPlace();
    void StartWorldTurnInPlace(const FVector WorldDirection);
    void SprintStop();
    void SprintStart(TEnumAsByte<ESpeedModifierType::Type> SpeedModType);
    void SetUseSpeedModifier(bool bUseSpeedModifier);
    void SetTurnAssist(bool InFlag);
    void SetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier, TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority);
    void SetMovementSpeeds(float InMin, float InMax);
    void SetMountTransform(const FTransform& Transform);
    void SetMountNormal(const FVector& normal);
    void SetMobilityModeState(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState);
    void SetMobilityActionState(TEnumAsByte<EMobilityActionState::Type> InMobilityActionState, bool bSetTargetSpeed);
    void SetLandingType(TEnumAsByte<ELandingType::Type> InType);
    void SetJumpingType(TEnumAsByte<EJumpingType::Type> InType);
    void SetIsInIdle(const bool IsInIdle);
    void SetInWaterVolume(bool bInFlag);
    void SetDesiredDirection(const FVector InWorldDirection);
    void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType);
    void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType);
    void SetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier);
    void Set_ForceTurnAndFace(bool InFlag);
    void RevertSpeedMode(TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority);
    void RevertMobilityModeState();
    void RevertMobilityActionState(bool bSetTargetSpeed);
    void JumpStarted(class UAnimInstance* InAnimInstance);
    void JumpFinished(class UAnimInstance* InAnimInstance);
    void IsUsingSpeedModifier();
    void GetTargetSpeedModifier(TEnumAsByte<ETargetSpeedMode::Type>& OutState);
    void GetSpeedModifierType();
    void GetPreviousMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState);
    void GetMountTransform(FTransform& LedgeTransform);
    void GetMountNormal(FVector& LedgeNormal);
    void GetMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutMobilityModeState);
    void GetMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState);
    void GetLookAtTargetTracker();
    void GetLedgeTransform(FTransform& OutTransform);
    void GetLedgeNormal(FVector& OutVector);
    void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType);
    void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType);
    void GetIsMovementInput();
    void GetIsInIdle();
    void GetFaceTargetTracker();
    void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType);
    void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType);
    void GetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type>& OutState);
    void GetAimAtTargetTracker();
    void DestroyAttachedSceneComponent(class USceneComponent* InSceneComponent);
    void AttachSceneComponent(FTransform InTransform, FName InTag);
    void ApplyMobilityModeStateSpeeds(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState);
}; // Size: 0x28

class UAmbulatoryAnimTask : public UObject
{
}; // Size: 0x30

class UAmbulatoryAnimationAssetChooser : public UAblAnimationAssetChooser
{
}; // Size: 0x48

class UAmbulatoryHUDWidgetStyle : public USlateWidgetStyleContainerBase
{
    FAmbulatoryHUDStyle AmbulatoryHUDWidgetStyle;                                     // 0x0030 (size: 0x22C0)

}; // Size: 0x22F0

class UAmbulatoryTurnAssistAnimTask : public UAmbulatoryAnimTask
{
    bool bUseFixedDirection;                                                          // 0x0030 (size: 0x1)
    class UCurveFloat* TurnAssistCurve;                                               // 0x0038 (size: 0x8)
    class UCurveFloat* TurnAssistTimeMultiplier;                                      // 0x0040 (size: 0x8)
    FVector2D ResetTimerWithinRange;                                                  // 0x0048 (size: 0x8)

}; // Size: 0x58

class UAmbulatory_AnimInstance : public UAble_AnimInstance
{
    TEnumAsByte<EMobilityModeState::Type> MobilityModeState;                          // 0x0518 (size: 0x1)
    TEnumAsByte<EMobilityModeState::Type> PrevMobilityModeState;                      // 0x0519 (size: 0x1)
    bool bPartialBodyUseAbilitiesTest;                                                // 0x051A (size: 0x1)
    TEnumAsByte<EMobilityActionState::Type> MobilityActionState;                      // 0x051B (size: 0x1)
    TEnumAsByte<EMobilityActionState::Type> PrevMobilityActionState;                  // 0x051C (size: 0x1)
    TEnumAsByte<EJumpingType::Type> JumpType;                                         // 0x051D (size: 0x1)
    TEnumAsByte<ELandingType::Type> LandType;                                         // 0x051E (size: 0x1)
    TEnumAsByte<EAnimSpeedType::Type> AnimSpeedType;                                  // 0x051F (size: 0x1)
    TEnumAsByte<EAnimMechanicType::Type> AnimMechanicType;                            // 0x0520 (size: 0x1)
    TEnumAsByte<EClimbingLedgeState::Type> ClimbingLedgeState;                        // 0x0521 (size: 0x1)
    TEnumAsByte<EClimbingLadderState::Type> ClimbingLadderState;                      // 0x0522 (size: 0x1)
    float StrafeAngle;                                                                // 0x0524 (size: 0x4)
    bool IsMoving;                                                                    // 0x0528 (size: 0x1)
    bool IsAim;                                                                       // 0x0529 (size: 0x1)
    bool IsMovementInput;                                                             // 0x052A (size: 0x1)
    bool IsTurningInPlace;                                                            // 0x052B (size: 0x1)
    bool IsStrafing;                                                                  // 0x052C (size: 0x1)
    bool DesiredIsStrafing;                                                           // 0x052D (size: 0x1)
    bool ForceTurnAndFace;                                                            // 0x052E (size: 0x1)
    bool BlockedByWall;                                                               // 0x052F (size: 0x1)
    bool IsViewAlignedWithDesiredDirection;                                           // 0x0530 (size: 0x1)
    bool IsActorAlignedWithDesiredDirection;                                          // 0x0531 (size: 0x1)
    float LookAtDirection;                                                            // 0x0534 (size: 0x4)
    float DesiredDirection;                                                           // 0x0538 (size: 0x4)
    float InterpedDesiredDirection;                                                   // 0x053C (size: 0x4)
    float LastDesiredDirection;                                                       // 0x0540 (size: 0x4)
    float FixedDesiredDirection;                                                      // 0x0544 (size: 0x4)
    float StopTurnDirection;                                                          // 0x0548 (size: 0x4)
    float StartTurnDirection;                                                         // 0x054C (size: 0x4)
    float WalkRunLean;                                                                // 0x0550 (size: 0x4)
    float Speed;                                                                      // 0x0554 (size: 0x4)
    float FixedSpeed;                                                                 // 0x0558 (size: 0x4)
    float TrackingSpeed;                                                              // 0x055C (size: 0x4)
    float ShortStepTrackingSpeed;                                                     // 0x0560 (size: 0x4)
    float LastDesiredWorldSpeed;                                                      // 0x0564 (size: 0x4)
    float MaxSpeed;                                                                   // 0x0568 (size: 0x4)
    float PlayRate;                                                                   // 0x056C (size: 0x4)
    float DesiredForwardBodyLean;                                                     // 0x0570 (size: 0x4)
    float DesiredHorizontalBodyLean;                                                  // 0x0574 (size: 0x4)
    float DesiredBodyTurn;                                                            // 0x0578 (size: 0x4)
    float GameTimeAtStartMove;                                                        // 0x057C (size: 0x4)
    float GameTimeAtStopMove;                                                         // 0x0580 (size: 0x4)
    float AimLeanYaw;                                                                 // 0x0584 (size: 0x4)
    float AimLeanPitch;                                                               // 0x0588 (size: 0x4)
    float JumpHeight;                                                                 // 0x058C (size: 0x4)
    bool IsFlicked;                                                                   // 0x0590 (size: 0x1)
    bool IsOverridenForCinematic;                                                     // 0x0591 (size: 0x1)
    bool IsInIdle;                                                                    // 0x0592 (size: 0x1)
    float LookAtTargetPitch;                                                          // 0x0594 (size: 0x4)
    float LookAtTargetYaw;                                                            // 0x0598 (size: 0x4)
    FVector LookAtTargetLocation;                                                     // 0x059C (size: 0xC)
    bool HasLookAtTarget;                                                             // 0x05A8 (size: 0x1)
    FVector ImpactDirection;                                                          // 0x05AC (size: 0xC)
    bool bUsingStairsAnims;                                                           // 0x05B8 (size: 0x1)
    FWandCastInfo WandCastInfo;                                                       // 0x05BC (size: 0x1C)

    void WandCastInfo_ClearAttackCount();
    void SetWandCastInfo_PreWandCastState(TEnumAsByte<EPreWandCastState::Type> PreWandCastState);
    void SetWandCastInfo_AnticipationWandCastState(TEnumAsByte<EPreWandCastState::Type> AnticipationWandCastState);
    void SetStartMoveTimeToCurrentTime();
    void SetPlayerIKState(bool State);
    void SetNextWandCastType(TEnumAsByte<EWandCastType::Type> WandCastType);
    void SetLandingType(TEnumAsByte<ELandingType::Type> InType);
    void SetJumpingType(TEnumAsByte<EJumpingType::Type> InType);
    void SetIsViewAlignedWithDesiredDirection(bool InFlag);
    void SetIsAim(bool InIsAim);
    void SetIsActorAlignedWithDesiredDirection(bool InFlag);
    void SetIKStateWithEaseIn(bool State, float Delay, float EaseTime);
    void SetIKState(bool State);
    void SetGlobalIKState(bool State);
    void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType);
    void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType);
    void Set_WandCastMelee(const bool bInFlag);
    void Set_WalkRunLean(float InWalkRunLean);
    void Set_TrackingSpeed(float InSpeed);
    void Set_StopTurnDirection(float InDirection);
    void Set_StartTurnDirection(float InDirection);
    void Set_Speed(float InSpeed);
    void Set_ShortStepTrackingSpeed(float InSpeed);
    void Set_PlayRate(float InPlayRate);
    void Set_MobilityModeState(TEnumAsByte<EMobilityModeState::Type> InState);
    void Set_MobilityActionState(TEnumAsByte<EMobilityActionState::Type> InState);
    void Set_MaxSpeed(float InMaxSpeed);
    void Set_LookAtDirection(float InDirection);
    void Set_LastDesiredWorldSpeed(float InSpeed);
    void Set_IsTurningInPlace(bool InFlag);
    void Set_IsStrafing(bool InFlag);
    void Set_IsOverridenForCinematic(bool InFlag);
    void Set_IsMoving(bool InIsMoving);
    void Set_IsMovementInput(bool InFlag);
    void Set_ForceTurnAndFace(bool InFlag);
    void Set_FixedSpeed(float InSpeed);
    void Set_FixedDesiredDirection(float InDirection);
    void Set_DesiredHorizontalBodyLean(float InDesiredHorizontalBodyLean);
    void Set_DesiredForwardBodyLean(float InDesiredForwardBodyLean);
    void Set_DesiredDirection(float InDirection);
    void Set_DesiredBodyTurn(float InDesiredBodyTurn);
    void Set_AimLeanYaw(float InAimLeanYaw);
    void Set_AimLeanPitch(float InAimLeanPitch);
    void Revert_MobilityModeState();
    void Revert_MobilityActionState();
    void InitRootMotionModifierVectors();
    void GetWandCastInfo_AnticipationWandCastState();
    void GetPlayerIKState();
    void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType);
    void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType);
    void GetIKState();
    void GetGlobalIKState();
    void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType);
    void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType);
    void Get_WandCastMelee();
    void Get_WalkRunLean();
    void Get_StopTurnDirection(float& OutDirection);
    void Get_StartTurnDirection(float& OutDirection);
    void Get_Speed(float& OutSpeed);
    void Get_PrevMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState);
    void Get_PrevMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState);
    void Get_PlayRate(float& OutPlayRate);
    void Get_MobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState);
    void Get_MobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState);
    void Get_MaxSpeed(float& OutMaxSpeed);
    void Get_LookAtDirection(float& OutDirection);
    void Get_Lean(float& OutAimLeanYaw, float& OutAimLeanPitch);
    void Get_LastDesiredWorldSpeed(float& OutSpeed);
    void Get_IsTurningInPlace(bool& OutFlag);
    void Get_IsMoving(bool& InIsMoving);
    void Get_IsMovementInput(bool& OutFlag);
    void Get_FixedSpeed(float& OutSpeed);
    void Get_DesiredDirection(float& OutDirection);
    void AnimNotify_TurnAssistOn();
    void AnimNotify_TurnAssistOff();
    void AnimNotify_StartMoveBegin();
    void AnimNotify_SetStrafing();
    void AnimNotify_MoveEnd();
    void AnimNotify_MoveBegin();
    void AnimNotify_LeftIdle();
    void AnimNotify_LandingFinished();
    void AnimNotify_JumpStarted();
    void AnimNotify_JumpFinished();
    void AnimNotify_IdleBegin();
}; // Size: 0x5E0

class UAmbulatory_Data : public UDataAsset
{
    class UCurveFloat* IdleTurnAssistCurve;                                           // 0x0030 (size: 0x8)
    class UCurveFloat* TurnAssistCurve;                                               // 0x0038 (size: 0x8)
    class UCurveFloat* SpeedCurve;                                                    // 0x0040 (size: 0x8)
    class UCurveFloat* PlayRateCurve;                                                 // 0x0048 (size: 0x8)
    class UCurveFloat* CPS2SpeedCurve;                                                // 0x0050 (size: 0x8)
    TMap<TEnumAsByte<EMobilityModeState::Type>, FAmbulatory_MobilityMode> MobilityModes; // 0x0058 (size: 0x50)

}; // Size: 0xA8

class UAmbulatory_MovementComponent : public UAble_MovementComponent
{
    bool bOverridePhysWalking;                                                        // 0x0B48 (size: 0x1)
    bool bComputeDistanceToSurfaceWhenFalling;                                        // 0x0B49 (size: 0x1)
    FVector WindVelocity;                                                             // 0x0B4C (size: 0xC)
    float SuckHeight;                                                                 // 0x0B58 (size: 0x4)
    bool bAllowTransitionalImpulse;                                                   // 0x0B5C (size: 0x1)
    float AdditionalGravityScale;                                                     // 0x0B60 (size: 0x4)
    bool bUseNavMetricsForStepUp;                                                     // 0x0B64 (size: 0x1)
    bool bMitigateStuckFalling;                                                       // 0x0B65 (size: 0x1)
    bool bMitigateStuckPenetratingExtraMovementCapsule;                               // 0x0B66 (size: 0x1)
    bool bCanEverStepOutOfWater;                                                      // 0x0B67 (size: 0x1)
    bool bUseWaterSurfaceForStepUp;                                                   // 0x0B68 (size: 0x1)
    float SwimDepth;                                                                  // 0x0B6C (size: 0x4)
    float WaterDepth;                                                                 // 0x0B70 (size: 0x4)
    float WaterLevel;                                                                 // 0x0B74 (size: 0x4)
    float FluidFriction;                                                              // 0x0B78 (size: 0x4)
    float WaterTerminalVelocity;                                                      // 0x0B7C (size: 0x4)
    float FlowForceScale;                                                             // 0x0B80 (size: 0x4)
    bool bApplyMaxFlowForceLimit;                                                     // 0x0B84 (size: 0x1)
    float MaxFlowForce;                                                               // 0x0B88 (size: 0x4)
    bool bDisableSurfaceAcceleration;                                                 // 0x0B8C (size: 0x1)
    bool bSkipOverlaps;                                                               // 0x0B8D (size: 0x1)
    FAvaRootMotionWarper AvaRootMotionWarper;                                         // 0x0DE0 (size: 0x78)
    class UAblAbilityComponent* AbleAbilityComponent;                                 // 0x0E68 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0E70 (size: 0x8)
    FRotator AnimRootMotionAngularVelocity;                                           // 0x0E78 (size: 0xC)

    void ZeroVelocity();
    void ZeroLinearVelocity();
    void UpdateSharedContinuousImpulse(FSharedContinuousImpulseHelper ImpulseContainer, const FVector& InImpulse, bool bInIgnoreMass);
    void SetSharedContinuousLinearImpulse(const FVector& InImpulse);
    void SetFrictionOverride(const float InFrictionOverride);
    void SetFallImpulse(const FVector& Impulse);
    void SetAllowTransitionalImpulse(bool bFlag);
    void HermesBindSurfaceTypeChanged(FHermesBindSurfaceTypeChangedDelegate_SurfaceTypeChanged Delegate_SurfaceTypeChanged, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void GetSurfaceIncline();
    void GetFallLineFlat();
    void GetFallLine();
    void GetFallAlongSurfaceDistance();
    void GetCurrentSurfaceType();
    void GetAdditiveToRootMotionVelocity();
    void ComputeSurfaceAccelerationDirection(bool& bFlatGround);
    void ClearTransitionalImpulse();
    void ClearSharedContinuousImpulse(FSharedContinuousImpulseHelper ImpulseContainer);
    void ClearLastSurfaceType();
    void ClearAdditiveToRootMotionVelocity();
    void AddToRootMotionVelocity(const FVector InAdditiveToRootMotionVelocity);
}; // Size: 0xFB0

class UAmbulatory_TurnAssistOffNotify : public UAnimNotifyState
{
}; // Size: 0x30

class UAnimNotifyState_AvaMotionWarp : public UAnimNotifyState
{
    class UAvaMotionWarpingModifierConfig* RootMotionModifierConfig;                  // 0x0030 (size: 0x8)

    void AddMotionWarpModifier(FAvaRootMotionWarper& InMotionWarper, class UAvaMotionWarpWindowFinder* InWindowFinder, class UAnimSequenceBase* InAnimation, float StartTime, float EndTime);
}; // Size: 0x38

class UAnimNotify_MotionTableEvent : public UAnimNotify
{
    FName Name;                                                                       // 0x0038 (size: 0x8)

}; // Size: 0x40

class UAvaEmptyMotionWarpWindowFinder : public UAvaMotionWarpWindowFinder
{
}; // Size: 0x38

class UAvaMotionWarpWindowFinder : public UObject
{
}; // Size: 0x38

class UAvaMotionWarpingModifierConfig : public UObject
{
}; // Size: 0x28

class UAvaMotionWarpingModifierConfig_Scale : public UAvaMotionWarpingModifierConfig
{
    FVector Scale;                                                                    // 0x0028 (size: 0xC)

    void AddRootMotionModifierScale(FAvaRootMotionWarper& InMotionWarper, class UAvaMotionWarpWindowFinder* InWindowFinder, const class UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FVector InScale);
}; // Size: 0x38

class UAvaMotionWarpingModifierConfig_SkewWarp : public UAvaMotionWarpingModifierConfig_Warp
{

    void AddMotionWarpingModifierSkewWarp(FAvaRootMotionWarper& InMotionWarper, class UAvaMotionWarpWindowFinder* InWindowFinder, const class UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FName InSyncPointName, bool bInWarpTranslation, bool bInIgnoreZAxis, bool bInWarpRotation, EMotionWarpRotationType InRotationType, float InWarpRotationTimeMultiplier);
}; // Size: 0x40

class UAvaMotionWarpingModifierConfig_Warp : public UAvaMotionWarpingModifierConfig
{
    FName SyncPointName;                                                              // 0x0028 (size: 0x8)
    bool bWarpTranslation;                                                            // 0x0030 (size: 0x1)
    bool bDisallowHorizontalStretching;                                               // 0x0031 (size: 0x1)
    bool bDisallowHorizontalSquishing;                                                // 0x0032 (size: 0x1)
    bool bIgnoreZAxis;                                                                // 0x0033 (size: 0x1)
    bool bWarpRotation;                                                               // 0x0034 (size: 0x1)
    EMotionWarpRotationType RotationType;                                             // 0x0035 (size: 0x1)
    float WarpRotationTimeMultiplier;                                                 // 0x0038 (size: 0x4)

    void AddRootMotionModifierSimpleWarp(FAvaRootMotionWarper& InMotionWarper, class UAvaMotionWarpWindowFinder* InWindowFinder, const class UAnimSequenceBase* InAnimation, float InStartTime, float InEndTime, FName InSyncPointName, bool bInWarpTranslation, bool bInDisallowHorizontalStretching, bool bInDisallowHorizontalSquishing, bool bInIgnoreZAxis, bool bInWarpRotation, EMotionWarpRotationType InRotationType, float InWarpRotationTimeMultiplier);
}; // Size: 0x40

class UCurveClip : public UCurveBase
{
    FRichCurve TimeToPhaseCurve;                                                      // 0x0030 (size: 0x80)
    FRichCurve PhaseToTimeCurve;                                                      // 0x00B0 (size: 0x80)
    FRichCurve FootPlantsCurve;                                                       // 0x0130 (size: 0x80)
    FRichCurve VelocityCurves;                                                        // 0x01B0 (size: 0x180)
    FRichCurve AccelerationCurves;                                                    // 0x0330 (size: 0x180)

    void GetVelocity(float InTime);
    void GetFootPlants(float InTime);
    void GetAcceleration(float InTime);
}; // Size: 0x4B0

class UFacialAnimationAnimNotifyState : public UAnimNotifyState
{
    FFacialAnimation FacialAnimation;                                                 // 0x0030 (size: 0x30)
    EManagedFacialAnimationPriority FacialAnimationPriority;                          // 0x0060 (size: 0x1)

}; // Size: 0xB8

class UFacialEmotionAnimNotifyState : public UAnimNotifyState
{
    EFacialEmotion FacialEmotion;                                                     // 0x0030 (size: 0x1)
    float TransitionTime;                                                             // 0x0034 (size: 0x4)
    EManagedFacialEmotionPriority FacialEmotionPriority;                              // 0x0038 (size: 0x1)
    FGameplayTagContainer AnimTags;                                                   // 0x0040 (size: 0x20)

}; // Size: 0xB0

class UFacialEmotionInstanceData : public UObject
{
}; // Size: 0x28

class UFootPlantAnimNotify : public UAnimNotify
{
    FName NotifyName;                                                                 // 0x0038 (size: 0x8)
    FName ImpactTypeName;                                                             // 0x0040 (size: 0x8)
    EFootPlantEnum FootPlant;                                                         // 0x0048 (size: 0x1)
    bool bRegenerateOnCreatePhaseCurve;                                               // 0x0049 (size: 0x1)
    bool bIgnoreFootPlant;                                                            // 0x004A (size: 0x1)
    float NotifyTime;                                                                 // 0x004C (size: 0x4)
    float TimeID;                                                                     // 0x0050 (size: 0x4)
    float AudioMaxDistanceToListener;                                                 // 0x0054 (size: 0x4)

}; // Size: 0x60

class UFootPlantEffects : public UObject
{
    FFootPlantEffectsFootPlantOccurredDelegate FootPlantOccurredDelegate;             // 0x0028 (size: 0x10)
    void FootPlantOccurred(FVector FootLocation, FRotator FootRotator);
    class UDataTable* SurfaceTypeToVFXTable;                                          // 0x0038 (size: 0x8)
    class UParticleSystem* TestVFX;                                                   // 0x0040 (size: 0x8)

}; // Size: 0x50

class UMotionTable : public UDataAsset
{
    TMap<FName, FMotionTableState> StateData;                                         // 0x0030 (size: 0x50)
    TMap<FName, FMotionTableEvent> EventData;                                         // 0x0080 (size: 0x50)
    TMap<FString, FName> AliasStateNameMap;                                           // 0x00D0 (size: 0x50)
    TSet<FString> AliasesWithVariations;                                              // 0x0120 (size: 0x50)
    TMap<FString, FName> AnimationStateNameMap;                                       // 0x0170 (size: 0x50)

    void HasStateTransition(FName InStartState, FName InEndState);
    void HasEventTransition(FName InEventName, FName InStartState);
    void GetVariationStateNameFromAnimation(FString InAnimationName);
    void GetTravelDistanceToState(float InTimeToReachState, FName InEndState, FName InStartState, float InCycleTime);
    void GetTravelDistanceToEvent(float InTimeToReachEvent, FName InEventName, FName InStartState, float InCycleTime);
    void GetTimeToReachEventBefore(float InTimeToReachEvent, FName InEventName, FName InStartState, float InCycleTime);
    void GetTimeToReachEvent(FName InEventName, FName InStartState, float InCycleTime);
    void GetTimeToReachEndStateBefore(float InTimeToReachEndState, FName InEndState, FName InStartState, float InCycleTime);
    void GetTimeToReachEndState(FName InEndState, FName InStartState, float InCycleTime);
    void GetStateTransitionTravelDistance(FName InStartState, FName InEndState);
    void GetStateTransitionDuration(FName InStartState, FName InEndState);
    void GetStateNameFromAlias(FString InAliasedStateName);
    void GetStateContainingEvent(FName InEventName, FName InStartState);
    void GetNearestTimeToReachEvent(float InTimeToReachEvent, FName InEventName, FName InStartState, float InCycleTime);
    void GetNearestTimeToReachEndState(float InTimeToReachEndState, FName InEndState, FName InStartState, float InCycleTime);
    void GetEventTransitionTravelDistance(FName InEventName, FName InStartState);
    void GetEventFollowThroughTravelDistance(FName InEventName, FName InStartState);
    void GetEventFollowThroughDuration(FName InEventName, FName InStartState);
    void GetEventCycleTime(FName InEventName, FName InStartState);
    void AliasHasVariations(FString InAliasedStateName);
}; // Size: 0x1C0

class UMotionWarpingUtilities : public UBlueprintFunctionLibrary
{

    void MakeMotionWarpingSyncPoint(FVector Location, FRotator Rotation);
    void ExtractRootMotionFromAnimation(const class UAnimSequenceBase* Animation, float StartTime, float EndTime);
    void BreakMotionWarpingSyncPoint(const FAvaMotionWarpingSyncPoint& SyncPoint, FVector& Location, FRotator& Rotation);
}; // Size: 0x28

class UMovementPredictionComponent : public UActorComponent
{
    FMovementPredictionSettings Settings;                                             // 0x00D0 (size: 0x34)
    class UMotionTable* MotionTable;                                                  // 0x0108 (size: 0x8)
    bool bEnableEventMatching;                                                        // 0x0110 (size: 0x1)
    TMap<EMovementSensorType, FMovementEventData> MovementEventData;                  // 0x0118 (size: 0x50)
    float MovementWarpingStrength;                                                    // 0x0168 (size: 0x4)
    float SteeringCorrectionStrength;                                                 // 0x016C (size: 0x4)
    FRuntimeFloatCurve SteeringCorrectionWeightOverTime;                              // 0x0170 (size: 0x88)
    FRuntimeFloatCurve FlightSteeringYawCorrectionWeightOverTime;                     // 0x01F8 (size: 0x88)
    FRuntimeFloatCurve FlightSteeringPitchCorrectionWeightOverTime;                   // 0x0280 (size: 0x88)
    bool bDebugDrawMotionEvents;                                                      // 0x0308 (size: 0x1)

    void TriggerMovementEvent(EMovementSensorType InType);
    void SetMovementState(FName InState);
    void IsLastEventFollowThroughComplete();
    void GetTimeToEventTransition(FName InEventName, float& OutTimeUntilTransition);
    void GetSteeringCorrectionAngle();
    void GetPredictedUncorrectedTransform(const float InTimeFromNow);
    void GetPredictedTransform(const float InTimeFromNow);
    void GetNextSensorInfoOfTypes(const TArray<EMovementSensorType>& SensorTypes, float InTimeFromNow, FMovementSensorInfo& OutSensorInfo);
    void GetNextSensorInfo(EMovementSensorType SensorType, float InTimeFromNow, FMovementSensorInfo& OutSensorInfo);
    void GetNextBlockingCollision(float InGlancingAngleThresholdDegrees, FMovementSensorInfo& OutSensorInfo);
    void GetMovementState();
    void GetMovementEventTarget(EMovementSensorType& OutType, float& OutTimeToEvent);
    void GetMovementAnimTime();
    void GetFlightSteeringCorrectionAngles(const FRotator& InInputRotation);
    void GetEventFollowThroughAnimTime(FName InEventName, FName InCurrentState, float& OutAnimTime);
    void GetEventAnimTime(FName InEventName, FName InCurrentState, float& OutAnimTime);
}; // Size: 0x4C0

class USpeedModeTracker : public UObject
{

    void SetTargetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> InSpeedMode, TEnumAsByte<ETargetSpeedPriority::Type> InPriority, bool bBroadcastChange);
    void SetBaseTargetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> InSpeedMode);
    void GetTargetSpeedMode();
    void GetBaseTargetSpeedMode();
    void ClearTargetSpeedMode(TEnumAsByte<ETargetSpeedPriority::Type> InPriority, bool bBroadcastChange);
}; // Size: 0x88

class UTargetTracker : public UObject
{
    FTargetTrackerNotifyOfNewBestTarget NotifyOfNewBestTarget;                        // 0x0028 (size: 0x10)
    void TargetHasNewBestTarget(TEnumAsByte<ETargetType::Type> NewTargetType, TEnumAsByte<ETargetID::Type> NewTargetID);
    FTargetTrackerNotifyTargetListIsNowEmpty NotifyTargetListIsNowEmpty;              // 0x0038 (size: 0x10)
    void TargetListIsNowEmpty(TEnumAsByte<ETargetType::Type> LastTargetType, TEnumAsByte<ETargetID::Type> LastTargetID);
    TMap<TEnumAsByte<ETargetID::Type>, UTargetTypeBase*> Targets;                     // 0x0048 (size: 0x50)

    void RemoveTargetByPtr(TEnumAsByte<ETargetID::Type> InTargetID, class UTargetTypeBase* InTargetToRemove);
    void RemoveTarget(TEnumAsByte<ETargetID::Type> InTargetID, bool bCheckForEmptyList);
    void IsTargetListEmptyThisFrame();
    void GetTargets();
    void GetTargetLocation(TEnumAsByte<ETargetID::Type> InTargetID);
    void GetTargetByID(TEnumAsByte<ETargetID::Type> InTargetType);
    void GetTargetActor(TEnumAsByte<ETargetID::Type> InTargetID);
    void GetComputedPriority(TEnumAsByte<ETargetID::Type> InTargetID);
    void GetBestTargetID();
    void GetBestTarget();
    void ComputeTargetLocation(FVector ProjectFromLocation, float ProjectDistance);
    void ComputeDirectionToTargetOfType(const FVector SourceLocation, TEnumAsByte<ETargetID::Type> InTargetID, bool bFlattenInXYPlane, bool bNormalize);
    void ComputeDirection(const FVector SourceLocation, bool bFlattenInXYPlane, bool bNormalize);
    void ComputeCameraDirection(class AActor* InActor, bool bFlattenInXYPlane);
    void AnyValidTargetsByType(TEnumAsByte<ETargetType::Type> InTargetType);
    void AnyValidTargetsByID(TEnumAsByte<ETargetID::Type> InTargetID);
    void AnyValidTargets();
    void AddTarget_StaticWorldDirection(FVector InStaticWorldDirection, TEnumAsByte<ETargetID::Type> InTargetID);
    void AddTarget_Location(FVector InTargetLocation, TEnumAsByte<ETargetID::Type> InTargetID);
    void AddTarget_DesiredDirection(TEnumAsByte<ETargetID::Type> InTargetID);
    void AddTarget_Custom(TSubclassOf<class UTargetTypeBase> TargetClass, TEnumAsByte<ETargetID::Type> InTargetID);
    void AddTarget_CameraDirection(TEnumAsByte<ETargetID::Type> InTargetID);
    void AddTarget_ActorWithOffset(class AActor* InTargetActor, const FVector& InTargetOffset, TEnumAsByte<ETargetID::Type> InTargetID);
    void AddTarget_Actor(class AActor* InTargetActor, TEnumAsByte<ETargetID::Type> InTargetID);
}; // Size: 0xA8

class UTargetTypeActor : public UTargetTypeBase
{

    void SetTargetActor(class AActor* InTargetActor);
    void SetSocketName(FName InSocketName);
    void SetActorOffset(FVector InActorOffset);
    void GetTargetActor();
    void GetSocketName();
    void GetActorOffset();
}; // Size: 0x60

class UTargetTypeBase : public UObject
{

    void SetExpirationTime(float InExpirationTime);
    void SetComputedPriority(float InPriority);
    void GetTargetType();
    void GetExpirationTime();
    void GetComputedPriority();
}; // Size: 0x38

class UTargetTypeCamera : public UTargetTypeBase
{

    void SetPlayerCameraManager(class APlayerCameraManager* InPlayerCameraManager);
    void GetPlayerCameraManager();
}; // Size: 0x40

class UTargetTypeDesiredDirection : public UTargetTypeBase
{
}; // Size: 0x38

class UTargetTypeLocation : public UTargetTypeBase
{

    void SetTargetLocation(FVector InTargetLocation);
    void GetTargetLocation();
}; // Size: 0x48

class UTargetTypeStaticWorldDirection : public UTargetTypeBase
{

    void SetStaticWorldDirection(FVector InStaticWorldDirection);
}; // Size: 0x48

class UTraversalSettings : public UDataAsset
{
    FTraversalDetectionSettings GroundTraversalSettings;                              // 0x0030 (size: 0x50)
    FTraversalDetectionSettings JumpFallTraversalSettings;                            // 0x0080 (size: 0x50)
    FTraversalMetricsSettings MetricsSettings;                                        // 0x00D0 (size: 0x30)
    FTraversalSnappingSettings SnappingSettings;                                      // 0x0100 (size: 0xD8)
    FTraversalSwimDiveSettings SwimDiveSettings;                                      // 0x01D8 (size: 0x28)
    FTraversalLadderSettings LadderSettings;                                          // 0x0200 (size: 0x24)
    FTraversalDropDownSettings DropDownSettings;                                      // 0x0224 (size: 0x14)

}; // Size: 0x238

#endif
