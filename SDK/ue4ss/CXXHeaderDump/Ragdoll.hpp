#ifndef UE4SS_SDK_Ragdoll_HPP
#define UE4SS_SDK_Ragdoll_HPP

#include "Ragdoll_enums.hpp"

struct FAudioLayerBehaviorState
{
}; // Size: 0x18

struct FAuthoredImpact
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    EImpactReactionStrength ReactionStrength;                                         // 0x0008 (size: 0x1)
    TArray<FName> AffectedBodies;                                                     // 0x0010 (size: 0x10)
    TArray<FName> ImpactedBodies;                                                     // 0x0020 (size: 0x10)
    FVector ImpactDirection;                                                          // 0x0030 (size: 0xC)
    FVector ImpactLocationLocal;                                                      // 0x003C (size: 0xC)
    float ImpactMaxYaw;                                                               // 0x0048 (size: 0x4)
    float ImpactMaxPitch;                                                             // 0x004C (size: 0x4)
    float ImpactVariationYaw;                                                         // 0x0050 (size: 0x4)
    float ImpactVariationPitch;                                                       // 0x0054 (size: 0x4)
    float ImpactStrengthMin;                                                          // 0x0058 (size: 0x4)
    float ImpactStrengthMax;                                                          // 0x005C (size: 0x4)
    float ImpactDuration;                                                             // 0x0060 (size: 0x4)
    float ImpactEaseInDuration;                                                       // 0x0064 (size: 0x4)
    float BlendBackDelay;                                                             // 0x0068 (size: 0x4)
    float BlendBackDuration;                                                          // 0x006C (size: 0x4)
    bool bUseGivenImpactStength;                                                      // 0x0070 (size: 0x1)

}; // Size: 0x78

struct FGetupAnimationProfile
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<FGameplayTagContainer> GetupAnimationTags;                                 // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FPhysicsForceAndTorquePD
{
    FPhysicsPD VerticalForce;                                                         // 0x0000 (size: 0xC)
    FPhysicsPD HorizontalForce;                                                       // 0x000C (size: 0xC)
    FPhysicsPD Torque;                                                                // 0x0018 (size: 0xC)

}; // Size: 0x24

struct FPhysicsPD
{
    float Stiffness;                                                                  // 0x0000 (size: 0x4)
    float Damping;                                                                    // 0x0004 (size: 0x4)
    float Max;                                                                        // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FPhysicsPoseDrivingConfig
{
    TMap<FName, FPhysicsVirtualForcePD> VirtualForces;                                // 0x0000 (size: 0x50)
    float GravityCompensation;                                                        // 0x0050 (size: 0x4)

}; // Size: 0x58

struct FPhysicsVirtualForcePD
{
    FPhysicsPD PD;                                                                    // 0x0000 (size: 0xC)
    FVector ForceLocationLocal;                                                       // 0x000C (size: 0xC)
    float GravityCompensation;                                                        // 0x0018 (size: 0x4)
    int32 Depth;                                                                      // 0x001C (size: 0x4)
    EPhysicsVirtualForceApplication Application;                                      // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FRagdollAudioBehaviorLayer
{
    FName LayerName;                                                                  // 0x0000 (size: 0x8)
    TArray<URagdollAudioBehavior*> AudioBehaviors;                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FRagdollBodyAttachment
{
    FName AttachBoneName;                                                             // 0x0000 (size: 0x8)
    TArray<FName> AttachBodyNames;                                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FRagdollBodyConstraintsConfig
{
    TSet<FName> ConstrainedBodies;                                                    // 0x0000 (size: 0x50)
    float EaseInDuration;                                                             // 0x0050 (size: 0x4)

}; // Size: 0x58

struct FRagdollControlPostAnimationTickFunction : public FTickFunction
{
}; // Size: 0x48

struct FRagdollGetupOptions
{
    FRagdollState RequiredState;                                                      // 0x0000 (size: 0x30)
    FName TargetGetupProfile;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FRagdollPhysicsBodyPredicate
{
    class UPhysicsAsset* WhenPhysicsAsset;                                            // 0x0000 (size: 0x8)
    TArray<FName> IncludedPhysicBodyBones;                                            // 0x0008 (size: 0x10)
    TArray<FName> ExcludedPhysicBodyBones;                                            // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FRagdollPoseState
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    TArray<FRagdollUprightRange> PoseMatches;                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FRagdollSensoryBehavior
{
    ERagdollSensoryBehaviorEnum Relativity;                                           // 0x0000 (size: 0x1)
    class URagdollBehavior* Behavior;                                                 // 0x0008 (size: 0x8)
    bool status;                                                                      // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FRagdollSensoryCollision
{
    float ImpactImpulseMin;                                                           // 0x0000 (size: 0x4)
    float ImpactImpulseMax;                                                           // 0x0004 (size: 0x4)
    bool IfOutOfRange;                                                                // 0x0008 (size: 0x1)
    bool RequireNormalToWorldUpRealitiveRange;                                        // 0x0009 (size: 0x1)
    float NormalToWorldUpAngleMin;                                                    // 0x000C (size: 0x4)
    float NormalToWorldUpAngleMax;                                                    // 0x0010 (size: 0x4)
    TArray<FRagdollPhysicsBodyPredicate> PhysicsBodyRequirements;                     // 0x0018 (size: 0x10)
    bool status;                                                                      // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FRagdollSensoryRange
{
    ERagdollSensoryRangeValueEnum SensoryValue;                                       // 0x0000 (size: 0x1)
    float Min;                                                                        // 0x0004 (size: 0x4)
    float Max;                                                                        // 0x0008 (size: 0x4)
    bool IfOutOfRange;                                                                // 0x000C (size: 0x1)

}; // Size: 0x10

struct FRagdollSensoryStatus
{
    ERagdollSensoryStatusValueEnum SensoryValue;                                      // 0x0000 (size: 0x1)
    bool status;                                                                      // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FRagdollState
{
    TArray<URagdollSensoryState*> RequiredAll;                                        // 0x0000 (size: 0x10)
    TArray<URagdollSensoryState*> RequiredAny;                                        // 0x0010 (size: 0x10)
    TArray<URagdollSensoryState*> RequiredNone;                                       // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FRagdollUprightRange
{
    ERagdollBodyLineUprightEnum CompareWorldUpTo;                                     // 0x0000 (size: 0x1)
    float Min;                                                                        // 0x0004 (size: 0x4)
    float Max;                                                                        // 0x0008 (size: 0x4)

}; // Size: 0xC

class ABakedRagdollPoseActor : public AActor
{
    class UBakedRagdollPoseComponent* BakedPoseComponent;                             // 0x0248 (size: 0x8)
    TWeakObjectPtr<class USkeletalMeshComponent> SkelMeshComponent;                   // 0x0250 (size: 0x8)
    class AActor* ActorConstrainedToUs;                                               // 0x0268 (size: 0x8)

    void HandleOnActorHit(class AActor* SelfActor, class AActor* OtherActor, FVector ImpulseNormal, const FHitResult& HitReslt);
}; // Size: 0x270

class UBakedRagdollPoseComponent : public UPrimitiveComponent
{
    class UBodySetup* RagdollPoseBodySetup;                                           // 0x0480 (size: 0x8)

}; // Size: 0x490

class URagdollAudioBehavior : public URagdollBehaviorBase
{
    class UAvaAudioDialogueEvent* Event;                                              // 0x00C0 (size: 0x8)
    bool StopOnExit;                                                                  // 0x00C8 (size: 0x1)
    bool AlwaysInterrupt;                                                             // 0x00C9 (size: 0x1)
    TArray<URagdollAudioBehavior*> CanInterruptAudioBehaviors;                        // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class URagdollAudioBehaviorProfile : public UDataAsset
{
    TArray<FRagdollAudioBehaviorLayer> BehaviorLayers;                                // 0x0030 (size: 0x10)

}; // Size: 0x40

class URagdollBehavior : public URagdollBehaviorBase
{
    TArray<URagdollBehavior*> ExitToBehaviors;                                        // 0x00C0 (size: 0x10)
    bool AllowGetup;                                                                  // 0x00D0 (size: 0x1)
    ERagdollCOMLocationDrivingMode COMLocationDriveMode;                              // 0x00D1 (size: 0x1)
    ERagdollCOMRotationDrivingMode COMRotationDriveMode;                              // 0x00D2 (size: 0x1)
    ERagdollDriveAnimEnum DriveAnimationMode;                                         // 0x00D3 (size: 0x1)
    FGameplayTagContainer DriveToAnimationTags;                                       // 0x00D8 (size: 0x20)
    bool ForceAnimResetIfPriorAnimDrivesToSameTags;                                   // 0x00F8 (size: 0x1)
    ERagdollPoseDrivingMode PoseDriveMode;                                            // 0x00F9 (size: 0x1)
    float PoseDriveBlendTime;                                                         // 0x00FC (size: 0x4)
    class UCurveFloat* StrengthOverTime;                                              // 0x0100 (size: 0x8)
    float StrengthBlendInTime;                                                        // 0x0108 (size: 0x4)
    bool CommitToGetupPose;                                                           // 0x010C (size: 0x1)
    bool EndBehavior;                                                                 // 0x010D (size: 0x1)
    bool AllowRemoval;                                                                // 0x010E (size: 0x1)
    bool AllowHibrnate;                                                               // 0x010F (size: 0x1)
    bool ForceFreezeInPlace;                                                          // 0x0110 (size: 0x1)

}; // Size: 0x118

class URagdollBehaviorBase : public UDataAsset
{
    FRagdollState RequireStatesAlways;                                                // 0x0030 (size: 0x30)
    FRagdollState RequireStatesToEnter;                                               // 0x0060 (size: 0x30)
    FRagdollState RequireStatesToMantain;                                             // 0x0090 (size: 0x30)

}; // Size: 0xC0

class URagdollBehaviorComponent : public UActorComponent
{
    class URagdollBehaviorConfigAsset* Config;                                        // 0x00D0 (size: 0x8)
    FRagdollBehaviorComponentOnRagdollHitActor OnRagdollHitActor;                     // 0x00D8 (size: 0x10)
    void OnRagdollHitActorEventSignature(class AActor* HitActor, const FVector& NormalImpulse, const FHitResult& HitResult);
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x00F0 (size: 0x8)
    class URagdollControlComponent* RagdollControlComponent;                          // 0x00F8 (size: 0x8)
    class URagdollBehavior* CurBehavior;                                              // 0x0100 (size: 0x8)
    class URagdollBehavior* PriorBehavior;                                            // 0x0108 (size: 0x8)
    class URagdollRecoveryAssistBehavior* CurRecoveryAssistBehavior;                  // 0x0170 (size: 0x8)
    class URagdollRecoveryAssistBehavior* PriorRecoveryAssistBehavior;                // 0x0178 (size: 0x8)

    void SetSkeletalMeshComponent(class USkeletalMeshComponent* InSkeletalMeshComponent);
    void OnActorHit(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
    void IsSensoryStateStatisfied(FName targetSensoryState);
    void IsPoseStateStatisfied(FName targetPose);
    void IsGetupAllowed();
    void HasValidSetup();
    void DoAudioBehaviorChangeEvent(FAudioLayerBehaviorState& rLayerState);
}; // Size: 0x1E8

class URagdollBehaviorConfigAsset : public UDataAsset
{
    class URagdollBehaviorProfile* BehaviorProfile;                                   // 0x0030 (size: 0x8)
    class URagdollAudioBehaviorProfile* AudioBehaviorProfile;                         // 0x0038 (size: 0x8)
    class URagdollRecoveryAssistBehaviorProfile* RecoveryAssistBehaviorProfile;       // 0x0040 (size: 0x8)
    TArray<FRagdollGetupOptions> GetupAnimationTagStateFilter;                        // 0x0048 (size: 0x10)
    FName RagdollShoulderLeftName;                                                    // 0x0058 (size: 0x8)
    FName RagdollShoulderRightName;                                                   // 0x0060 (size: 0x8)
    FName RagdollHipsLeftName;                                                        // 0x0068 (size: 0x8)
    FName RagdollHipsRightName;                                                       // 0x0070 (size: 0x8)
    FName RagdollSpineLowerBoneName;                                                  // 0x0078 (size: 0x8)
    FName RagdollSpineUpperBoneName;                                                  // 0x0080 (size: 0x8)
    TArray<FRagdollPoseState> IdentifiablePoseStates;                                 // 0x0088 (size: 0x10)
    uint32 NavigationLayer;                                                           // 0x0098 (size: 0x4)
    float MinMoveDist2DRetestNavPosition;                                             // 0x009C (size: 0x4)
    float MaxGroundTestDistance;                                                      // 0x00A0 (size: 0x4)

}; // Size: 0xA8

class URagdollBehaviorProfile : public UDataAsset
{
    TArray<URagdollBehavior*> Behaviors;                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class URagdollControlComponent : public UActorComponent
{
    class URagdollControlConfig* Config;                                              // 0x00D0 (size: 0x8)
    TSubclassOf<class URagdollBehaviorComponent> RagdollBehaviorClass;                // 0x00D8 (size: 0x8)
    class URagdollBehaviorConfigAsset* RagdollBehaviorConfig;                         // 0x00E0 (size: 0x8)
    FRagdollControlComponentOnBakedRigidBodyAttachedEvent OnBakedRigidBodyAttachedEvent; // 0x00E8 (size: 0x10)
    void OnRagdollControlEventSignature();
    FRagdollControlComponentOnBakedRigidbodyRemovedEvent OnBakedRigidbodyRemovedEvent; // 0x00F8 (size: 0x10)
    void OnRagdollControlEventSignature();
    FRagdollControlComponentOnFullRagdollStartEvent OnFullRagdollStartEvent;          // 0x0108 (size: 0x10)
    void OnRagdollControlEventSignature();
    FRagdollControlComponentOnFullRagdollEndEvent OnFullRagdollEndEvent;              // 0x0118 (size: 0x10)
    void OnRagdollControlEventSignature();
    FRagdollControlPostAnimationTickFunction PostAnimationTickFunction;               // 0x0148 (size: 0x48)
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0190 (size: 0x8)
    class URagdollBehaviorComponent* RagdollBehaviorComponent;                        // 0x0198 (size: 0x8)

    void StartReaction();
    void StartImpactReaction(EImpactReactionStrength InReactionStrength, const FVector& InWorldLocation, const FVector& InWorldDirection, const float InWorldImpactStrength);
    void ShowImpactReaction(EImpactReactionStrength InReactionStrength, const FVector& InWorldLocation, const FVector& InWorldDirection, const float InWorldImpactStrength);
    void SetSkeletalMeshComponent(class USkeletalMeshComponent* InSkeletalMeshComponent);
    void SetPoseDrivingMode(ERagdollPoseDrivingMode InPoseDrivingMode, float InBlendDuration);
    void SetOwnerResurrected();
    void SetOwnerIsDead();
    void SetInWater(bool bInWater);
    void SetCOMDrivingModes(ERagdollCOMLocationDrivingMode InLocationDrivingMode, ERagdollCOMRotationDrivingMode InRotationDrivingMode);
    void SetBodyConstraintContext(FName InContextName, bool bInEnable);
    void RemoveBakedRigidbody();
    void IsFullRagdoll();
    void IsBakedToRigidbody();
    void HasValidSetup();
    void ForcePopOutOfRagdollImmediately();
    void DisallowBlendingOutOfRagdollUntilForced();
    void DisableCcd();
    void DeepFreezeWithActor(class AActor* InActor, const FName InCollisionProfile);
    void CanGetup();
    void BlendBack(bool bInStationaryCapsuleWhileBlending, float InBlendDurationOverride);
    void AttachBakedRigidbody();
}; // Size: 0x580

class URagdollControlConfig : public UDataAsset
{
    FName RagdollMeshCollisionProfile;                                                // 0x0030 (size: 0x8)
    FName RagdollMeshCollisionProfileAlive;                                           // 0x0038 (size: 0x8)
    FName RagdollCapsuleCollisionProfile;                                             // 0x0040 (size: 0x8)
    FName NonRagdollMeshCollisionProfile;                                             // 0x0048 (size: 0x8)
    FName NonRagdollCapsuleCollisionProfile;                                          // 0x0050 (size: 0x8)
    FName BakedRagdollCollisionProfile;                                               // 0x0058 (size: 0x8)
    FName BakedMeshCollisionProfile;                                                  // 0x0060 (size: 0x8)
    TMap<ERagdollPoseDrivingMode, FPhysicsPoseDrivingConfig> PoseDrivingProfiles;     // 0x0068 (size: 0x50)
    float TargetPoseInterpSpeed;                                                      // 0x00B8 (size: 0x4)
    bool bCcdAlwaysOn;                                                                // 0x00BC (size: 0x1)
    bool bSweepCapsule;                                                               // 0x00BD (size: 0x1)
    bool bAdjustConstraintsToTargetPose;                                              // 0x00BE (size: 0x1)
    TMap<FName, FRagdollBodyConstraintsConfig> ContextualBodyConstraints;             // 0x00C0 (size: 0x50)
    float ArtificialGravityScale;                                                     // 0x0110 (size: 0x4)
    TArray<FAuthoredImpact> AuthoredImpacts;                                          // 0x0118 (size: 0x10)
    TArray<FName> BodiesForPoseMatching;                                              // 0x0128 (size: 0x10)
    float GetupBlendDuration;                                                         // 0x0138 (size: 0x4)
    float GetupBlendDelay;                                                            // 0x013C (size: 0x4)
    float InWaterRecoveryDelay;                                                       // 0x0140 (size: 0x4)
    bool bCanGetupFromGround;                                                         // 0x0144 (size: 0x1)
    bool bCanRecoverInAir;                                                            // 0x0145 (size: 0x1)
    float MinGetupBlendVelocity;                                                      // 0x0148 (size: 0x4)
    float MinGetupBlendAngularVelocity;                                               // 0x014C (size: 0x4)
    float GroundDetectionRaycastDistance;                                             // 0x0150 (size: 0x4)
    TArray<FGetupAnimationProfile> GetupAnimationProfiles;                            // 0x0158 (size: 0x10)
    TArray<FGameplayTagContainer> GetupAnimationTags;                                 // 0x0168 (size: 0x10)
    bool bPhysicsHovering;                                                            // 0x0178 (size: 0x1)
    FPhysicsForceAndTorquePD HoverForces;                                             // 0x017C (size: 0x24)
    float HoverGravityCompensation;                                                   // 0x01A0 (size: 0x4)
    TMap<FName, float> HoverBodyForceAmount;                                          // 0x01A8 (size: 0x50)
    TMap<FName, FRagdollBodyAttachment> BodyAttachments;                              // 0x01F8 (size: 0x50)
    bool bMonitorCenterOfMassForImpacts;                                              // 0x0248 (size: 0x1)
    FFloatRange ImpactImpulseRange;                                                   // 0x024C (size: 0x10)
    TSubclassOf<class UCameraShakeBase> ImpactCameraShake;                            // 0x0260 (size: 0x8)
    float ImpactCameraShakeScale;                                                     // 0x0268 (size: 0x4)
    FFloatRange ImpactCameraShakeRadiusRange;                                         // 0x026C (size: 0x10)
    bool bBlendToKinematic;                                                           // 0x027C (size: 0x1)
    bool bSyncCapsule;                                                                // 0x027D (size: 0x1)
    bool bDebugDrawImpacts;                                                           // 0x027E (size: 0x1)
    bool bDebugDrawTargetPose;                                                        // 0x027F (size: 0x1)
    bool bDebugDrawPoseMatching;                                                      // 0x0280 (size: 0x1)
    bool bDebugDrawBlends;                                                            // 0x0281 (size: 0x1)

}; // Size: 0x288

class URagdollRecoveryAssistBehavior : public URagdollBehaviorBase
{
    class URagdollRecoveryAssistPlugin* RunAssistPlugin;                              // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class URagdollRecoveryAssistBehaviorProfile : public UDataAsset
{
    TArray<URagdollRecoveryAssistBehavior*> Behaviors;                                // 0x0030 (size: 0x10)

}; // Size: 0x40

class URagdollRecoveryAssistPlugin : public UObject
{
}; // Size: 0x28

class URagdollRecoveryAssistPlugin_ForceKill : public URagdollRecoveryAssistPlugin
{
}; // Size: 0x28

class URagdollRecoveryAssistPlugin_GuideToSafeRecovery : public URagdollRecoveryAssistPlugin
{
    class UCurveFloat* PushStrengthToTime;                                            // 0x0028 (size: 0x8)
    float PushCutoffDistance;                                                         // 0x0030 (size: 0x4)

}; // Size: 0x38

class URagdollSensoryState : public UDataAsset
{
    TArray<FRagdollSensoryRange> SensoryRangeMatches;                                 // 0x0030 (size: 0x10)
    TArray<FRagdollSensoryStatus> SensoryStatusMatches;                               // 0x0040 (size: 0x10)
    TArray<FRagdollSensoryBehavior> SensoryBehaviorsMatches;                          // 0x0050 (size: 0x10)
    TArray<FRagdollSensoryCollision> SensoryCollisionMatches;                         // 0x0060 (size: 0x10)
    FRagdollState AndRequire;                                                         // 0x0070 (size: 0x30)

}; // Size: 0xA0

#endif
