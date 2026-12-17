#ifndef UE4SS_SDK_AvaAnimation_HPP
#define UE4SS_SDK_AvaAnimation_HPP

#include "AvaAnimation_enums.hpp"

struct FAnimInstanceProxy_RetrieveActorTransform : public FAnimInstanceProxy
{
}; // Size: 0x770

struct FAnimMaskAssetIO
{
    class USkeleton* Skeleton;                                                        // 0x0000 (size: 0x8)
    class UAnimMaskAsset* ParentMask;                                                 // 0x0008 (size: 0x8)
    TMap<FAnimMaskBoneReference, float> BoneMask;                                     // 0x0010 (size: 0x50)
    TMap<FAnimMaskCurveReference, float> CurveMask;                                   // 0x0060 (size: 0x50)

}; // Size: 0xB0

struct FAnimMaskAssetRow : public FTableRowBase
{
    class UAnimMaskAsset* AnimMaskAsset;                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FAnimMaskBoneReference
{
    FName BoneName;                                                                   // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FAnimMaskCurveReference
{
    FName CurveName;                                                                  // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FAnimMaskInstance
{
}; // Size: 0x50

struct FAnimMaskKey
{
}; // Size: 0x20

struct FAnimNode_AdjustWorldSpaceTransform : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    FVector TranslationOffset;                                                        // 0x0020 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x002C (size: 0xC)

}; // Size: 0x40

struct FAnimNode_AimWithPivot : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    FBoneReference PivotBone;                                                         // 0x0020 (size: 0x10)
    FBoneReference LeverBone;                                                         // 0x0030 (size: 0x10)
    FVector UpAxisInLeverSpace;                                                       // 0x0040 (size: 0xC)
    FVector ForwardAxisInLeverSpace;                                                  // 0x004C (size: 0xC)
    FBoneReference GuideBone;                                                         // 0x0058 (size: 0x10)
    float AimAlpha;                                                                   // 0x0068 (size: 0x4)
    FVector TargetInWorldSpace;                                                       // 0x006C (size: 0xC)

}; // Size: 0x78

struct FAnimNode_AmbientFacial : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    class UAimEyesData* AimEyesData;                                                  // 0x0020 (size: 0x8)

}; // Size: 0x1D0

struct FAnimNode_AvaInertialization : public FAnimNode_Inertialization
{
    class UAnimationComponent* AnimComponent;                                         // 0x0070 (size: 0x8)

}; // Size: 0x80

struct FAnimNode_BipedIK : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    FPoseUtilityBipedController ControlParameters;                                    // 0x0020 (size: 0x1E0)

}; // Size: 0x200

struct FAnimNode_BoneTransformMultiplier : public FAnimNode_SkeletalControlBase
{
    FBoneReference BoneToModify;                                                      // 0x00C8 (size: 0x10)
    FVector TranslationMultiplier;                                                    // 0x00D8 (size: 0xC)
    FVector RotationMultiplier;                                                       // 0x00E4 (size: 0xC)
    FVector ScaleMultiplier;                                                          // 0x00F0 (size: 0xC)
    TEnumAsByte<EBoneControlSpace> TransformSpace;                                    // 0x00FC (size: 0x1)

}; // Size: 0x100

struct FAnimNode_CameraFixup : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    FBoneReference RootBone;                                                          // 0x0020 (size: 0x10)
    FBoneReference CameraBone;                                                        // 0x0030 (size: 0x10)
    FBoneReference TargetBone;                                                        // 0x0040 (size: 0x10)

}; // Size: 0x68

struct FAnimNode_EyeTarget : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    int32 LODThreshold;                                                               // 0x0040 (size: 0x4)

}; // Size: 0x160

struct FAnimNode_IKMasterNode : public FAnimNode_ControlRigBase
{
    float PoseBlendAlpha;                                                             // 0x01A0 (size: 0x4)

}; // Size: 0x1B0

struct FAnimNode_InitializeEffectors : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    TArray<FInitializeEffectorData> EffectorData;                                     // 0x0020 (size: 0x10)

}; // Size: 0x30

struct FAnimNode_MirrorPoseFromMesh : public FAnimNode_Base
{
    TWeakObjectPtr<class USkeletalMeshComponent> SourceMeshComponent;                 // 0x0010 (size: 0x8)
    uint8 bUseAttachedParent;                                                         // 0x0018 (size: 0x1)
    uint8 bCopyCurves;                                                                // 0x0018 (size: 0x1)
    bool bCopyCustomAttributes;                                                       // 0x0019 (size: 0x1)
    uint8 bUseMeshPose;                                                               // 0x001A (size: 0x1)
    FName RootBoneToCopy;                                                             // 0x001C (size: 0x8)

}; // Size: 0x228

struct FAnimNode_MotionMatcher : public FAnimNode_Base
{
    class UDataTable* PoseTable;                                                      // 0x0010 (size: 0x8)
    TArray<UAnimSequence*> IdleAnimations;                                            // 0x0018 (size: 0x10)
    class UObject* GoalDelegate;                                                      // 0x0028 (size: 0x8)
    float Responsiveness;                                                             // 0x0030 (size: 0x4)
    float BonusForSameMotion;                                                         // 0x0034 (size: 0x4)
    float BlendDuration;                                                              // 0x0038 (size: 0x4)
    bool bAnimationDrivesPill;                                                        // 0x003C (size: 0x1)
    bool bAlignRootDirection;                                                         // 0x003D (size: 0x1)
    bool bStrideWarping;                                                              // 0x003E (size: 0x1)
    bool bHoldFootPositionWhenPlanted;                                                // 0x003F (size: 0x1)
    bool ShowGoal;                                                                    // 0x0040 (size: 0x1)
    bool ShowTrail;                                                                   // 0x0041 (size: 0x1)
    bool ShowBestPath;                                                                // 0x0042 (size: 0x1)
    bool ShowFeet;                                                                    // 0x0043 (size: 0x1)
    bool ShowVelocity;                                                                // 0x0044 (size: 0x1)
    bool ShowCapsuleVsAnimation;                                                      // 0x0045 (size: 0x1)
    float CandidatesToDrawPerFrame;                                                   // 0x0048 (size: 0x4)
    float TimeToHoldEachCandidate;                                                    // 0x004C (size: 0x4)
    class UAnimSequence* CurrentAnimSequence;                                         // 0x0050 (size: 0x8)

}; // Size: 0x210

struct FAnimNode_MultiplyBoneTransforms : public FAnimNode_SkeletalControlBase
{
    FBoneReference SourceBone;                                                        // 0x00C8 (size: 0x10)
    TArray<FBoneReference> TargetBones;                                               // 0x00D8 (size: 0x10)
    bool bInvert;                                                                     // 0x00E8 (size: 0x1)

}; // Size: 0xF0

struct FAnimNode_RequestedLayerBlend : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)

}; // Size: 0xB0

struct FAnimNode_StrideWarping : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    float StrideWarping;                                                              // 0x0020 (size: 0x4)
    FTransform StartTransform;                                                        // 0x0030 (size: 0x30)
    bool EnableFootRayCasts;                                                          // 0x0060 (size: 0x1)
    float FootPlantedThreshold;                                                       // 0x0064 (size: 0x4)
    FVector LeftKneeJointOffset;                                                      // 0x0068 (size: 0xC)
    FVector RightKneeJointOffset;                                                     // 0x0074 (size: 0xC)
    bool DrawDebug;                                                                   // 0x0080 (size: 0x1)

}; // Size: 0x380

struct FAnimNode_Template : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FAnimNode_TransformRootBone : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)
    FVector Translate;                                                                // 0x0020 (size: 0xC)
    FRotator Rotate;                                                                  // 0x002C (size: 0xC)

}; // Size: 0x70

struct FAnimRequest
{
}; // Size: 0x80

struct FAnimRequestInput
{
}; // Size: 0xC

struct FAnimTrackClipRange
{
    EAnimTrackPlaybackRange RangeType;                                                // 0x0000 (size: 0x1)
    FAnimTrackRangedFloat TimingOffset;                                               // 0x0004 (size: 0xC)
    FAnimTrackRangedFloat StartOffset;                                                // 0x0010 (size: 0xC)
    FAnimTrackRangedFloat EndOffset;                                                  // 0x001C (size: 0xC)
    FAnimTrackRangedFloat Duration;                                                   // 0x0028 (size: 0xC)

}; // Size: 0x34

struct FAnimTrackPlacementOptions
{
    FTransform ComponentInPlacementSpace;                                             // 0x0000 (size: 0x30)
    FTransform RootInPlacementSpace;                                                  // 0x0030 (size: 0x30)
    FTransform PlacementInWorldSpace;                                                 // 0x0060 (size: 0x30)
    bool PlacementIsValid;                                                            // 0x0090 (size: 0x1)
    bool RootMotionIsValid;                                                           // 0x0091 (size: 0x1)
    FTransform InitialPlacementTransform;                                             // 0x00A0 (size: 0x30)
    bool ConstrainedToPlacement;                                                      // 0x00D0 (size: 0x1)
    bool PlacementIsMoving;                                                           // 0x00D1 (size: 0x1)
    bool HandledByRequest;                                                            // 0x00D2 (size: 0x1)
    EAnimTrackRootMode RootEvaluationMode;                                            // 0x00D3 (size: 0x1)
    bool AccumulateRootMotion;                                                        // 0x00D4 (size: 0x1)
    class UTransformProvider* PlacementProvider;                                      // 0x00D8 (size: 0x8)
    class UAnimationTransformProvider* AnimationPlacementOffset;                      // 0x00E0 (size: 0x8)

}; // Size: 0xF0

struct FAnimTrackPlaybackOptions
{
    EAnimTrackPlaybackSpeed PlayRateType;                                             // 0x0000 (size: 0x1)
    float ForcedDuration;                                                             // 0x0004 (size: 0x4)
    float ForcedPlayRate;                                                             // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FAnimTrackRangedFloat
{
    bool UseRange;                                                                    // 0x0000 (size: 0x1)
    float RangeMin;                                                                   // 0x0004 (size: 0x4)
    float RangeMax;                                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FAnimatedBoolPropertyDriver : public FAnimatedPropertyDriverBase
{
    bool DefaultValue;                                                                // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FAnimatedFloatPropertyDriver : public FAnimatedPropertyDriverBase
{
    float DefaultValue;                                                               // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FAnimatedIntegerPropertyDriver : public FAnimatedPropertyDriverBase
{
    int32 DefaultValue;                                                               // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FAnimatedPropertyDriverBase
{
}; // Size: 0x20

struct FAnimatedVectorPropertyDriver
{
    FVector DefaultValue;                                                             // 0x0024 (size: 0xC)

}; // Size: 0x48

struct FAnimationClip_RandomEntry
{
    class UAnimationClipProvider* ClipProvider;                                       // 0x0000 (size: 0x8)
    float weight;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FAnimationLayer_Additive : public FAnimationRequestLayerInstance
{
}; // Size: 0x110

struct FAnimationLayer_BlendAndAdd : public FAnimationRequestLayerInstance
{
}; // Size: 0x110

struct FAnimationLayer_BlendAndReplace : public FAnimationRequestLayerInstance
{
}; // Size: 0x110

struct FAnimationLayer_Modify : public FAnimationRequestLayerInstance
{
}; // Size: 0x110

struct FAnimationLayer_Replace : public FAnimationRequestLayerInstance
{
}; // Size: 0x110

struct FAnimationRequestLayer
{
    FName LayerName;                                                                  // 0x0000 (size: 0x8)
    int32 MaxLODLevel;                                                                // 0x0008 (size: 0x4)
    EAnimationRequestLayerBlendType BlendType;                                        // 0x000C (size: 0x1)
    bool bRecordLastSequence;                                                         // 0x000D (size: 0x1)
    class UAnimMaskAsset* LayerMask;                                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FAnimationRequestLayerInstance
{
    TArray<TWeakObjectPtr<class UObject>> AnimRequestProviders;                       // 0x0018 (size: 0x10)
    TArray<TWeakObjectPtr<class UObject>> PlacementRequestProviders;                  // 0x0028 (size: 0x10)
    TArray<TWeakObjectPtr<class UObject>> RootMotionRequestProviders;                 // 0x0038 (size: 0x10)
    TArray<FAnimRequest> AnimRequests;                                                // 0x0048 (size: 0x10)
    TArray<FMoveRequest> PlacementRequests;                                           // 0x0058 (size: 0x10)
    TArray<FMoveRequest> RootMotionRequests;                                          // 0x0068 (size: 0x10)
    float LayerWeight;                                                                // 0x0078 (size: 0x4)

}; // Size: 0x110

struct FAnimationRequestLayerReference
{
    FName LayerName;                                                                  // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FAnimationSet
{
    TArray<FAnimationSetEntry> AnimationEntries;                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAnimationSetEntry
{
    FName EntryName;                                                                  // 0x0000 (size: 0x8)
    class UAnimationAsset* AnimationAsset;                                            // 0x0008 (size: 0x8)
    TEnumAsByte<AnimationValidatedInWorld> InWorldStatus;                             // 0x0010 (size: 0x1)
    bool bSelectedForNextUse;                                                         // 0x0011 (size: 0x1)

}; // Size: 0x18

struct FAnimationTrack
{
    TWeakObjectPtr<class UObject> ParentObject;                                       // 0x0000 (size: 0x8)
    class UAnimationAsset* Animation;                                                 // 0x0008 (size: 0x8)
    float LocalAnimDuration;                                                          // 0x0010 (size: 0x4)
    float PlayRate;                                                                   // 0x0014 (size: 0x4)
    float LocalAnimStart;                                                             // 0x0018 (size: 0x4)
    float TimingOffset;                                                               // 0x001C (size: 0x4)
    TArray<FBlendSampleData> CurrentBlendSampleData;                                  // 0x0020 (size: 0x10)
    float AnimStart;                                                                  // 0x0030 (size: 0x4)
    float AnimEnd;                                                                    // 0x0034 (size: 0x4)
    float CurrentLocalTime;                                                           // 0x0038 (size: 0x4)
    float PreviousLocalTime;                                                          // 0x003C (size: 0x4)
    float CurrentTime;                                                                // 0x0040 (size: 0x4)
    float CurrentBlendWeight;                                                         // 0x0044 (size: 0x4)
    FTransform AnimationInPlacementSpace;                                             // 0x0050 (size: 0x30)
    class UAnimationProvider* AnimationProvider;                                      // 0x0080 (size: 0x8)
    class UBlendSpaceInputProvider* BlendSpaceInput;                                  // 0x0088 (size: 0x8)
    bool ReselectOnLoopBoundaries;                                                    // 0x0090 (size: 0x1)
    FAnimTrackClipRange ClipSubRange;                                                 // 0x0094 (size: 0x34)
    FAnimTrackPlacementOptions PlacementOptions;                                      // 0x00D0 (size: 0xF0)
    FAnimTrackPlaybackOptions PlaybackOptions;                                        // 0x01C0 (size: 0xC)

}; // Size: 0x1D0

struct FBoneIndexProperty
{
    int32 BoneIndex;                                                                  // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FBoneReferenceEx : public FBoneReference
{
}; // Size: 0x10

struct FCachedMoveRequestProvider
{
}; // Size: 0x1

struct FClothOptionsInstanceData
{
}; // Size: 0xA8

struct FConditionalStaticMeshPool
{
    FVector2D TimeRange;                                                              // 0x0000 (size: 0x8)
    TArray<TSoftObjectPtr<class UStaticMesh>> StaticMeshPool;                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FControlRigConeConstraint
{
    float YawLimit;                                                                   // 0x0000 (size: 0x4)
    float PitchLimit;                                                                 // 0x0004 (size: 0x4)
    float RollLimit;                                                                  // 0x0008 (size: 0x4)
    FRotator ConeRotation;                                                            // 0x000C (size: 0xC)

}; // Size: 0x18

struct FConversationCameraRegistration
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    FGameplayTagContainer CameraTags;                                                 // 0x0028 (size: 0x20)
    TArray<UNameProvider*> AvoidTransitionCameraNames;                                // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FConversationCameraRegistrationReference
{
    FName CameraRegistrationName;                                                     // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FConversationEmotion
{
    EFacialEmotion Emotion;                                                           // 0x0000 (size: 0x1)
    float HoldTime;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FConversationExplicitCameraShot
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    TArray<FConversationExplicitCameraShot_CameraListItem> AvatarCameras;             // 0x0028 (size: 0x10)
    TArray<FConversationExplicitCameraShot_CameraListItem> InteractionActorCameras;   // 0x0038 (size: 0x10)

}; // Size: 0x48

struct FConversationExplicitCameraShotReference
{
    FName CameraShotName;                                                             // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FConversationExplicitCameraShot_CameraListItem
{
    class UActorProvider* Camera;                                                     // 0x0000 (size: 0x8)
    float weight;                                                                     // 0x0008 (size: 0x4)

}; // Size: 0x10

struct FConversationExplicitLayeredAnimation
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    FGameplayTagContainer Tags;                                                       // 0x0028 (size: 0x20)
    FAnimationRequestLayerReference Layer;                                            // 0x0048 (size: 0x8)
    class UAnimMaskAsset* Mask;                                                       // 0x0050 (size: 0x8)
    float BlendWeight;                                                                // 0x0058 (size: 0x4)
    float BlendWeightVariability;                                                     // 0x005C (size: 0x4)
    class UFloatProvider* ComputedBlendWeight;                                        // 0x0060 (size: 0x8)
    float BlendTime;                                                                  // 0x0068 (size: 0x4)
    float BlendTimeVariability;                                                       // 0x006C (size: 0x4)
    bool Blocking;                                                                    // 0x0070 (size: 0x1)

}; // Size: 0x78

struct FConversationExplicitLayeredAnimationCategory
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    TArray<FConversationExplicitLayeredAnimation> Animations;                         // 0x0028 (size: 0x10)

}; // Size: 0x38

struct FConversationExplicitLayeredAnimationReference
{
    FName CategoryName;                                                               // 0x0000 (size: 0x8)
    FName animationName;                                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FConversationExplicitPoseGroup
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    FGameplayTagContainer Tags;                                                       // 0x0028 (size: 0x20)

}; // Size: 0x48

struct FConversationExplicitPoseGroupReference
{
    FName PoseGroupName;                                                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FConversationLayeredAnimationWeight
{
    FName WeightEntryName;                                                            // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FConversationLayeredAnimationWeightEntry
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    class UFloatProvider* Provider;                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FConversationPreset
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FString DisplayName;                                                              // 0x0008 (size: 0x10)
    FString Description;                                                              // 0x0018 (size: 0x10)
    bool DefaultPresetTalkTo;                                                         // 0x0028 (size: 0x1)
    bool DefaultPresetForced;                                                         // 0x0029 (size: 0x1)
    FGameplayTagContainer SceneRigTags;                                               // 0x0030 (size: 0x20)
    FGameplayTagContainer CameraTags;                                                 // 0x0050 (size: 0x20)
    FConversation_InteractionActorSettings InteractionActorSettings;                  // 0x0070 (size: 0x28)
    FConversation_AvatarSettings AvatarSettings;                                      // 0x0098 (size: 0x40)

}; // Size: 0xD8

struct FConversationPresetReference
{
    FName PresetName;                                                                 // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FConversation_AvatarSettings
{
    FConversation_InitialTransformSettings InitialTransformSettings;                  // 0x0000 (size: 0x10)
    TArray<UConversationPreset_AvatarPlacement*> Placements;                          // 0x0010 (size: 0x10)
    bool EnableFinalPositionOverride;                                                 // 0x0020 (size: 0x1)
    bool FinalPositionOverrideCheckGroundCollision;                                   // 0x0021 (size: 0x1)
    bool FinalPositionOverrideCheckNavMesh;                                           // 0x0022 (size: 0x1)
    FConversation_FinalTransformSettings FinalTransformSettings;                      // 0x0028 (size: 0x10)
    class UConversationPreset_PreInitInvoke_Placement* PreInitInvokePlacement;        // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FConversation_FinalTransformSettings
{
    class UConversationPreset_FinalTransform* TransformType;                          // 0x0000 (size: 0x8)
    bool CheckGroundCollision;                                                        // 0x0008 (size: 0x1)
    bool CheckNavMesh;                                                                // 0x0009 (size: 0x1)

}; // Size: 0x10

struct FConversation_InitialTransformSettings
{
    class UConversationPreset_InitialTransform* TransformType;                        // 0x0000 (size: 0x8)
    bool CheckGroundCollision;                                                        // 0x0008 (size: 0x1)
    bool CheckNavMesh;                                                                // 0x0009 (size: 0x1)

}; // Size: 0x10

struct FConversation_InteractionActorSettings
{
    bool EnableInitialPositionOverride;                                               // 0x0000 (size: 0x1)
    bool InitialPositionOverrideCheckGroundCollision;                                 // 0x0001 (size: 0x1)
    bool InitialPositionOverrideCheckNavMesh;                                         // 0x0002 (size: 0x1)
    bool EnableInitialPositionFromStationSockets;                                     // 0x0003 (size: 0x1)
    bool InitialPositionFromStationSocketsCheckGroundCollision;                       // 0x0004 (size: 0x1)
    bool InitialPositionFromStationSocketsCheckNavMesh;                               // 0x0005 (size: 0x1)
    FConversation_InitialTransformSettings InitialTransformSettings;                  // 0x0008 (size: 0x10)
    FConversation_FinalTransformSettings FinalTransformSettings;                      // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FCurveIndexProperty
{
    uint16 CurveIndex;                                                                // 0x0000 (size: 0x2)

}; // Size: 0x2

struct FCurveNameProperty
{
    FName CurveName;                                                                  // 0x0000 (size: 0x8)

}; // Size: 0xC

struct FDampedSpringAngle
{
    float Frequency;                                                                  // 0x0008 (size: 0x4)
    float DampingRatio;                                                               // 0x000C (size: 0x4)

}; // Size: 0x10

struct FDampedSpringQuat
{
    float Frequency;                                                                  // 0x0028 (size: 0x4)
    float DampingRatio;                                                               // 0x002C (size: 0x4)

}; // Size: 0x30

struct FDampedSpringRotator
{
    float Frequency;                                                                  // 0x0018 (size: 0x4)
    float DampingRatio;                                                               // 0x001C (size: 0x4)

}; // Size: 0x20

struct FDampedSpringScalar
{
    float Frequency;                                                                  // 0x0008 (size: 0x4)
    float DampingRatio;                                                               // 0x000C (size: 0x4)

}; // Size: 0x10

struct FDampedSpringVector
{
    float Frequency;                                                                  // 0x0018 (size: 0x4)
    float DampingRatio;                                                               // 0x001C (size: 0x4)
    float MaxAcceleration;                                                            // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FDialogueLineData : public FTableRowBase
{
    float PreRoll;                                                                    // 0x0008 (size: 0x4)
    float PostRoll;                                                                   // 0x000C (size: 0x4)
    float AnimLen;                                                                    // 0x0010 (size: 0x4)
    EAnimTypeEnum Type;                                                               // 0x0014 (size: 0x1)
    FString Meta;                                                                     // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FDialogueLineDataHardRef : public FDialogueLineData
{
    class UAnimSequence* DialogueLineAnim;                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FDialogueLineDataSoftRef : public FDialogueLineData
{
    TSoftObjectPtr<class UAnimSequence> DialogueLineAnim;                             // 0x0028 (size: 0x28)

}; // Size: 0x50

struct FFacialAnimation
{
    float Transition;                                                                 // 0x0000 (size: 0x4)
    FGameplayTagContainer AnimTags;                                                   // 0x0008 (size: 0x20)
    bool bStartAtRandomTime;                                                          // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FFeatureVector : public FTableRowBase
{
    class UAnimSequence* AnimSequence;                                                // 0x0008 (size: 0x8)
    float Time;                                                                       // 0x0010 (size: 0x4)
    FVector Velocity;                                                                 // 0x0014 (size: 0xC)
    FVector Position33;                                                               // 0x0020 (size: 0xC)
    FVector2D FacingDir33;                                                            // 0x002C (size: 0x8)
    FVector Position66;                                                               // 0x0034 (size: 0xC)
    FVector2D FacingDir66;                                                            // 0x0040 (size: 0x8)
    FVector Position99;                                                               // 0x0048 (size: 0xC)
    FVector2D FacingDir99;                                                            // 0x0054 (size: 0x8)
    FVector LeftFootPosition;                                                         // 0x005C (size: 0xC)
    FVector LeftFootVelocity;                                                         // 0x0068 (size: 0xC)
    FVector RightFootPosition;                                                        // 0x0074 (size: 0xC)
    FVector RightFootVelocity;                                                        // 0x0080 (size: 0xC)

}; // Size: 0x90

struct FIKDriver_AimAtConeOnlyControl
{
    FBoneReferenceEx AimBoneReference;                                                // 0x0000 (size: 0x10)
    FBoneReferenceEx NeckBoneReference;                                               // 0x0010 (size: 0x10)
    EAnimationDirections DirectionDriver;                                             // 0x0020 (size: 0x1)
    float YawLimit;                                                                   // 0x0024 (size: 0x4)
    float PitchLimit;                                                                 // 0x0028 (size: 0x4)
    bool ReduceConeWithSpeed;                                                         // 0x002C (size: 0x1)
    float SpeedForReduction;                                                          // 0x0030 (size: 0x4)
    float RatioToReduce;                                                              // 0x0034 (size: 0x4)
    float BackDeadZoneAngle;                                                          // 0x0038 (size: 0x4)
    FRotator ConeRotationOffset;                                                      // 0x003C (size: 0xC)
    FRotator TaskRotationOffset;                                                      // 0x0048 (size: 0xC)
    FVector2D BlendSpeedRange;                                                        // 0x0054 (size: 0x8)
    FVector2D Speed2BlendSpeedRange;                                                  // 0x005C (size: 0x8)
    float TimeDelay;                                                                  // 0x0064 (size: 0x4)
    float DelayStartTime;                                                             // 0x0068 (size: 0x4)
    FVector PrevTargetDirection;                                                      // 0x006C (size: 0xC)

}; // Size: 0x78

struct FIKDriver_AimAtConstrainedControl
{
    EAnimationDirections DirectionDriver;                                             // 0x0000 (size: 0x1)
    FBoneReferenceEx AimBoneReference;                                                // 0x0004 (size: 0x10)
    FBoneReferenceEx NeckBoneReference;                                               // 0x0014 (size: 0x10)
    FRotator RotationOffset;                                                          // 0x0024 (size: 0xC)
    FName AimAlphaVariableName;                                                       // 0x0030 (size: 0x8)
    FName AimTargetVariableName;                                                      // 0x0038 (size: 0x8)
    FName AimLoosenessVariableName;                                                   // 0x0040 (size: 0x8)
    FName SpineMobilityVariableName;                                                  // 0x0048 (size: 0x8)
    FName ApplyConstraintsVariableName;                                               // 0x0050 (size: 0x8)
    bool bLimitDirectionToCone;                                                       // 0x0058 (size: 0x1)
    float YawLimit;                                                                   // 0x005C (size: 0x4)
    float PitchLimit;                                                                 // 0x0060 (size: 0x4)
    FRuntimeFloatCurve LimitFactorOverSpeed;                                          // 0x0068 (size: 0x88)
    float YawFrequency;                                                               // 0x00F0 (size: 0x4)
    float YawDampingRatio;                                                            // 0x00F4 (size: 0x4)
    float PitchFrequency;                                                             // 0x00F8 (size: 0x4)
    float PitchDampingRatio;                                                          // 0x00FC (size: 0x4)
    float BlendInDuration;                                                            // 0x0100 (size: 0x4)
    float BlendOutDuration;                                                           // 0x0104 (size: 0x4)
    float BackDeadZoneAngle;                                                          // 0x0108 (size: 0x4)
    FCurveIndexProperty DisableCurve;                                                 // 0x010C (size: 0x2)
    FCurveIndexProperty YawFrequencyCurve;                                            // 0x010E (size: 0x2)
    FCurveIndexProperty PitchFrequencyCurve;                                          // 0x0110 (size: 0x2)
    FCurveNameProperty DisableCurveName;                                              // 0x0114 (size: 0xC)
    FCurveNameProperty YawFrequencyCurveName;                                         // 0x0120 (size: 0xC)
    FCurveNameProperty PitchFrequencyCurveName;                                       // 0x012C (size: 0xC)

}; // Size: 0x2A0

struct FIKDriver_AimAtControl
{
    FIKTaskReferenceProperty Task;                                                    // 0x0000 (size: 0x4)
    EAnimationDirections DirectionDriver;                                             // 0x0004 (size: 0x1)

}; // Size: 0x8

struct FIKDriver_AnimationDrivenData
{
    FIKTaskReferenceProperty Task;                                                    // 0x0000 (size: 0x4)
    FBoneIndexProperty RotationTargetBone;                                            // 0x0004 (size: 0x4)
    FBoneIndexProperty TranslationTargetBone;                                         // 0x0008 (size: 0x4)
    FCurveIndexProperty RotationWeightCurve;                                          // 0x000C (size: 0x2)
    FCurveIndexProperty TranslationWeightCurve;                                       // 0x000E (size: 0x2)
    FCurveNameProperty RotationWeightCurveName;                                       // 0x0010 (size: 0xC)
    FCurveNameProperty TranslationWeightCurveName;                                    // 0x001C (size: 0xC)

}; // Size: 0x28

struct FIKDriver_FloorContactControl
{
    FBoneReferenceEx BoneRef;                                                         // 0x0000 (size: 0x10)
    FName AlphaVariableName;                                                          // 0x0010 (size: 0x8)
    FName TransformVariableName;                                                      // 0x0018 (size: 0x8)
    float RampInHeight;                                                               // 0x0020 (size: 0x4)
    float RampOutHeight;                                                              // 0x0024 (size: 0x4)
    float TranslationInterpRate;                                                      // 0x0028 (size: 0x4)
    float RotationInterpRate;                                                         // 0x002C (size: 0x4)
    float FixupHeight;                                                                // 0x0030 (size: 0x4)
    FQuat FixupRotation;                                                              // 0x0040 (size: 0x10)
    TEnumAsByte<FCEShape::Type> Shape;                                                // 0x0050 (size: 0x1)
    FVector Extents;                                                                  // 0x0054 (size: 0xC)
    FTransform Offset;                                                                // 0x0060 (size: 0x30)
    bool DrawDebug;                                                                   // 0x0090 (size: 0x1)
    bool UseCustomScale;                                                              // 0x0091 (size: 0x1)
    float CustomRayTraceStartScale;                                                   // 0x0094 (size: 0x4)
    float CustomRayTraceFinishScale;                                                  // 0x0098 (size: 0x4)
    bool bUseFKOrientation;                                                           // 0x00AC (size: 0x1)
    float MeshOffset;                                                                 // 0x00B0 (size: 0x4)
    float Alpha;                                                                      // 0x00B4 (size: 0x4)

}; // Size: 0x1A0

struct FIKDriver_FloorContactProfile
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    FVector2D SlopeRange;                                                             // 0x0008 (size: 0x8)
    FVector2D SpeedRange;                                                             // 0x0010 (size: 0x8)
    FCPSupportType SupportType;                                                       // 0x0018 (size: 0x4)
    FCPMovementType MovementType;                                                     // 0x001C (size: 0x4)
    float BlendInTime;                                                                // 0x0020 (size: 0x4)
    FIKDriver_FloorContactProfileSettings OverrideSettings;                           // 0x0024 (size: 0x14)

}; // Size: 0x38

struct FIKDriver_FloorContactProfileSettings
{
    float HipMultiplier;                                                              // 0x0000 (size: 0x4)
    float MaxLegExtension;                                                            // 0x0004 (size: 0x4)
    float ReverseFootFactor;                                                          // 0x0008 (size: 0x4)
    float PitchLimit;                                                                 // 0x000C (size: 0x4)
    float StabilizationThreshold;                                                     // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FIKDriver_GroundAdjustment_Control
{
    FBoneReferenceEx BoneReference;                                                   // 0x0000 (size: 0x10)
    FBoneReferenceEx TraceBoneReference;                                              // 0x0010 (size: 0x10)
    EIKDriver_GroundAdjustment_TraceShape TraceShape;                                 // 0x0020 (size: 0x1)
    FTransform TraceShapeLocalOffset;                                                 // 0x0030 (size: 0x30)
    bool bTraceComplex;                                                               // 0x0060 (size: 0x1)
    bool bRequireOnGroundForStepDown;                                                 // 0x0061 (size: 0x1)
    float MaxStepUpHeight;                                                            // 0x0064 (size: 0x4)
    float MaxStepDownHeight;                                                          // 0x0068 (size: 0x4)
    float MaxAdjustmentAngle;                                                         // 0x006C (size: 0x4)
    float MaxControlHeight;                                                           // 0x0070 (size: 0x4)
    FCurveIndexProperty TimeToContactCurve;                                           // 0x0074 (size: 0x2)
    FCurveNameProperty TimeToContactCurveName;                                        // 0x0078 (size: 0xC)
    FBoneReferenceEx AnticipationTargetBoneReference;                                 // 0x0084 (size: 0x10)
    FName AlphaVariableName;                                                          // 0x0094 (size: 0x8)
    FName TargetTransformVariableName;                                                // 0x009C (size: 0x8)
    FName ExtensionVariableName;                                                      // 0x00A4 (size: 0x8)
    float MaxLegExtension;                                                            // 0x00AC (size: 0x4)

}; // Size: 0x370

struct FIKDriver_GroundAdjustment_ReachControl
{
    FBoneReferenceEx BoneReference;                                                   // 0x0000 (size: 0x10)
    TArray<FBoneReferenceEx> EndEffectorBoneReferences;                               // 0x0010 (size: 0x10)
    float InterpSpeed;                                                                // 0x0020 (size: 0x4)
    float InterpDampingFactor;                                                        // 0x0024 (size: 0x4)
    float FilteringSpeed;                                                             // 0x0028 (size: 0x4)
    float FilteringDampingFactor;                                                     // 0x002C (size: 0x4)
    float LowestOrAverage;                                                            // 0x0030 (size: 0x4)
    float MaxControlAdjustment;                                                       // 0x0034 (size: 0x4)
    FName AlphaVariableName;                                                          // 0x0038 (size: 0x8)
    FName TargetTransformVariableName;                                                // 0x0040 (size: 0x8)

}; // Size: 0x110

struct FIKDriver_LadderContactControl
{
    FIKTaskReferenceProperty Task;                                                    // 0x0000 (size: 0x4)
    bool Enable;                                                                      // 0x0004 (size: 0x1)
    bool DebugDraw;                                                                   // 0x0005 (size: 0x1)
    float OffsetZ;                                                                    // 0x0008 (size: 0x4)
    float HandOffset;                                                                 // 0x000C (size: 0x4)
    float LadderUpPlaneOffset;                                                        // 0x0010 (size: 0x4)
    float LadderDownPlaneOffset;                                                      // 0x0014 (size: 0x4)
    float LockVelocityThreshold;                                                      // 0x0018 (size: 0x4)
    float UnlockVelocityThreshold;                                                    // 0x001C (size: 0x4)
    float UnlockMoveThreshold;                                                        // 0x0020 (size: 0x4)
    float JumpToNextRungThreshold;                                                    // 0x0024 (size: 0x4)
    float UnlockPastTopExtentThreshold;                                               // 0x0028 (size: 0x4)
    float LockBlendTime;                                                              // 0x002C (size: 0x4)
    float UnlockBlendTime;                                                            // 0x0030 (size: 0x4)
    float InitDelay;                                                                  // 0x0034 (size: 0x4)

}; // Size: 0x60

struct FIKDriver_LedgeContactFootControl
{
    FName AlphaVariableName;                                                          // 0x0000 (size: 0x8)
    FName TargetTransformVariableName;                                                // 0x0008 (size: 0x8)
    FName ExtensionVariableName;                                                      // 0x0010 (size: 0x8)
    FName ToeTransformVariableName;                                                   // 0x0018 (size: 0x8)
    FBoneReferenceEx BoneReference;                                                   // 0x0020 (size: 0x10)
    FBoneReferenceEx ToeBoneReference;                                                // 0x0030 (size: 0x10)
    float SweepRadius;                                                                // 0x0040 (size: 0x4)
    FVector WallLocationRelativeToBone;                                               // 0x0044 (size: 0xC)
    float MaxLegExtension;                                                            // 0x0050 (size: 0x4)

}; // Size: 0x130

struct FIKDriver_LedgeContactHandControl
{
    FName AlphaVariableName;                                                          // 0x0000 (size: 0x8)
    FName TargetTransformVariableName;                                                // 0x0008 (size: 0x8)
    FBoneReferenceEx BoneReference;                                                   // 0x0010 (size: 0x10)
    float SweepRadius;                                                                // 0x0020 (size: 0x4)
    FVector LedgeLocationRelativeToBone;                                              // 0x0024 (size: 0xC)

}; // Size: 0xD0

struct FIKDriver_LedgeContactHipsControl
{
    FName AlphaVariableName;                                                          // 0x0000 (size: 0x8)
    FName TargetTransformVariableName;                                                // 0x0008 (size: 0x8)
    FBoneReferenceEx BoneReference;                                                   // 0x0010 (size: 0x10)
    float MaxRotationAngleAwayFromWall;                                               // 0x0020 (size: 0x4)
    float MinDistanceFromWall;                                                        // 0x0024 (size: 0x4)

}; // Size: 0xB0

struct FIKPoseFixupDefinition
{
    FName ControlledBoneName;                                                         // 0x0000 (size: 0x8)
    FName ReferenceBoneName;                                                          // 0x0008 (size: 0x8)
    FName IkInputTransformName;                                                       // 0x0010 (size: 0x8)
    class UTransformProvider* ControlledOffsetProvider;                               // 0x0018 (size: 0x8)
    FTransform ControlledOffset;                                                      // 0x0020 (size: 0x30)
    FName IkInputAlphaName;                                                           // 0x0050 (size: 0x8)
    FName AlphaCurveName;                                                             // 0x0058 (size: 0x8)
    bool bApplyBlendToAlphaCurve;                                                     // 0x0060 (size: 0x1)
    float BlendInTime;                                                                // 0x0064 (size: 0x4)
    float BlendOutTime;                                                               // 0x0068 (size: 0x4)
    bool TranslateOnly;                                                               // 0x006C (size: 0x1)
    float ReferenceScale;                                                             // 0x0070 (size: 0x4)
    FName IkInputCushionAmountName;                                                   // 0x0074 (size: 0x8)
    float CushionAmount;                                                              // 0x007C (size: 0x4)
    class UTransformProvider* TargetTransform;                                        // 0x0080 (size: 0x8)
    class UTransformProvider* TargetOffsetProvider;                                   // 0x0088 (size: 0x8)
    FTransform TargetOffset;                                                          // 0x0090 (size: 0x30)

}; // Size: 0xC0

struct FIKTaskReferenceProperty
{
    int32 TaskIndex;                                                                  // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FInitializeEffectorData
{
    FBoneReference FKBone;                                                            // 0x0000 (size: 0x10)
    FBoneReference EffectorBone;                                                      // 0x0010 (size: 0x10)
    FName TranslationControlCurve;                                                    // 0x0020 (size: 0x8)
    FName RotationControlCurve;                                                       // 0x002C (size: 0x8)

}; // Size: 0x38

struct FLookLimits
{
    float Horizontal;                                                                 // 0x0000 (size: 0x4)
    float Vertical;                                                                   // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FMoveRequest
{
}; // Size: 0x40

struct FMoveRequestInput
{
}; // Size: 0xC

struct FPerClipLayerGroupLayer
{
    class UAnimationAsset* LayerAnimation;                                            // 0x0000 (size: 0x8)
    FName LayerName;                                                                  // 0x0008 (size: 0x8)
    FAnimationRequestLayerReference LayerReference;                                   // 0x0010 (size: 0x8)
    bool ScaleToFit;                                                                  // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FPoseGroupTransition
{
    class UPoseGroup* EndState;                                                       // 0x0000 (size: 0x8)
    class UAnimationAsset* TransitionAnim;                                            // 0x0008 (size: 0x8)
    class UAnimationProvider* TransitionAnimation;                                    // 0x0010 (size: 0x8)
    TArray<TSoftObjectPtr<class UAnimSequenceBase>> TransitionAnimationClips;         // 0x0018 (size: 0x10)
    bool bBlockLayeredAnimations;                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

struct FPoseUtilityBipedController
{
    FBoneReference Pelvis;                                                            // 0x0000 (size: 0x10)
    FBoneReference PelvisTarget;                                                      // 0x0010 (size: 0x10)
    FPoseUtilityIK RightLeg;                                                          // 0x0020 (size: 0x3C)
    FPoseUtilityIK LeftLeg;                                                           // 0x005C (size: 0x3C)
    FPoseUtilityRFK Spine;                                                            // 0x0098 (size: 0x68)
    FPoseUtilityIK RightArm;                                                          // 0x0100 (size: 0x3C)
    FPoseUtilityIK LeftArm;                                                           // 0x013C (size: 0x3C)
    FPoseUtilityRFK Neck;                                                             // 0x0178 (size: 0x68)

}; // Size: 0x1E0

struct FPoseUtilityIK
{
    FBoneReference Base;                                                              // 0x0000 (size: 0x10)
    FVector LocalHinge;                                                               // 0x0010 (size: 0xC)
    FBoneReference Effector;                                                          // 0x001C (size: 0x10)
    FBoneReference Target;                                                            // 0x002C (size: 0x10)

}; // Size: 0x3C

struct FPoseUtilityRFK
{
    TArray<FTransform> ChainInBaseSpace;                                              // 0x0000 (size: 0x10)
    TArray<FTransform> AlignedChainInBaseSpace;                                       // 0x0010 (size: 0x10)
    TArray<float> weight;                                                             // 0x0020 (size: 0x10)
    FBoneReference Base;                                                              // 0x0030 (size: 0x10)
    FBoneReference Effector;                                                          // 0x0040 (size: 0x10)
    FBoneReference Target;                                                            // 0x0050 (size: 0x10)
    int32 IndexCount;                                                                 // 0x0060 (size: 0x4)

}; // Size: 0x68

struct FRigUnit_AddOffsetToControl : public FRigUnitMutable
{
    FName Control;                                                                    // 0x0068 (size: 0x8)
    TArray<FRigUnit_AddOffsetToControl_BoneOffset> BoneOffsets;                       // 0x0070 (size: 0x10)
    FRuntimeFloatCurve HeightWeightCurve;                                             // 0x0080 (size: 0x88)
    FRuntimeFloatCurve HeightMappingCurve;                                            // 0x0108 (size: 0x88)
    FTransform Transform;                                                             // 0x0190 (size: 0x30)
    int32 CachedControlIndex;                                                         // 0x01C0 (size: 0x4)

}; // Size: 0x1D0

struct FRigUnit_AddOffsetToControl_BoneOffset
{
    FName Bone;                                                                       // 0x0000 (size: 0x8)
    FName Control;                                                                    // 0x0008 (size: 0x8)

}; // Size: 0x18

struct FRigUnit_ConstrainRotation : public FRigUnitMutable
{
    FName Bone;                                                                       // 0x0068 (size: 0x8)
    FRotator LocalRotation;                                                           // 0x0070 (size: 0xC)
    float weight;                                                                     // 0x007C (size: 0x4)
    FControlRigConeConstraint ConeConstraint;                                         // 0x0080 (size: 0x18)
    FRigUnit_ConstrainRotation_DebugSettings DebugSettings;                           // 0x00A0 (size: 0x40)
    FRigUnit_ConstrainRotation_WorkData WorkData;                                     // 0x00E0 (size: 0x10)

}; // Size: 0xF0

struct FRigUnit_ConstrainRotation_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_ConstrainRotation_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FRigUnit_CurveRotation : public FRigUnitMutable
{
    FName LeafBone;                                                                   // 0x0068 (size: 0x8)
    FName TrunkBone;                                                                  // 0x0070 (size: 0x8)
    FRigUnit_CurveRotation_Target Primary;                                            // 0x0078 (size: 0x28)
    FRigUnit_CurveRotation_Target Secondary;                                          // 0x00A0 (size: 0x28)
    TArray<FRuntimeFloatCurve> PerBoneAngleCurve;                                     // 0x00C8 (size: 0x10)
    TArray<float> PerBoneInterpTime;                                                  // 0x00D8 (size: 0x10)
    bool bPropagateToChildren;                                                        // 0x00E8 (size: 0x1)
    FRigUnit_CurveRotation_DebugSettings DebugSettings;                               // 0x00F0 (size: 0x40)
    FRigUnit_CurveRotation_WorkData WorkData;                                         // 0x0130 (size: 0x48)

}; // Size: 0x180

struct FRigUnit_CurveRotation_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_CurveRotation_Target
{
    float weight;                                                                     // 0x0000 (size: 0x4)
    FVector Axis;                                                                     // 0x0004 (size: 0xC)
    FVector Target;                                                                   // 0x0010 (size: 0xC)
    EOrientationTargetKind2 Kind;                                                     // 0x001C (size: 0x1)
    FName Space;                                                                      // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FRigUnit_CurveRotation_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    TArray<float> Angles;                                                             // 0x0010 (size: 0x10)
    TArray<FTransform> BoneLocalTransforms;                                           // 0x0020 (size: 0x10)
    FName PrimaryCachedSpaceName;                                                     // 0x0030 (size: 0x8)
    int32 PrimaryCachedSpaceIndex;                                                    // 0x0038 (size: 0x4)
    FName SecondaryCachedSpaceName;                                                   // 0x003C (size: 0x8)
    int32 SecondaryCachedSpaceIndex;                                                  // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FRigUnit_FourBoneIK : public FRigUnitMutable
{
    FName EndBone;                                                                    // 0x0068 (size: 0x8)
    FTransform EndEffector;                                                           // 0x0070 (size: 0x30)
    float TranslationLimitDistance;                                                   // 0x00A0 (size: 0x4)
    float StretchToMaxExtension;                                                      // 0x00A4 (size: 0x4)
    float MaxExtensionPercentage;                                                     // 0x00A8 (size: 0x4)
    FVector PrimaryAxis;                                                              // 0x00AC (size: 0xC)
    FVector HelperAOffset;                                                            // 0x00B8 (size: 0xC)
    FVector HelperBOffset;                                                            // 0x00C4 (size: 0xC)
    float PoleVectorLengthMultiplier;                                                 // 0x00D0 (size: 0x4)
    bool bEnableStretch;                                                              // 0x00D4 (size: 0x1)
    float StretchStartRatio;                                                          // 0x00D8 (size: 0x4)
    float StretchMaximumRatio;                                                        // 0x00DC (size: 0x4)
    float weight;                                                                     // 0x00E0 (size: 0x4)
    FRigUnit_FourBoneIK_DebugSettings DebugSettings;                                  // 0x00F0 (size: 0x40)
    FRigUnit_FourBoneIK_WorkData WorkData;                                            // 0x0130 (size: 0xD8)

}; // Size: 0x210

struct FRigUnit_FourBoneIK_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    bool bDrawAxes;                                                                   // 0x0001 (size: 0x1)
    bool bDrawOriginalBoneChain;                                                      // 0x0002 (size: 0x1)
    bool bDrawPoleVectorCalculation;                                                  // 0x0003 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_FourBoneIK_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    TArray<float> BoneLengths;                                                        // 0x0010 (size: 0x10)
    TArray<FTransform> HelperATransforms;                                             // 0x0020 (size: 0x10)
    TArray<FTransform> HelperBTransforms;                                             // 0x0030 (size: 0x10)
    FRigBoneHierarchy ChainHierarchy;                                                 // 0x0040 (size: 0x98)

}; // Size: 0xD8

struct FRigUnit_IncrementalRotation : public FRigUnitMutable
{
    FName LeafBone;                                                                   // 0x0068 (size: 0x8)
    FName TrunkBone;                                                                  // 0x0070 (size: 0x8)
    FRigUnit_WB_AimBone_Target Primary;                                               // 0x0078 (size: 0x28)
    FRigUnit_WB_AimBone_Target Secondary;                                             // 0x00A0 (size: 0x28)
    TArray<FLookLimits> LookLimits;                                                   // 0x00C8 (size: 0x10)
    float Blending;                                                                   // 0x00D8 (size: 0x4)
    EControlRigAnimEasingType RotationEaseType;                                       // 0x00DC (size: 0x1)
    bool bPropagateToChildren;                                                        // 0x00DD (size: 0x1)
    FRigUnit_IncrementalRotation_DebugSettings DebugSettings;                         // 0x00E0 (size: 0x40)
    FRigUnit_IncrementalRotation_WorkData WorkData;                                   // 0x0120 (size: 0x68)

}; // Size: 0x190

struct FRigUnit_IncrementalRotation_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_IncrementalRotation_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    TArray<FLookLimits> ActualLookRanges;                                             // 0x0010 (size: 0x10)
    TArray<float> AngleLimits;                                                        // 0x0020 (size: 0x10)
    TArray<float> Angles;                                                             // 0x0030 (size: 0x10)
    TArray<FTransform> BoneLocalTransforms;                                           // 0x0040 (size: 0x10)
    FName PrimaryCachedSpaceName;                                                     // 0x0050 (size: 0x8)
    int32 PrimaryCachedSpaceIndex;                                                    // 0x0058 (size: 0x4)
    FName SecondaryCachedSpaceName;                                                   // 0x005C (size: 0x8)
    int32 SecondaryCachedSpaceIndex;                                                  // 0x0064 (size: 0x4)

}; // Size: 0x68

struct FRigUnit_NeckLookAt : public FRigUnitMutable
{
    FName EffectorBone;                                                               // 0x0068 (size: 0x8)
    FName StartBone;                                                                  // 0x0070 (size: 0x8)
    FRotator SpaceRotationSetting;                                                    // 0x0078 (size: 0xC)
    FRotator BaseBoneRotation;                                                        // 0x0084 (size: 0xC)
    TArray<FRigUnit_NeckLookAt_BoneRotation> BoneRotations;                           // 0x0090 (size: 0x10)
    FRigUnit_NeckLookAt_Target Target;                                                // 0x00A0 (size: 0x24)
    float SpineMobility;                                                              // 0x00C4 (size: 0x4)
    FRuntimeFloatCurve YawWeightCurve;                                                // 0x00C8 (size: 0x88)
    FRuntimeFloatCurve PitchWeightCurve;                                              // 0x0150 (size: 0x88)
    FRuntimeFloatCurve PitchFromYawWeightCurve;                                       // 0x01D8 (size: 0x88)
    FRigUnit_NeckLookAt_SoftAngleLimits InputYawMapping;                              // 0x0260 (size: 0x10)
    FRigUnit_NeckLookAt_SoftAngleLimits InputPitchMapping;                            // 0x0270 (size: 0x10)
    bool bApplyConstraints;                                                           // 0x0280 (size: 0x1)
    FRigUnit_NeckLookAt_ConeConstraint BaseConstraint;                                // 0x0290 (size: 0x30)
    TArray<FRigUnit_NeckLookAt_ConeConstraintBone> BoneConstraints;                   // 0x02C0 (size: 0x10)
    FRigUnit_NeckLookAt_DebugSettings DebugSettings;                                  // 0x02D0 (size: 0x50)
    FRigUnit_NeckLookAt_WorkData WorkData;                                            // 0x0320 (size: 0x1E0)

}; // Size: 0x500

struct FRigUnit_NeckLookAt_BoneRotation
{
    FName Bone;                                                                       // 0x0000 (size: 0x8)
    FRotator BoneRotation;                                                            // 0x0008 (size: 0xC)

}; // Size: 0x14

struct FRigUnit_NeckLookAt_ConeConstraint
{
    float YawLimit;                                                                   // 0x0000 (size: 0x4)
    float PitchLimit;                                                                 // 0x0004 (size: 0x4)
    float RollLimit;                                                                  // 0x0008 (size: 0x4)
    FRotator ConeRotation;                                                            // 0x000C (size: 0xC)

}; // Size: 0x30

struct FRigUnit_NeckLookAt_ConeConstraintBone
{
    FName Bone;                                                                       // 0x0000 (size: 0x8)
    FRigUnit_NeckLookAt_ConeConstraint Constraint;                                    // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_NeckLookAt_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FLinearColor Color;                                                               // 0x0008 (size: 0x10)
    FTransform WorldOffset;                                                           // 0x0020 (size: 0x30)

}; // Size: 0x50

struct FRigUnit_NeckLookAt_SoftAngleLimits
{
    float MinInputAngle;                                                              // 0x0000 (size: 0x4)
    float MaxInputAngle;                                                              // 0x0004 (size: 0x4)
    float MaxOutputAngle;                                                             // 0x0008 (size: 0x4)
    float LoosenessFactor;                                                            // 0x000C (size: 0x4)

}; // Size: 0x10

struct FRigUnit_NeckLookAt_Target
{
    float weight;                                                                     // 0x0000 (size: 0x4)
    FVector TargetLocation;                                                           // 0x0004 (size: 0xC)
    FName Space;                                                                      // 0x0010 (size: 0x8)
    float MaxYaw;                                                                     // 0x0018 (size: 0x4)
    float MinPitch;                                                                   // 0x001C (size: 0x4)
    float MaxPitch;                                                                   // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FRigUnit_NeckLookAt_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    TArray<FQuat> BoneLocalRotations;                                                 // 0x0010 (size: 0x10)
    TArray<FRigUnit_NeckLookAt_ConeConstraint> PerBoneConstraints;                    // 0x0020 (size: 0x10)
    TArray<float> BoneLengths;                                                        // 0x0030 (size: 0x10)
    float ChainLength;                                                                // 0x0040 (size: 0x4)
    TArray<float> BoneYawWeights;                                                     // 0x0048 (size: 0x10)
    TArray<float> BonePitchWeights;                                                   // 0x0058 (size: 0x10)
    FRigBoneHierarchy ChainHierarchy;                                                 // 0x0068 (size: 0x98)

}; // Size: 0x1E0

struct FRigUnit_SpineWarp : public FRigUnitMutable
{
    FName StartBone;                                                                  // 0x0068 (size: 0x8)
    FName EndBone;                                                                    // 0x0070 (size: 0x8)
    FTransform StartControl;                                                          // 0x0080 (size: 0x30)
    FTransform EndControl;                                                            // 0x00B0 (size: 0x30)
    FRuntimeFloatCurve PitchWeightCurve;                                              // 0x00E0 (size: 0x88)
    bool bCounterRotateBones;                                                         // 0x0168 (size: 0x1)
    TArray<FRigUnit_SpineWarp_CounterRotateBone> BonesToCounterRotate;                // 0x0170 (size: 0x10)
    float PelvisShiftForward;                                                         // 0x0180 (size: 0x4)
    float PelvisShiftUp;                                                              // 0x0184 (size: 0x4)
    float BlendWeight;                                                                // 0x0188 (size: 0x4)
    FRigUnit_SpineWarp_DebugSettings DebugSettings;                                   // 0x0190 (size: 0x40)
    FRigUnit_SpineWarp_WorkData WorkData;                                             // 0x01D0 (size: 0x40)

}; // Size: 0x210

struct FRigUnit_SpineWarp_CounterRotateBone
{
    FName BoneToCounterRotate;                                                        // 0x0000 (size: 0x8)
    float MinAngle;                                                                   // 0x0008 (size: 0x4)
    float MaxAngle;                                                                   // 0x000C (size: 0x4)

}; // Size: 0x14

struct FRigUnit_SpineWarp_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_SpineWarp_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    FVector InitialEndControlTranslation;                                             // 0x0010 (size: 0xC)
    TArray<float> BonePitchWeights;                                                   // 0x0020 (size: 0x10)
    TArray<FTransform> CachedBoneTransforms;                                          // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FRigUnit_SplineIK : public FRigUnitMutable
{
    FName StartBone;                                                                  // 0x0068 (size: 0x8)
    FName EndBone;                                                                    // 0x0070 (size: 0x8)
    ESplineIKBoneAxis BoneAxis;                                                       // 0x0078 (size: 0x1)
    bool bAutoCalculateSpline;                                                        // 0x0079 (size: 0x1)
    int32 PointCount;                                                                 // 0x007C (size: 0x4)
    TArray<FTransform> ControlPoints;                                                 // 0x0080 (size: 0x10)
    float Roll;                                                                       // 0x0090 (size: 0x4)
    float TwistStart;                                                                 // 0x0094 (size: 0x4)
    float TwistEnd;                                                                   // 0x0098 (size: 0x4)
    FAlphaBlend TwistBlend;                                                           // 0x00A0 (size: 0x30)
    float Stretch;                                                                    // 0x00D0 (size: 0x4)
    float Offset;                                                                     // 0x00D4 (size: 0x4)
    FRigUnit_SplineIK_DebugSettings DebugSettings;                                    // 0x00E0 (size: 0x40)
    FRigUnit_SplineIK_WorkData WorkData;                                              // 0x0120 (size: 0x138)

}; // Size: 0x260

struct FRigUnit_SplineIK_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_SplineIK_WorkData
{
}; // Size: 0x138

struct FRigUnit_ThreeBoneIK : public FRigUnitMutable
{
    FName EndBone;                                                                    // 0x0068 (size: 0x8)
    FTransform EndEffector;                                                           // 0x0070 (size: 0x30)
    float TranslationLimitDistance;                                                   // 0x00A0 (size: 0x4)
    float StretchToMaxExtension;                                                      // 0x00A4 (size: 0x4)
    float MaxExtensionPercentage;                                                     // 0x00A8 (size: 0x4)
    FVector PrimaryAxis;                                                              // 0x00AC (size: 0xC)
    FVector HelperOffset;                                                             // 0x00B8 (size: 0xC)
    float PoleVectorLengthMultiplier;                                                 // 0x00C4 (size: 0x4)
    bool bEnableStretch;                                                              // 0x00C8 (size: 0x1)
    float StretchStartRatio;                                                          // 0x00CC (size: 0x4)
    float StretchMaximumRatio;                                                        // 0x00D0 (size: 0x4)
    float weight;                                                                     // 0x00D4 (size: 0x4)
    FRigUnit_ThreeBoneIK_DebugSettings DebugSettings;                                 // 0x00E0 (size: 0x40)
    FRigUnit_ThreeBoneIK_WorkData WorkData;                                           // 0x0120 (size: 0xC8)

}; // Size: 0x1F0

struct FRigUnit_ThreeBoneIK_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    bool bDrawAxes;                                                                   // 0x0001 (size: 0x1)
    bool bDrawOriginalBoneChain;                                                      // 0x0002 (size: 0x1)
    bool bDrawPoleVectorCalculation;                                                  // 0x0003 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_ThreeBoneIK_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    TArray<float> BoneLengths;                                                        // 0x0010 (size: 0x10)
    TArray<FTransform> HelperTransforms;                                              // 0x0020 (size: 0x10)
    FRigBoneHierarchy ChainHierarchy;                                                 // 0x0030 (size: 0x98)

}; // Size: 0xC8

struct FRigUnit_TwoBoneIK : public FRigUnitMutable
{
    FName EndBone;                                                                    // 0x0068 (size: 0x8)
    FTransform EndEffector;                                                           // 0x0070 (size: 0x30)
    float TranslationLimitDistance;                                                   // 0x00A0 (size: 0x4)
    float StretchToMaxExtension;                                                      // 0x00A4 (size: 0x4)
    float MaxExtensionPercentage;                                                     // 0x00A8 (size: 0x4)
    FVector PrimaryAxis;                                                              // 0x00AC (size: 0xC)
    float PoleVectorLengthMultiplier;                                                 // 0x00B8 (size: 0x4)
    bool bEnableStretch;                                                              // 0x00BC (size: 0x1)
    float StretchStartRatio;                                                          // 0x00C0 (size: 0x4)
    float StretchMaximumRatio;                                                        // 0x00C4 (size: 0x4)
    float weight;                                                                     // 0x00C8 (size: 0x4)
    float CushionAmount;                                                              // 0x00CC (size: 0x4)
    FRigUnit_TwoBoneIK_DebugSettings DebugSettings;                                   // 0x00D0 (size: 0x40)
    FRigUnit_TwoBoneIK_WorkData WorkData;                                             // 0x0110 (size: 0xB8)

}; // Size: 0x1D0

struct FRigUnit_TwoBoneIK_DebugSettings
{
    bool bEnabled;                                                                    // 0x0000 (size: 0x1)
    bool bDrawAxes;                                                                   // 0x0001 (size: 0x1)
    bool bDrawOriginalBoneChain;                                                      // 0x0002 (size: 0x1)
    bool bDrawPoleVectorCalculation;                                                  // 0x0003 (size: 0x1)
    float Scale;                                                                      // 0x0004 (size: 0x4)
    FTransform WorldOffset;                                                           // 0x0010 (size: 0x30)

}; // Size: 0x40

struct FRigUnit_TwoBoneIK_WorkData
{
    TArray<int32> BoneIndices;                                                        // 0x0000 (size: 0x10)
    TArray<float> BoneLengths;                                                        // 0x0010 (size: 0x10)
    FRigBoneHierarchy ChainHierarchy;                                                 // 0x0020 (size: 0x98)

}; // Size: 0xB8

struct FRigUnit_WB_AimBone_Target
{
    float weight;                                                                     // 0x0000 (size: 0x4)
    FVector Axis;                                                                     // 0x0004 (size: 0xC)
    FVector Target;                                                                   // 0x0010 (size: 0xC)
    EOrientationTargetKind Kind;                                                      // 0x001C (size: 0x1)
    FName Space;                                                                      // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FRitUnit_SetControlFloat_EditorWorkaround : public FRigUnitMutable
{
    FName Control;                                                                    // 0x0068 (size: 0x8)
    float FloatValue;                                                                 // 0x0070 (size: 0x4)
    float FloatValueInEditor;                                                         // 0x0074 (size: 0x4)
    FCachedRigElement CachedControlIndex;                                             // 0x0078 (size: 0x14)

}; // Size: 0x90

struct FRitUnit_SetControlTransform_EditorWorkaround : public FRigUnitMutable
{
    FName Control;                                                                    // 0x0068 (size: 0x8)
    FTransform Transform;                                                             // 0x0070 (size: 0x30)
    EBoneGetterSetterMode Space;                                                      // 0x00A0 (size: 0x1)
    FCachedRigElement CachedControlIndex;                                             // 0x00A4 (size: 0x14)

}; // Size: 0xC0

struct FStaticMeshPropInstanceData
{
}; // Size: 0x8

struct FTickAssetPlayerProxy_WeightedNotify
{
    TArray<FAnimNotifyEventReference> NotifyReferences;                               // 0x0000 (size: 0x10)
    float NotifyWeight;                                                               // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FWeightedDirectionTarget
{
    FVector TargetInWorldSpace;                                                       // 0x0000 (size: 0xC)
    float weight;                                                                     // 0x000C (size: 0x4)

}; // Size: 0x10

class IActiveCameraActor : public IInterface
{
}; // Size: 0x28

class IAnimDebugInfo : public IInterface
{
}; // Size: 0x28

class IAnimInstance_RetrieveActorTransform : public IInterface
{

    void RetreiveComponentTransform(FTransform& TransformInWorldSpace);
    void AssignComponentTransform(const FTransform& TransformInWorldSpace);
}; // Size: 0x28

class IAnimMask : public IInterface
{
}; // Size: 0x28

class IAnimRequestProvider : public IInterface
{
}; // Size: 0x28

class IAnimationRequestLayerHost : public IInterface
{
}; // Size: 0x28

class IAvaAnimationMovementInterface : public IInterface
{
}; // Size: 0x28

class IMotionMatcherBPInterface : public IInterface
{

    void GetGoalDelegate();
}; // Size: 0x28

class IMotionMatcherGoalInterface : public IInterface
{

    void UpdateGoal(class ACharacter* Character, FFeatureVector& Goal);
    void InitializeGoal(FFeatureVector& Goal);
}; // Size: 0x28

class IMoveRequestProvider : public IInterface
{
}; // Size: 0x28

class IPreviewVariableRequest : public IInterface
{
}; // Size: 0x28

class IProviderOwner : public IInterface
{
}; // Size: 0x28

class IProviderStateHost : public IInterface
{
}; // Size: 0x28

class ISkeletalMeshDriver : public IInterface
{
}; // Size: 0x28

class ISpawnedActorHost : public IInterface
{
}; // Size: 0x28

class UActorProvider : public UObjectProvider
{
    class UActorSpawner* PreviewSpawner;                                              // 0x0028 (size: 0x8)

    void GetActor(const class UObject* Caller);
}; // Size: 0x38

class UActorSpawner : public UBaseProvider
{
    class UTransformProvider* SpawnLocation;                                          // 0x0028 (size: 0x8)
    FName AlignmentSocket;                                                            // 0x0030 (size: 0x8)
    TArray<FName> WarmUpTags;                                                         // 0x0038 (size: 0x10)

}; // Size: 0x48

class UActor_External : public UActorProvider
{
    EExternalActorRole Role;                                                          // 0x0038 (size: 0x1)
    int32 RoleIndex;                                                                  // 0x003C (size: 0x4)

}; // Size: 0x40

class UActor_FromSpawner : public UActorProvider
{
    class UActorSpawner* Spawner;                                                     // 0x0038 (size: 0x8)

}; // Size: 0x40

class UAimEyesData : public UDataAsset
{
    float LookSmoothness;                                                             // 0x0030 (size: 0x4)
    float MinTimeForInitialCentralFocus;                                              // 0x0034 (size: 0x4)
    float MaxTimeForInitialCentralFocus;                                              // 0x0038 (size: 0x4)
    float MinTimeBetweenLookDir;                                                      // 0x003C (size: 0x4)
    float MaxTimeBetweenLookDir;                                                      // 0x0040 (size: 0x4)
    float MinTimeBetweenBlinks;                                                       // 0x0044 (size: 0x4)
    float MaxTimeBetweenBlinks;                                                       // 0x0048 (size: 0x4)
    float DoubleBlinkProbability;                                                     // 0x004C (size: 0x4)
    FRuntimeFloatCurve BlinkCurve;                                                    // 0x0050 (size: 0x88)
    FRuntimeFloatCurve DoubleBlinkCurve;                                              // 0x00D8 (size: 0x88)
    float PupilAxisOffset;                                                            // 0x0160 (size: 0x4)
    float MinTimeBetweenMicroLook;                                                    // 0x0164 (size: 0x4)
    float MaxTimeBetweenMicroLook;                                                    // 0x0168 (size: 0x4)
    bool bUseRandomTargetIfNoCurrentTarget;                                           // 0x016C (size: 0x1)
    float MinRandomTargetTime;                                                        // 0x0170 (size: 0x4)
    float MaxRandomTargetTime;                                                        // 0x0174 (size: 0x4)
    float MaxYawRandomTarget;                                                         // 0x0178 (size: 0x4)
    float MaxPitchRandomTarget;                                                       // 0x017C (size: 0x4)
    float MinRandomTargetDistance;                                                    // 0x0180 (size: 0x4)
    float MaxRandomTargetDistance;                                                    // 0x0184 (size: 0x4)
    float CentralFocusWeight;                                                         // 0x0188 (size: 0x4)
    float InternalMemoryWeight;                                                       // 0x018C (size: 0x4)
    float AuditoryMemoryWeight;                                                       // 0x0190 (size: 0x4)
    float EmotionalMemoryWeight;                                                      // 0x0194 (size: 0x4)
    float VisualConstructionWeight;                                                   // 0x0198 (size: 0x4)
    float AuditoryConstructionWeight;                                                 // 0x019C (size: 0x4)
    float BodySensationRecallWeight;                                                  // 0x01A0 (size: 0x4)
    float SmellWeight;                                                                // 0x01A4 (size: 0x4)
    float TasteWeight;                                                                // 0x01A8 (size: 0x4)

}; // Size: 0x1B0

class UAnimAsset_TickAssetPlayerProxy : public UAnimationAsset
{
    TArray<FTickAssetPlayerProxy_WeightedNotify> WeightedNotifies;                    // 0x0080 (size: 0x10)
    FTransform ActorMoveDelta;                                                        // 0x0090 (size: 0x30)
    float ActorMoveDeltaWeight;                                                       // 0x00C0 (size: 0x4)

}; // Size: 0xD0

class UAnimInstance_ApplyActorTransform : public UAnimInstance
{
    FTransform ActorInWorldSpace;                                                     // 0x02C0 (size: 0x30)
    bool ShouldSetActorInWorldSpace;                                                  // 0x02F0 (size: 0x1)

}; // Size: 0x300

class UAnimLayersAsset : public UDataAsset
{
    TArray<FAnimationRequestLayer> Layers;                                            // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAnimLayersAssetUserData : public UAssetUserData
{
    class UAnimLayersAsset* AnimLayers;                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAnimMaskAsset : public UObject
{
    class USkeleton* Skeleton;                                                        // 0x0030 (size: 0x8)
    class UAnimMaskAsset* ParentMask;                                                 // 0x0038 (size: 0x8)
    TMap<FAnimMaskBoneReference, float> BoneMask;                                     // 0x0040 (size: 0x50)
    TMap<FAnimMaskCurveReference, float> CurveMask;                                   // 0x0090 (size: 0x50)

}; // Size: 0xE0

class UAnimNotifyState_ClothOptions : public UAnimNotifyState
{
    bool bPiecesListIsInclusive;                                                      // 0x0030 (size: 0x1)
    TArray<FCharacterPieceType> PiecesList;                                           // 0x0038 (size: 0x10)
    TSet<FClothingAssetName> ClothingAssetList;                                       // 0x0048 (size: 0x50)
    class UIntProvider* IterationCount;                                               // 0x0098 (size: 0x8)
    class UIntProvider* MaxIterationCount;                                            // 0x00A0 (size: 0x8)
    class UIntProvider* SubdivisionCount;                                             // 0x00A8 (size: 0x8)
    class UFloatProvider* TeleportDistanceThreshold;                                  // 0x00B0 (size: 0x8)
    class UFloatProvider* TeleportRotationThreshold;                                  // 0x00B8 (size: 0x8)
    class UFloatProvider* ClothBlendWeight;                                           // 0x00C0 (size: 0x8)
    class UFloatProvider* ClothMaxDistanceScale;                                      // 0x00C8 (size: 0x8)
    class UFloatProvider* EdgeStiffness;                                              // 0x00D0 (size: 0x8)
    class UFloatProvider* BendingStiffness;                                           // 0x00D8 (size: 0x8)
    class UFloatProvider* AreaStiffness;                                              // 0x00E0 (size: 0x8)
    class UVector2DProvider* TetherStiffness;                                         // 0x00E8 (size: 0x8)
    class UFloatProvider* DampingCoefficient;                                         // 0x00F0 (size: 0x8)
    class UFloatProvider* DragCoefficient;                                            // 0x00F8 (size: 0x8)
    class UFloatProvider* LiftCoefficient;                                            // 0x0100 (size: 0x8)
    class UVectorProvider* AdditionalWindVelocity;                                    // 0x0108 (size: 0x8)
    class UFloatProvider* GravityScale;                                               // 0x0110 (size: 0x8)
    class UVectorProvider* GravityOverride;                                           // 0x0118 (size: 0x8)
    class UVector2DProvider* AnimDriveStiffness;                                      // 0x0120 (size: 0x8)
    class UVector2DProvider* AnimDriveDamping;                                        // 0x0128 (size: 0x8)
    class UFloatProvider* WindVelocityScale;                                          // 0x0130 (size: 0x8)
    class UFloatProvider* LinearVelocityScale;                                        // 0x0138 (size: 0x8)
    class UFloatProvider* AngularVelocityScale;                                       // 0x0140 (size: 0x8)
    class UFloatProvider* FictitiousAngularScale;                                     // 0x0148 (size: 0x8)

}; // Size: 0x1A0

class UAnimNotify_BlinkEyes : public UAnimNotify
{
    bool bDoubleBlink;                                                                // 0x0040 (size: 0x1)
    float BlinkSpeed;                                                                 // 0x0044 (size: 0x4)
    class UPoseSampler_BlinkEyes* PoseSampler;                                        // 0x0058 (size: 0x8)

}; // Size: 0x70

class UAnimNotify_BlueprintSpawn : public UAnimNotifyState
{
    TSubclassOf<class AActor> BlueprintActor;                                         // 0x0030 (size: 0x8)
    FName ParentSocketName;                                                           // 0x0038 (size: 0x8)
    FName ChildSocketName;                                                            // 0x0040 (size: 0x8)
    FVector LocationOffset;                                                           // 0x0048 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x0054 (size: 0xC)

}; // Size: 0x88

class UAnimNotify_CloseEyes : public UAnimNotifyState
{
    class UPoseSampler_CloseEyes* PoseSampler;                                        // 0x0038 (size: 0x8)

}; // Size: 0x40

class UAnimNotify_ResetActorClothingSimulation : public UAnimNotify
{
}; // Size: 0x38

class UAnimNotify_StaticMeshProp : public UAnimNotifyState
{
    class UStaticMesh* StaticMesh;                                                    // 0x0030 (size: 0x8)
    FName ParentSocketName;                                                           // 0x0038 (size: 0x8)
    FVector LocationOffset;                                                           // 0x0040 (size: 0xC)
    FRotator RotationOffset;                                                          // 0x004C (size: 0xC)
    bool bUseScaleMultiplier;                                                         // 0x0058 (size: 0x1)
    FVector ScaleMultiplier;                                                          // 0x005C (size: 0xC)

}; // Size: 0xB8

class UAnimRequest_AmbientEyes : public UObject
{
    class UPoseSampler_AmbientEyes* PoseSampler;                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class UAnimRequest_Dialogue : public UObject
{
    FAnimationTrack FacialDialogueMouthOnlyTrack;                                     // 0x0040 (size: 0x1D0)
    FAnimationTrack FacialDialogueFaceOnlyTrack;                                      // 0x0210 (size: 0x1D0)
    FAnimationTrack FacialDialogueHeadOnlyTrack;                                      // 0x03E0 (size: 0x1D0)

}; // Size: 0x5F0

class UAnimRequest_FacialAnimation : public UObject
{
    FAnimationTrack FacialEmotionTrackA;                                              // 0x0040 (size: 0x1D0)
    FAnimationTrack FacialEmotionTrackB;                                              // 0x0210 (size: 0x1D0)

}; // Size: 0x410

class UAnimRequest_FacialEmotion : public UObject
{
    FAnimationTrack FacialEmotionTrackA;                                              // 0x0040 (size: 0x1D0)
    FAnimationTrack FacialEmotionTrackB;                                              // 0x0220 (size: 0x1D0)

}; // Size: 0x420

class UAnimTag_Conditional : public UAnimationArchitectTagProvider
{
    class UBoolProvider* Condition;                                                   // 0x0028 (size: 0x8)
    class UAnimationArchitectTagProvider* TagProvider;                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UAnimTag_FallbackChain : public UAnimationArchitectTagProvider
{
    TArray<UAnimationArchitectTagProvider*> Entries;                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAnimationAsset_Direct : public UAnimationProvider
{
    class UAnimationAsset* AnimationAsset;                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAnimationAsset_TagLookup : public UAnimationProvider
{
    class UActorProvider* LookupOnActor;                                              // 0x0028 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0030 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0050 (size: 0x10)

}; // Size: 0x60

class UAnimationClipProvider : public UAnimationProvider
{
}; // Size: 0x28

class UAnimationClip_Direct : public UAnimationClipProvider
{
    class UAnimSequenceBase* AnimationClip;                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAnimationClip_Random : public UAnimationClipProvider
{
    bool AvoidPickingSameTwice;                                                       // 0x0028 (size: 0x1)
    TArray<FAnimationClip_RandomEntry> Entries;                                       // 0x0030 (size: 0x10)

}; // Size: 0x48

class UAnimationClip_Sequential : public UAnimationClipProvider
{
    TArray<UAnimationClipProvider*> Entries;                                          // 0x0028 (size: 0x10)

}; // Size: 0x40

class UAnimationClip_TagLookup : public UAnimationClipProvider
{
    class UActorProvider* LookupOnActor;                                              // 0x0030 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0038 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0058 (size: 0x10)
    class UBaseArchitectFilter* Filter;                                               // 0x0068 (size: 0x8)

}; // Size: 0x70

class UAnimationClip_TagLookupOnAllArchitects : public UAnimationClip_TagLookupOnStationArchitect
{
}; // Size: 0x70

class UAnimationClip_TagLookupOnAssets : public UAnimationClipProvider
{
    FGameplayTagContainer Tags;                                                       // 0x0030 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0050 (size: 0x10)
    class UBaseArchitectFilter* Filter;                                               // 0x0060 (size: 0x8)

}; // Size: 0x68

class UAnimationClip_TagLookupOnStationArchitect : public UAnimationClipProvider
{
    class UActorProvider* LookupOnActor;                                              // 0x0030 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0038 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0058 (size: 0x10)
    class UBaseArchitectFilter* Filter;                                               // 0x0068 (size: 0x8)

}; // Size: 0x70

class UAnimationComponent : public UActorComponent
{
    TArray<FAnimationRequestLayer> Layers;                                            // 0x0268 (size: 0x10)
    class UAnimLayersAsset* LayersAsset;                                              // 0x0278 (size: 0x8)
    TSubclassOf<class UControlRig> ControlRigClass;                                   // 0x0280 (size: 0x8)
    class UControlRig* ControlRig;                                                    // 0x0290 (size: 0x8)
    TArray<UIKDriver*> IKDrivers;                                                     // 0x0298 (size: 0x10)
    bool LadderContactEnabled;                                                        // 0x02A8 (size: 0x1)
    int32 HighestLODLevelForIK;                                                       // 0x02AC (size: 0x4)
    float LOD_IKBlendOutDuration;                                                     // 0x02B0 (size: 0x4)
    float LOD_IKBlendInDuration;                                                      // 0x02B4 (size: 0x4)
    float StrideWarpFactor;                                                           // 0x02B8 (size: 0x4)
    EFootPlantEnum FootPlant;                                                         // 0x02BC (size: 0x1)
    bool bHoldFootPositionWhenPlanted;                                                // 0x02BD (size: 0x1)
    float CapsuleInterpSpeed;                                                         // 0x02C0 (size: 0x4)
    TMap<EAnimationDirections, FVector> DefaultDirectionInComponentSpace;             // 0x0390 (size: 0x50)
    TArray<bool> ResetDefaultDirection;                                               // 0x03E0 (size: 0x10)
    float MaxLookAlpha;                                                               // 0x03F0 (size: 0x4)
    class UFloatProvider* TimeDelayProvider;                                          // 0x03F8 (size: 0x8)
    class UFloatProvider* BlendInTimeProvider;                                        // 0x0400 (size: 0x8)
    class UAnimSequence* LastSequence;                                                // 0x0408 (size: 0x8)
    float LastSequenceTime;                                                           // 0x0410 (size: 0x4)
    class UAnimAsset_TickAssetPlayerProxy* TickAssetPlayerProxy;                      // 0x0428 (size: 0x8)
    TMap<FGameplayTag, UTransformProvider*> TaggedTransformProviders;                 // 0x0728 (size: 0x50)

    void StartSettingPoseFixupEnabled(const bool bInEnabled, const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void StartSettingLookAtEnabled(const bool bInEnabled, const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void StartSettingIKEnabled(const bool bInEnabled, const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void StartSettingFloorContactEnabled(const bool bInEnabled, const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void StartIKBlendOut(float Duration);
    void StartIKBlendIn(float Duration);
    void SetPlayerIKEnabled(bool State);
    void SetLadderInfo(float BottomRungZ, float TopRungZ, float RungSpacing, FVector LadderWorldPos, FVector LadderFaceNormal);
    void SetLadderIKEnabled(bool Enabled);
    void SetGlobalIKEnabled(bool State);
    void SetDirectionWeight(EAnimationDirections Direction, EAnimationDirectionSource Source, float weight);
    void SetDirectionTargetAndWeightNoCap(EAnimationDirections Direction, EAnimationDirectionSource Source, FVector TargetInWorldSpace, float weight);
    void SetDirectionTargetAndWeight(EAnimationDirections Direction, EAnimationDirectionSource Source, FVector TargetInWorldSpace, float weight);
    void SetAnimLayersAsset(class UAnimLayersAsset* InLayersAsset);
    void ResetDefaultDirectionNow(EAnimationDirections Direction);
    void IsPlayerIKEnabled();
    void IsGlobalIKEnabled();
    void GetIKDriverFromClass(TSubclassOf<class UIKDriver> IKDriverClass);
    void GetIKBlendWeight();
    void GetDirectionTargetAndWeight(EAnimationDirections Direction, FVector& OutTargetInWorldSpace, float& OutWeight);
    void GetDefaultDirection(EAnimationDirections Direction, FVector& OutDefaultDirectionInComponentSpace);
    void FinishSettingPoseFixupEnabled(const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void FinishSettingLookAtEnabled(const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void FinishSettingIKEnabled(const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
    void FinishSettingFloorContactEnabled(const EStandardManagedPriority InPriority, const class UObject* Provider, const float InBlendDuration);
}; // Size: 0x780

class UAnimationIndexedClipProvider : public UAnimationClipProvider
{

    void SetIndex(int32 Value);
    void GetIndex();
}; // Size: 0x30

class UAnimationInspectionFunctions : public UBlueprintFunctionLibrary
{

    void SetBlendSpaceFraction(const class UBlendSpaceBase* BlendSpace, const float Fraction, TArray<FBlendSampleData>& OutSampleData);
    void GetSocketsInAnimationSpaceFromClip(const class USkeletalMesh* SkeletalMesh, const class UAnimSequence* AnimationAsset, const float EvaluationTime, const TArray<FName>& SocketNameArray, TArray<FTransform>& TransformArray, const int32 LoopCount);
    void GetSocketInAnimationSpaceFromClip(const class USkeletalMesh* SkeletalMesh, const class UAnimSequence* AnimationAsset, const float EvaluationTime, const FName SocketName, FTransform& Transform, const int32 LoopCount);
    void GetRootInAnimationSpaceFromClip(const class UAnimSequenceBase* AnimationAsset, const float EvaluationTime, FTransform& Transform, const int32 LoopCount);
    void GetRootInAnimationSpaceFromBlendSpace(const class UBlendSpaceBase* BlendSpace, const TArray<FBlendSampleData>& SampleData, FTransform& Transform, const int32 LoopCount);
    void GetComponentInWorldSpaceFromAlignedRoot(const class UAnimSequence* AnimationAsset, FTransform AnimationInWorldSpace, FTransform RootInAnimationSpace, FTransform& Transform, const int32 LoopCount, EBoneEvaluationRootMode RootModeSetting);
    void GetBonesInParentSpaceFromClip(const class UAnimSequenceBase* AnimationAsset, const float EvaluationTime, const TArray<FName>& BoneNameArray, TArray<FTransform>& TransformArray);
    void GetBonesInParentSpaceFromBlendSpace(const class UBlendSpaceBase* BlendSpaceAsset, const float EvaluationTime, const float ParameterX, const float ParameterY, const TArray<FName>& BoneNameArray, TArray<FTransform>& TransformArray);
    void GetBonesInAnimationSpaceFromClip(const class UAnimSequence* AnimationAsset, const float EvaluationTime, const TArray<FName>& BoneNameArray, TArray<FTransform>& TransformArray, const int32 LoopCount);
    void GetBoneInParentSpaceFromClip(const class UAnimSequenceBase* AnimationAsset, const float EvaluationTime, const FName BoneName, FTransform& Transform);
    void GetBoneInParentSpaceFromBlendSpace(const class UBlendSpaceBase* BlendSpaceAsset, const float EvaluationTime, const float ParameterX, const float ParameterY, const FName BoneName, FTransform& Transform);
    void GetBoneInAnimationSpaceFromClip(const class UAnimSequence* AnimationAsset, const float EvaluationTime, const FName BoneName, FTransform& Transform, const int32 LoopCount, EBoneEvaluationRootMode RootModeSetting);
    void GetBlendSpaceDuration(const class UBlendSpaceBase* BlendSpace, const TArray<FBlendSampleData>& SampleData);
}; // Size: 0x28

class UAnimationProvider : public UObjectProvider
{
}; // Size: 0x28

class UAnimationProvider_Conditional : public UAnimationProvider
{
    class UBoolProvider* Condition;                                                   // 0x0028 (size: 0x8)
    class UAnimationProvider* AnimationIfTrue;                                        // 0x0030 (size: 0x8)
    class UAnimationProvider* AnimationIfFalse;                                       // 0x0038 (size: 0x8)

}; // Size: 0x40

class UAnimationSetProvider : public UBaseProvider
{
}; // Size: 0x28

class UAnimationSet_TagLookup : public UAnimationSetProvider
{
    class UActorProvider* LookupOnActor;                                              // 0x0030 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0038 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0058 (size: 0x10)
    class UBaseArchitectFilter* Filter;                                               // 0x0068 (size: 0x8)

}; // Size: 0x78

class UAnimationTransformProvider : public UTransformProvider
{
    class UAnimationClipProvider* AnimationProvider;                                  // 0x0028 (size: 0x8)
    bool bUseAnimationTime;                                                           // 0x0030 (size: 0x1)
    float PlaybackFraction;                                                           // 0x0034 (size: 0x4)

}; // Size: 0x38

class UBPAnimationClipProvider : public UAnimationClipProvider
{

    void GetAnimationClipBP(const class UObject* Caller, class UAnimSequenceBase*& OutAnimClip);
}; // Size: 0x28

class UBaseProvider : public UObject
{
}; // Size: 0x28

class UBlendSpaceInputProvider : public UBaseProvider
{

    void GetBlendSpaceInput(class UObject* Caller, FVector& BlendSpaceInput);
}; // Size: 0x28

class UBlendSpaceInput_Direct : public UBlendSpaceInputProvider
{
    FVector Parameters;                                                               // 0x0028 (size: 0xC)

}; // Size: 0x38

class UBlendSpaceInput_GForce : public UBlendSpaceInputProvider
{
    class UActorProvider* ActorToGetAccelerationFrom;                                 // 0x0028 (size: 0x8)
    class UFloatProvider* Alpha;                                                      // 0x0030 (size: 0x8)
    EAxisMapping HorizontalAxis;                                                      // 0x0038 (size: 0x1)
    EAxisMapping VerticalAxis;                                                        // 0x0039 (size: 0x1)

}; // Size: 0x48

class UBoneMaskBase : public UAnimMetaData
{
}; // Size: 0x30

class UBoneMask_BranchFilter : public UBoneMaskBase
{
    TArray<FBranchFilter> BranchFilters;                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UBoneMask_FilterStaticTracks : public UBoneMaskBase
{
}; // Size: 0x30

class UBoolProvider : public UBaseProvider
{

    void GetBoolBP(const class UObject* Context);
}; // Size: 0x28

class UBool_AND : public UBoolProvider
{
    TArray<UBoolProvider*> Children;                                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBool_Direct : public UBoolProvider
{
    bool Value;                                                                       // 0x0028 (size: 0x1)

}; // Size: 0x30

class UBool_FallbackChain : public UBoolProvider
{
    TArray<UBoolProvider*> Entries;                                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBool_NOT : public UBoolProvider
{
    class UBoolProvider* Child;                                                       // 0x0028 (size: 0x8)

}; // Size: 0x30

class UBool_OR : public UBoolProvider
{
    TArray<UBoolProvider*> Children;                                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBool_XOR : public UBoolProvider
{
    TArray<UBoolProvider*> Children;                                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCameraFixupAdjustHeightOperation : public UCameraFixupOperation
{
    class UTransformProvider* HeightTarget;                                           // 0x0030 (size: 0x8)
    float HeightOffset;                                                               // 0x0038 (size: 0x4)
    class UFloatProvider* HeightOffsetProvider;                                       // 0x0040 (size: 0x8)
    uint8 DrawDebug;                                                                  // 0x0048 (size: 0x1)
    uint8 EnableTargetLag;                                                            // 0x0048 (size: 0x1)
    float TargetLagSpeed;                                                             // 0x004C (size: 0x4)
    class UFloatProvider* TargetLagSpeedProvider;                                     // 0x0050 (size: 0x8)
    float TargetLagMaxDistance;                                                       // 0x0058 (size: 0x4)
    class UFloatProvider* TargetLagMaxDistanceProvider;                               // 0x0060 (size: 0x8)
    uint8 DrawDebugLagMarkers;                                                        // 0x0068 (size: 0x1)

}; // Size: 0x70

class UCameraFixupAdjustHeightOperationState : public UCameraFixupOperationState
{
    class UTransformProvider* HeightTarget;                                           // 0x0058 (size: 0x8)

}; // Size: 0x78

class UCameraFixupAimAtOperation : public UCameraFixupOperation
{
    class UTransformProvider* AimTarget;                                              // 0x0030 (size: 0x8)
    uint8 DrawDebug;                                                                  // 0x0038 (size: 0x1)
    float HorizontalDamping;                                                          // 0x003C (size: 0x4)
    class UFloatProvider* HorizontalDampingProvider;                                  // 0x0040 (size: 0x8)
    float VerticalDamping;                                                            // 0x0048 (size: 0x4)
    class UFloatProvider* VerticalDampingProvider;                                    // 0x0050 (size: 0x8)
    float ScreenX;                                                                    // 0x0058 (size: 0x4)
    class UFloatProvider* ScreenXProvider;                                            // 0x0060 (size: 0x8)
    float ScreenY;                                                                    // 0x0068 (size: 0x4)
    class UFloatProvider* ScreenYProvider;                                            // 0x0070 (size: 0x8)
    float DeadZoneWidth;                                                              // 0x0078 (size: 0x4)
    class UFloatProvider* DeadZoneWidthProvider;                                      // 0x0080 (size: 0x8)
    float DeadZoneHeight;                                                             // 0x0088 (size: 0x4)
    class UFloatProvider* DeadZoneHeightProvider;                                     // 0x0090 (size: 0x8)
    float SoftZoneWidth;                                                              // 0x0098 (size: 0x4)
    class UFloatProvider* SoftZoneWidthProvider;                                      // 0x00A0 (size: 0x8)
    float SoftZoneHeight;                                                             // 0x00A8 (size: 0x4)
    class UFloatProvider* SoftZoneHeightProvider;                                     // 0x00B0 (size: 0x8)
    float BiasX;                                                                      // 0x00B8 (size: 0x4)
    class UFloatProvider* BiasXProvider;                                              // 0x00C0 (size: 0x8)
    float BiasY;                                                                      // 0x00C8 (size: 0x4)
    class UFloatProvider* BiasYProvider;                                              // 0x00D0 (size: 0x8)
    class UFloatProvider* CameraPositionMaxFrameDeltaProvider;                        // 0x00D8 (size: 0x8)
    class UFloatProvider* AimTargetMaxFrameDeltaProvider;                             // 0x00E0 (size: 0x8)

}; // Size: 0xE8

class UCameraFixupAimAtOperationState : public UCameraFixupOperationState
{
    class UTransformProvider* AimTarget;                                              // 0x00D0 (size: 0x8)

}; // Size: 0x130

class UCameraFixupAimWithPivotOperation : public UCameraFixupOperation
{
    class UTransformProvider* AimTarget;                                              // 0x0030 (size: 0x8)
    uint8 DrawDebug;                                                                  // 0x0038 (size: 0x1)
    uint8 EnableTargetLag;                                                            // 0x0038 (size: 0x1)
    float TargetLagSpeed;                                                             // 0x003C (size: 0x4)
    class UFloatProvider* TargetLagSpeedProvider;                                     // 0x0040 (size: 0x8)
    float TargetLagMaxDistance;                                                       // 0x0048 (size: 0x4)
    class UFloatProvider* TargetLagMaxDistanceProvider;                               // 0x0050 (size: 0x8)
    uint8 DrawDebugLagMarkers;                                                        // 0x0058 (size: 0x1)

}; // Size: 0x60

class UCameraFixupAimWithPivotOperationState : public UCameraFixupOperationState
{
    class UTransformProvider* AimTarget;                                              // 0x0050 (size: 0x8)

}; // Size: 0x70

class UCameraFixupComponent : public UActorComponent
{
    class UObject* LastCameraFixupOperations;                                         // 0x0198 (size: 0x8)

    void LightRigBlueprintShowDebug(class AActor* LightRigActor);
    void GetTarget(bool& bOutHasValidTarget);
}; // Size: 0x1A0

class UCameraFixupNoiseOperation : public UCameraFixupOperation
{
    uint8 DrawDebug;                                                                  // 0x0030 (size: 0x1)
    FGameplayTagContainer AssetTags;                                                  // 0x0038 (size: 0x20)
    class UCameraFixupNoiseOperations* ExplicitAsset;                                 // 0x0058 (size: 0x8)
    class UFloatProvider* XPositionProvider;                                          // 0x0060 (size: 0x8)
    class UFloatProvider* YPositionProvider;                                          // 0x0068 (size: 0x8)
    class UFloatProvider* ZPositionProvider;                                          // 0x0070 (size: 0x8)
    class UFloatProvider* PitchAngleProvider;                                         // 0x0078 (size: 0x8)
    class UFloatProvider* YawAngleProvider;                                           // 0x0080 (size: 0x8)
    class UFloatProvider* RollAngleProvider;                                          // 0x0088 (size: 0x8)

}; // Size: 0x90

class UCameraFixupNoiseOperationState : public UCameraFixupOperationState
{
    class UCameraFixupNoiseOperations* CameraFixupNoiseOperations;                    // 0x0040 (size: 0x8)

}; // Size: 0x68

class UCameraFixupNoiseOperations : public UDataAsset
{
    class UFloatProvider* XPositionProvider;                                          // 0x0030 (size: 0x8)
    class UFloatProvider* YPositionProvider;                                          // 0x0038 (size: 0x8)
    class UFloatProvider* ZPositionProvider;                                          // 0x0040 (size: 0x8)
    class UFloatProvider* PitchAngleProvider;                                         // 0x0048 (size: 0x8)
    class UFloatProvider* YawAngleProvider;                                           // 0x0050 (size: 0x8)
    class UFloatProvider* RollAngleProvider;                                          // 0x0058 (size: 0x8)

}; // Size: 0x60

class UCameraFixupOperation : public UObject
{
    bool Enabled;                                                                     // 0x0028 (size: 0x1)
    float IgnorePreviousStateTime;                                                    // 0x002C (size: 0x4)

}; // Size: 0x30

class UCameraFixupOperationState : public UObject
{
    class UObject* Context;                                                           // 0x0038 (size: 0x8)

}; // Size: 0x40

class UCameraFixupSetAnglesOperation : public UCameraFixupOperation
{
    uint8 DrawDebug;                                                                  // 0x0030 (size: 0x1)
    uint8 Relative;                                                                   // 0x0030 (size: 0x1)
    uint8 SetPitch;                                                                   // 0x0030 (size: 0x1)
    float PitchAngle;                                                                 // 0x0034 (size: 0x4)
    class UFloatProvider* PitchAngleProvider;                                         // 0x0038 (size: 0x8)
    uint8 SetYaw;                                                                     // 0x0040 (size: 0x1)
    float YawAngle;                                                                   // 0x0044 (size: 0x4)
    class UFloatProvider* YawAngleProvider;                                           // 0x0048 (size: 0x8)
    uint8 SetRoll;                                                                    // 0x0050 (size: 0x1)
    float RollAngle;                                                                  // 0x0054 (size: 0x4)
    class UFloatProvider* RollAngleProvider;                                          // 0x0058 (size: 0x8)

}; // Size: 0x60

class UCameraFixupSetAnglesOperationState : public UCameraFixupOperationState
{
}; // Size: 0x50

class UCameraFixupSetFocusDistanceOperation : public UCameraFixupOperation
{
    class UTransformProvider* DistanceTarget;                                         // 0x0030 (size: 0x8)
    class UFloatProvider* DistanceOffsetProvider;                                     // 0x0038 (size: 0x8)
    float DistanceOffset;                                                             // 0x0040 (size: 0x4)
    uint8 DrawDebug;                                                                  // 0x0044 (size: 0x1)

}; // Size: 0x48

class UCameraFixupSetFocusDistanceOperationState : public UCameraFixupOperationState
{
    class UTransformProvider* DistanceTarget;                                         // 0x0048 (size: 0x8)

}; // Size: 0x60

class UCameraFixupSetPositionMethod : public UObject
{
}; // Size: 0x28

class UCameraFixupSetPositionMethodState : public UObject
{
    class UObject* Context;                                                           // 0x0038 (size: 0x8)

}; // Size: 0x40

class UCameraFixupSetPositionOperation : public UCameraFixupOperation
{
    class UCameraFixupSetPositionMethod* Method;                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class UCameraFixupSetPositionOperationState : public UCameraFixupOperationState
{
    class UCameraFixupSetPositionMethodState* MethodState;                            // 0x0040 (size: 0x8)

}; // Size: 0x48

class UCameraFixupSetPositionTumbleMethod : public UCameraFixupSetPositionMethod
{
    class UTransformProvider* Target;                                                 // 0x0028 (size: 0x8)
    uint8 DrawDebug;                                                                  // 0x0030 (size: 0x1)
    float Distance;                                                                   // 0x0034 (size: 0x4)
    class UFloatProvider* DistanceProvider;                                           // 0x0038 (size: 0x8)
    float PitchAngle;                                                                 // 0x0040 (size: 0x4)
    class UFloatProvider* PitchAngleProvider;                                         // 0x0048 (size: 0x8)
    float YawAngle;                                                                   // 0x0050 (size: 0x4)
    class UFloatProvider* YawAngleProvider;                                           // 0x0058 (size: 0x8)

}; // Size: 0x60

class UCameraFixupSetPositionTumbleMethodState : public UCameraFixupSetPositionMethodState
{
    class UTransformProvider* Target;                                                 // 0x0050 (size: 0x8)

}; // Size: 0x90

class UCameraFixupSetPositionXYZMethod : public UCameraFixupSetPositionMethod
{
    class UTransformProvider* Target;                                                 // 0x0028 (size: 0x8)
    uint8 DrawDebug;                                                                  // 0x0030 (size: 0x1)
    FVector Position;                                                                 // 0x0034 (size: 0xC)
    class UVectorProvider* PositionProvider;                                          // 0x0040 (size: 0x8)

}; // Size: 0x48

class UCameraFixupSetPositionXYZMethodState : public UCameraFixupSetPositionMethodState
{
    class UTransformProvider* Target;                                                 // 0x0050 (size: 0x8)

}; // Size: 0x90

class UCameraFixupSetPropertiesOperation : public UCameraFixupOperation
{
    uint8 SetFocusDistance;                                                           // 0x0030 (size: 0x1)
    float FocusDistance;                                                              // 0x0034 (size: 0x4)
    class UFloatProvider* FocusDistanceProvider;                                      // 0x0038 (size: 0x8)
    uint8 SetAperture;                                                                // 0x0040 (size: 0x1)
    float Aperture;                                                                   // 0x0044 (size: 0x4)
    class UFloatProvider* ApertureProvider;                                           // 0x0048 (size: 0x8)
    uint8 SetFocalLength;                                                             // 0x0050 (size: 0x1)
    float FocalLength;                                                                // 0x0054 (size: 0x4)
    class UFloatProvider* FocalLengthProvider;                                        // 0x0058 (size: 0x8)
    uint8 EnableAnimatedFocusDistance;                                                // 0x0060 (size: 0x1)

}; // Size: 0x68

class UCameraFixupSetPropertiesOperationState : public UCameraFixupOperationState
{
}; // Size: 0x50

class UCameraFixupSetTargetOperation : public UCameraFixupOperation
{
    class UTransformProvider* Target;                                                 // 0x0030 (size: 0x8)
    uint8 DrawDebug;                                                                  // 0x0038 (size: 0x1)

}; // Size: 0x40

class UCameraFixupSetTargetOperationState : public UCameraFixupOperationState
{
    class UTransformProvider* Target;                                                 // 0x0048 (size: 0x8)

}; // Size: 0x60

class UColorProvider : public UBaseProvider
{

    void GetColorBP(const class UObject* Context, float TimeOffset);
}; // Size: 0x28

class UColor_Direct : public UColorProvider
{
    FLinearColor Value;                                                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UConversationCameraRegistrations : public UDataAsset
{
    TArray<FConversationCameraRegistration> Registrations;                            // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConversationEmotions : public UDataAsset
{
    TArray<FConversationEmotion> Emotions;                                            // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConversationExplicitCameraShots : public UDataAsset
{
    TArray<FConversationExplicitCameraShot> CameraShots;                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConversationExplicitLayeredAnimations : public UDataAsset
{
    TArray<FConversationExplicitLayeredAnimationCategory> Categories;                 // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConversationExplicitPoseGroups : public UDataAsset
{
    TArray<FConversationExplicitPoseGroup> PoseGroups;                                // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConversationLayeredAnimationWeights : public UDataAsset
{
    TArray<FConversationLayeredAnimationWeightEntry> WeightEntries;                   // 0x0030 (size: 0x10)

}; // Size: 0x40

class UConversationPreset_AvatarPlacement : public UObject
{
}; // Size: 0x28

class UConversationPreset_AvatarPlacement_Preexisting : public UConversationPreset_AvatarPlacement
{
    EConversationPreset_ProximityType Proximity;                                      // 0x0028 (size: 0x1)
    bool RotateInteractionActorToAvatar;                                              // 0x0029 (size: 0x1)
    float InteractionActorRotationOffset;                                             // 0x002C (size: 0x4)
    bool RotateActorToInteractionActor;                                               // 0x0030 (size: 0x1)
    float AvatarRotationOffset;                                                       // 0x0034 (size: 0x4)

}; // Size: 0x38

class UConversationPreset_AvatarPlacement_RelativeInteractionActor : public UConversationPreset_AvatarPlacement
{
    TArray<UConversationPreset_DistanceProvider*> DistanceProviders;                  // 0x0028 (size: 0x10)
    TArray<UConversationPreset_RelativeInteractionActorTest*> TestsToPerform;         // 0x0038 (size: 0x10)
    float AvatarPositionDirectionFromInteractionActor;                                // 0x0048 (size: 0x4)
    float AvatarRotationFromInteractionActor;                                         // 0x004C (size: 0x4)
    bool CheckGroundCollision;                                                        // 0x0050 (size: 0x1)
    bool CheckNavMesh;                                                                // 0x0051 (size: 0x1)
    TArray<UConversationPreset_CheckBetweenTest*> CheckBetweenTests;                  // 0x0058 (size: 0x10)
    bool UseMaxHeightAngleThreshold;                                                  // 0x0068 (size: 0x1)
    float MaxHeightAngleThreshold;                                                    // 0x006C (size: 0x4)
    EConversationPreset_ProximityType FailProximity;                                  // 0x0070 (size: 0x1)

}; // Size: 0x78

class UConversationPreset_CheckBetweenTest : public UObject
{
    bool Enabled;                                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

class UConversationPreset_CheckBetweenTest_BoneCylinderTest : public UConversationPreset_CheckBetweenTest
{
    FName BoneName;                                                                   // 0x0030 (size: 0x8)
    float Radius;                                                                     // 0x0038 (size: 0x4)
    float TuckInMultipler;                                                            // 0x003C (size: 0x4)

}; // Size: 0x40

class UConversationPreset_DistanceProvider : public UObject
{
    bool Enabled;                                                                     // 0x0028 (size: 0x1)
    EConversationPreset_ProximityType Proximity;                                      // 0x0029 (size: 0x1)
    bool Force;                                                                       // 0x002A (size: 0x1)

}; // Size: 0x30

class UConversationPreset_DistanceProvider_AlongLine : public UConversationPreset_DistanceProvider
{
    float StartDistance;                                                              // 0x0030 (size: 0x4)
    float StepDistance;                                                               // 0x0034 (size: 0x4)
    int32 MaxSteps;                                                                   // 0x0038 (size: 0x4)

}; // Size: 0x40

class UConversationPreset_DistanceProvider_Single : public UConversationPreset_DistanceProvider
{
    float Distance;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

class UConversationPreset_FinalTransform : public UObject
{
}; // Size: 0x28

class UConversationPreset_FinalTransform_MoveRelative : public UConversationPreset_FinalTransform
{
    float PositionDirectionAngle;                                                     // 0x0028 (size: 0x4)
    float MinDistance;                                                                // 0x002C (size: 0x4)
    float StepDistance;                                                               // 0x0030 (size: 0x4)
    int32 MaxSteps;                                                                   // 0x0034 (size: 0x4)
    float RotationOffset;                                                             // 0x0038 (size: 0x4)

}; // Size: 0x40

class UConversationPreset_FinalTransform_MoveRelative_Initial : public UConversationPreset_FinalTransform_MoveRelative
{
}; // Size: 0x40

class UConversationPreset_FinalTransform_MoveRelative_Preexisting : public UConversationPreset_FinalTransform_MoveRelative
{
}; // Size: 0x40

class UConversationPreset_FinalTransform_Preexisting : public UConversationPreset_FinalTransform
{
}; // Size: 0x28

class UConversationPreset_FinalTransform_UseInitial : public UConversationPreset_FinalTransform
{
}; // Size: 0x28

class UConversationPreset_InitialTransform : public UObject
{
}; // Size: 0x28

class UConversationPreset_InitialTransform_MoveRelative : public UConversationPreset_InitialTransform
{
    float PositionDirectionAngle;                                                     // 0x0028 (size: 0x4)
    float MinDistance;                                                                // 0x002C (size: 0x4)
    float StepDistance;                                                               // 0x0030 (size: 0x4)
    int32 MaxSteps;                                                                   // 0x0034 (size: 0x4)
    float RotationOffset;                                                             // 0x0038 (size: 0x4)

}; // Size: 0x40

class UConversationPreset_InitialTransform_MoveRelative_Preexisting : public UConversationPreset_InitialTransform_MoveRelative
{
}; // Size: 0x40

class UConversationPreset_InitialTransform_Preexisting : public UConversationPreset_InitialTransform
{
}; // Size: 0x28

class UConversationPreset_PreInitInvoke_Placement : public UObject
{
}; // Size: 0x28

class UConversationPreset_PreInitInvoke_Placement_Preexisting : public UConversationPreset_PreInitInvoke_Placement
{
    bool RotateInteractionActorToAvatar;                                              // 0x0028 (size: 0x1)
    float InteractionActorRotationOffset;                                             // 0x002C (size: 0x4)
    bool RotateActorToInteractionActor;                                               // 0x0030 (size: 0x1)
    float AvatarRotationOffset;                                                       // 0x0034 (size: 0x4)

}; // Size: 0x38

class UConversationPreset_PreInitInvoke_Placement_RelativeInteractionActor : public UConversationPreset_PreInitInvoke_Placement
{
    float IdealDistance;                                                              // 0x0028 (size: 0x4)
    float NearDistance;                                                               // 0x002C (size: 0x4)
    float AvatarPositionDirectionFromInteractionActor;                                // 0x0030 (size: 0x4)
    float AvatarRotationFromInteractionActor;                                         // 0x0034 (size: 0x4)

}; // Size: 0x38

class UConversationPreset_RelativeInteractionActorTest : public UObject
{
    bool Enabled;                                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

class UConversationPreset_RelativeInteractionActorTest_KeepInteractionActorRotation : public UConversationPreset_RelativeInteractionActorTest
{
}; // Size: 0x30

class UConversationPreset_RelativeInteractionActorTest_RotateAboutInteractionActor : public UConversationPreset_RelativeInteractionActorTest
{
    float CheckAngleStep;                                                             // 0x0030 (size: 0x4)
    bool StartRotationToAvatar;                                                       // 0x0034 (size: 0x1)

}; // Size: 0x38

class UConversationPreset_RelativeInteractionActorTest_RotateInteractionActorToAvatarPosition : public UConversationPreset_RelativeInteractionActorTest
{
}; // Size: 0x30

class UConversationPresets : public UDataAsset
{
    TArray<FConversationPreset> Presets;                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

class UDebugAnimationTargets : public UDebugWindow
{
    class AActor* DebugActor;                                                         // 0x0040 (size: 0x8)

}; // Size: 0xC8

class UDebugLayeredBlend : public UDebugWindow
{
    class AActor* DebugActor;                                                         // 0x0040 (size: 0x8)

}; // Size: 0xC8

class UDebugWindow : public UObject
{
}; // Size: 0x40

class UFacialComponent : public UActorComponent
{
    class UAnimRequest_Dialogue* DialogueAnimRequest;                                 // 0x00D0 (size: 0x8)
    FFacialComponentOnDialogueLineAnimTablesFinishedLoading OnDialogueLineAnimTablesFinishedLoading; // 0x00D8 (size: 0x10)
    void DialogueLineAnimTablesFinishedLoading(class AActor* Actor, FName RegistryId);
    FFacialComponentOnDialogueLineAnimStartedDelegate OnDialogueLineAnimStartedDelegate; // 0x00E8 (size: 0x10)
    void OnDialogueLineAnimStarted(FName DialogueID, float WorldTime);
    FFacialComponentOnDialogueLineAnimFinishedDelegate OnDialogueLineAnimFinishedDelegate; // 0x00F8 (size: 0x10)
    void OnDialogueLineAnimFinished(bool bCancelled);
    class UAimEyesData* IdleAimEyes;                                                  // 0x04D8 (size: 0x8)
    class UAimEyesData* ListeningAimEyes;                                             // 0x04E0 (size: 0x8)
    class UAimEyesData* SpeakingAimEyes;                                              // 0x04E8 (size: 0x8)
    FFacialComponentDialogueLineEmotionChangedDelegate DialogueLineEmotionChangedDelegate; // 0x0530 (size: 0x10)
    void DialogueLineEmotionChanged(EFacialEmotion FacialEmotion);
    class UAnimRequest_FacialEmotion* FacialEmotionAnimRequest;                       // 0x0540 (size: 0x8)
    class UAnimRequest_FacialAnimation* FacialAnimationAnimRequest;                   // 0x0688 (size: 0x8)
    class UAnimRequest_AmbientEyes* AmbientEyesAnimRequest;                           // 0x0700 (size: 0x8)
    TArray<UDataTable*> DialogueLineDataTables;                                       // 0x0708 (size: 0x10)
    class UAnimSequence* CurrentDialogueLineAnim;                                     // 0x0720 (size: 0x8)

    void StartSettingGazeState(const GazeStatesEnum InGazeState, const EManagedEyeStatePriority InPriority);
    void SetAmbientEyesDefaultValue(bool bValue);
    void SetAdditiveEyeTargetDefaultValue(bool bValue);
    void ReloadAnimDataTables();
    void OnHealthChanged(class AActor* Actor, float Delta, bool bIndicateHUD);
    void OnCharacterLoadComplete(class AActor* Actor);
    void IsPlayingDialogueLine();
    void IsLoadingDialogueLineAnimDataTables();
    void GetFacialEmotionAnim(FName Emotion, FGameplayTagContainer AnimTags);
    void GetFacialAnimByTags(FGameplayTagContainer AnimTags);
    void GetDialogueLineAnim(FName DialogueLine);
    void GetActiveFacialEmotion();
    void FinishSettingGazeState(const EManagedEyeStatePriority InPriority);
    void EditorPlayDialogueLine(FName DialogueLine, FName OverrideDialogueLineEmotion);
    void EditorLoadLanguage(FString Lang);
    void EditorGetDialogueLineIds();
    void EditorCancelPlayingCurrentDialogueLine();
    void DoubleBlinkNow();
    void BlinkNow();
}; // Size: 0x7C0

class UFadeProvider : public UBaseProvider
{
}; // Size: 0x28

class UFadeProvider_CameraOnly : public UFadeProvider
{
    class APlayerCameraManager* PlayerCameraManager;                                  // 0x0028 (size: 0x8)

}; // Size: 0x58

class UFloatProvider : public UBaseProvider
{

    void GetFloatBP(const class UObject* Context, float TimeOffset);
}; // Size: 0x28

class UFloat_Conditional : public UFloatProvider
{
    class UBoolProvider* Condition;                                                   // 0x0028 (size: 0x8)
    class UFloatProvider* Value;                                                      // 0x0030 (size: 0x8)

}; // Size: 0x38

class UFloat_ConversationLayeredAnimationWeight : public UFloatProvider
{
    FConversationLayeredAnimationWeight WeightEntryName;                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFloat_Direct : public UFloatProvider
{
    float Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UFloat_FallbackChain : public UFloatProvider
{
    TArray<UFloatProvider*> Entries;                                                  // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFloat_ProjectedTimeAnimationValue : public UFloatProvider
{
    float OriginalTime;                                                               // 0x0028 (size: 0x4)
    float OriginalTimeAnimationValue;                                                 // 0x002C (size: 0x4)
    float animationLength;                                                            // 0x0030 (size: 0x4)

}; // Size: 0x38

class UFloat_RandomInRange : public UFloatProvider
{
    float Min;                                                                        // 0x0028 (size: 0x4)
    float Max;                                                                        // 0x002C (size: 0x4)

}; // Size: 0x30

class UFloat_RemapValue : public UFloatProvider
{
    class UFloatProvider* Input;                                                      // 0x0028 (size: 0x8)
    class UFloatProvider* MinInput;                                                   // 0x0030 (size: 0x8)
    class UFloatProvider* MaxInput;                                                   // 0x0038 (size: 0x8)
    class UFloatProvider* MinOutput;                                                  // 0x0040 (size: 0x8)
    class UFloatProvider* MaxOutput;                                                  // 0x0048 (size: 0x8)

}; // Size: 0x50

class UFloat_TransformDistance : public UFloatProvider
{
    class UTransformProvider* TransformA;                                             // 0x0028 (size: 0x8)
    class UTransformProvider* TransformB;                                             // 0x0030 (size: 0x8)

}; // Size: 0x38

class UIKDriver : public UObject
{
}; // Size: 0x28

class UIKDriverFunctions : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UIKDriver_AimAt : public UIKDriver
{
    TArray<FIKDriver_AimAtControl> AimControls;                                       // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIKDriver_AimAtConeOnly : public UIKDriver
{
    TArray<FIKDriver_AimAtConeOnlyControl> AimControls;                               // 0x0028 (size: 0x10)

}; // Size: 0x88

class UIKDriver_AimAtConstrained : public UIKDriver
{
    TArray<FIKDriver_AimAtConstrainedControl> AimControls;                            // 0x0028 (size: 0x10)

}; // Size: 0x388

class UIKDriver_AimHead : public UIKDriver
{
    FBoneReferenceEx HeadBone;                                                        // 0x0028 (size: 0x10)
    TArray<FBoneReferenceEx> NeckBones;                                               // 0x0038 (size: 0x10)
    TArray<FBoneReferenceEx> SpineBones;                                              // 0x0048 (size: 0x10)
    float YawLimit;                                                                   // 0x0058 (size: 0x4)
    float PitchLimit;                                                                 // 0x005C (size: 0x4)
    float BackDeadZoneAngle;                                                          // 0x0060 (size: 0x4)
    FRotator ConeRotationOffset;                                                      // 0x0064 (size: 0xC)
    FRotator TaskRotationOffset;                                                      // 0x0070 (size: 0xC)
    float BlendSpeed;                                                                 // 0x007C (size: 0x4)
    float TimeDelay;                                                                  // 0x0080 (size: 0x4)
    float DelayStartTime;                                                             // 0x0084 (size: 0x4)
    FVector PrevTargetDirection;                                                      // 0x0088 (size: 0xC)

}; // Size: 0xB8

class UIKDriver_AnimationDriven : public UIKDriver
{
    TArray<FIKDriver_AnimationDrivenData> EffectorDefinitions;                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UIKDriver_DisableControls : public UIKDriver
{
    TArray<FName> AlphaControlsToDisable;                                             // 0x0028 (size: 0x10)

}; // Size: 0x48

class UIKDriver_FloorContact : public UIKDriver
{
    TArray<FIKDriver_FloorContactControl> Controls;                                   // 0x0028 (size: 0x10)
    FBoneReferenceEx HipBone;                                                         // 0x0038 (size: 0x10)
    FName HipAlphaVariableName;                                                       // 0x0048 (size: 0x8)
    FName HipTransformVariableName;                                                   // 0x0050 (size: 0x8)
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0058 (size: 0x1)
    float HipMultiplier;                                                              // 0x005C (size: 0x4)
    float GlobalRayTraceStartScale;                                                   // 0x0060 (size: 0x4)
    float GlobalRayTraceFinishScale;                                                  // 0x0064 (size: 0x4)
    FVector UpperBodyOffset;                                                          // 0x0068 (size: 0xC)
    bool bAddHipsAverageToHands;                                                      // 0x0074 (size: 0x1)
    bool bTraceComplex;                                                               // 0x0075 (size: 0x1)
    bool LimitLegExtenstion;                                                          // 0x0076 (size: 0x1)
    float MaxLegExtension;                                                            // 0x0078 (size: 0x4)
    bool bUseFK;                                                                      // 0x007C (size: 0x1)
    bool bReverseFootSetup;                                                           // 0x007D (size: 0x1)
    float ReverseFootFactor;                                                          // 0x0080 (size: 0x4)
    float ReverseFootInterpSpeed;                                                     // 0x0084 (size: 0x4)
    float RollLimit;                                                                  // 0x0088 (size: 0x4)
    float PitchLimit;                                                                 // 0x008C (size: 0x4)
    float PTransitionSpeed;                                                           // 0x0090 (size: 0x4)
    float RTransitionSpeed;                                                           // 0x0094 (size: 0x4)
    float PTransitionMaxDistance;                                                     // 0x0098 (size: 0x4)
    bool bFloorContact;                                                               // 0x009C (size: 0x1)
    bool DrawDebug;                                                                   // 0x009D (size: 0x1)
    bool bFootStabilization;                                                          // 0x009E (size: 0x1)
    float StabilizationThreshold;                                                     // 0x00A0 (size: 0x4)
    float InterpTimeHipsUp;                                                           // 0x00A4 (size: 0x4)
    float InterpTimeHipsDown;                                                         // 0x00A8 (size: 0x4)
    float UseMinToMaxHipAdjust;                                                       // 0x00AC (size: 0x4)
    float InterpTimeHipsUpFromCapsule;                                                // 0x00B0 (size: 0x4)
    float InterpTimeHipsDownFromCapsule;                                              // 0x00B4 (size: 0x4)
    float PlantRestoreSpeed;                                                          // 0x00B8 (size: 0x4)
    float GlobalDebugScale;                                                           // 0x00BC (size: 0x4)
    TArray<FIKDriver_FloorContactProfile> OverrideProfiles;                           // 0x0110 (size: 0x10)

}; // Size: 0x1E0

class UIKDriver_GhostHips : public UIKDriver
{
    FBoneReferenceEx HipsBone;                                                        // 0x0028 (size: 0x10)
    FName AlphaVariableName;                                                          // 0x0038 (size: 0x8)
    FName TransformVariableName;                                                      // 0x0040 (size: 0x8)
    float InterpSpeed;                                                                // 0x0048 (size: 0x4)
    float InterpDampingFactor;                                                        // 0x004C (size: 0x4)

}; // Size: 0xC8

class UIKDriver_GroundAdjustment : public UIKDriver
{
    TArray<FIKDriver_GroundAdjustment_Control> Controls;                              // 0x0028 (size: 0x10)
    TEnumAsByte<ECollisionChannel> TraceChannel;                                      // 0x0038 (size: 0x1)
    float TranslationInterpSpeed;                                                     // 0x003C (size: 0x4)
    float RotationInterpSpeed;                                                        // 0x0040 (size: 0x4)
    float MaxTranslationAdjustmentSpeed;                                              // 0x0044 (size: 0x4)
    bool bEnableRetargeting;                                                          // 0x0048 (size: 0x1)
    bool bEnableAnticipation;                                                         // 0x0049 (size: 0x1)
    FRuntimeFloatCurve SwingAnticipationCurve;                                        // 0x0050 (size: 0x88)
    FRuntimeFloatCurve AnticipationInterpSpeedFactor;                                 // 0x00D8 (size: 0x88)
    FRuntimeFloatCurve RotationAmountInSwing;                                         // 0x0160 (size: 0x88)
    TArray<FIKDriver_GroundAdjustment_ReachControl> ReachControls;                    // 0x01E8 (size: 0x10)
    float MaxReachAdjustmentAngle;                                                    // 0x01F8 (size: 0x4)
    float ReachAdjustToLowestOrHighest;                                               // 0x01FC (size: 0x4)
    TArray<FInt32Range> TraceDelayRangePerLOD;                                        // 0x0200 (size: 0x10)
    FCurveIndexProperty DisableCurve;                                                 // 0x0210 (size: 0x2)
    FCurveNameProperty DisableCurveName;                                              // 0x0214 (size: 0xC)
    FCurveNameProperty RaiseReachControlsCurveName;                                   // 0x0220 (size: 0xC)
    FCurveNameProperty StretchToMaxExtensionCurveName;                                // 0x022C (size: 0xC)
    float StrideWarpSpringHalflife;                                                   // 0x0238 (size: 0x4)
    float GroundNormalSpringHalflife;                                                 // 0x023C (size: 0x4)

}; // Size: 0x390

class UIKDriver_LadderContact : public UIKDriver
{
    FIKDriver_LadderContactControl LeftHand;                                          // 0x0028 (size: 0x60)
    FIKDriver_LadderContactControl RightHand;                                         // 0x0088 (size: 0x60)
    FIKDriver_LadderContactControl LeftFoot;                                          // 0x00E8 (size: 0x60)
    FIKDriver_LadderContactControl RightFoot;                                         // 0x0148 (size: 0x60)

}; // Size: 0x1D0

class UIKDriver_LedgeContact : public UIKDriver
{
    class UAnimSequence* LedgePoseAnimSequence;                                       // 0x0028 (size: 0x8)
    float LedgePoseTime;                                                              // 0x0030 (size: 0x4)
    FIKDriver_LedgeContactHandControl LeftHand;                                       // 0x0040 (size: 0xD0)
    FIKDriver_LedgeContactHandControl RightHand;                                      // 0x0110 (size: 0xD0)
    FIKDriver_LedgeContactFootControl LeftFoot;                                       // 0x01E0 (size: 0x130)
    FIKDriver_LedgeContactFootControl RightFoot;                                      // 0x0310 (size: 0x130)
    FIKDriver_LedgeContactHipsControl Hips;                                           // 0x0440 (size: 0xB0)
    TEnumAsByte<ECollisionChannel> TraceChannel;                                      // 0x04F0 (size: 0x1)

}; // Size: 0x590

class UIKDriver_PoseFixup : public UIKDriver
{
}; // Size: 0x38

class UIntProvider : public UBaseProvider
{

    void GetIntBP(const class UObject* Context);
}; // Size: 0x28

class UInt_Conditional : public UIntProvider
{
    class UBoolProvider* Condition;                                                   // 0x0028 (size: 0x8)
    class UIntProvider* Value;                                                        // 0x0030 (size: 0x8)

}; // Size: 0x38

class UInt_Direct : public UIntProvider
{
    int32 Value;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UInt_FallbackChain : public UIntProvider
{
    TArray<UIntProvider*> Entries;                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UInterpolationFunctions : public UBlueprintFunctionLibrary
{

    void SmoothStep(float Value);
    void SmoothBlendVectors(FVector A, FVector b, float Blend);
    void SmoothBlendTransforms(FTransform A, FTransform b, float Blend);
    void SmoothBlendScalars(float A, float b, float Blend);
    void SmoothBlendRotators(FRotator A, FRotator b, float Blend);
    void SmoothBlendQuaternions(FQuat A, FQuat b, float Blend);
    void LinearStep(float Value);
    void LinearBlendVectors(FVector A, FVector b, float Blend);
    void LinearBlendTransforms(FTransform A, FTransform b, float Blend);
    void LinearBlendScalars(float A, float b, float Blend);
    void LinearBlendRotators(FRotator A, FRotator b, float Blend);
    void LinearBlendQuaternions(FQuat A, FQuat b, float Blend);
    void EaseOutStep(float Value);
    void EaseInStep(float Value);
    void BoundedSmoothStep(float step_min, float step_max, float Value);
    void BoundedLinearStep(float step_min, float step_max, float Value);
    void BoundedEaseOutStep(float step_min, float step_max, float Value);
    void BoundedEaseInStep(float step_min, float step_max, float Value);
    void AssymetricallyApproachVectorWithClampedVelocity(FVector current_value, FVector desired_value, float max_positive_delta, float max_negative_delta);
    void AssymetricallyApproachVector(FVector current_value, FVector desired_value, float positive_approach_rate, float negative_approach_rate);
    void AssymetricallyApproachScalarWithClampedVelocity(float current_value, float desired_value, float max_positive_delta, float max_negative_delta);
    void AssymetricallyApproachScalar(float current_value, float desired_value, float negative_approach_rate, float positive_approach_rate);
    void ApproachVectorWithClampedVelocity(FVector current_value, FVector desired_value, float max_delta);
    void ApproachVector(FVector current_value, FVector desired_value, float approach_rate);
    void ApproachTransformWithClampedVelocity(FTransform current_value, FTransform desired_value, float max_rotation_delta, float max_translation_delta, float max_scale_delta);
    void ApproachTransform(FTransform current_value, FTransform desired_value, float rotation_approach_rate, float translation_approach_rate, float scale_approach_rate);
    void ApproachScalarWithClampedVelocity(float current_value, float desired_value, float max_delta);
    void ApproachScalar(float current_value, float desired_value, float approach_rate);
    void ApproachRotatorWithClampedVelocity(FRotator current_value, FRotator desired_value, float max_delta);
    void ApproachRotator(FRotator current_value, FRotator desired_value, float approach_rate);
    void ApproachQuaternionWithClampedVelocity(FQuat current_value, FQuat desired_value, float max_delta);
    void ApproachQuaternion(FQuat current_value, FQuat desired_value, float approach_rate);
}; // Size: 0x28

class UNameProvider : public UBaseProvider
{

    void GetNameBP(const class UObject* Caller);
}; // Size: 0x28

class UName_Conditional : public UNameProvider
{
    class UBoolProvider* Condition;                                                   // 0x0028 (size: 0x8)
    class UNameProvider* Value;                                                       // 0x0030 (size: 0x8)

}; // Size: 0x38

class UName_ConversationCameraRegistration : public UNameProvider
{
    FConversationCameraRegistrationReference Camera;                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UName_ConversationExplicitCameraShot : public UNameProvider
{
    FConversationExplicitCameraShotReference Reference;                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UName_ConversationExplicitLayeredAnimation : public UNameProvider
{
    FConversationExplicitLayeredAnimationReference Reference;                         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UName_ConversationExplicitPoseGroup : public UNameProvider
{
    FConversationExplicitPoseGroupReference Reference;                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UName_ConversationPreset : public UNameProvider
{
    FConversationPresetReference Reference;                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

class UName_Direct : public UNameProvider
{
    FName Value;                                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UName_FallbackChain : public UNameProvider
{
    TArray<UNameProvider*> Entries;                                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class UObjectProvider : public UBaseProvider
{
}; // Size: 0x28

class UObject_ActorComponent : public UObjectProvider
{
    class UActorProvider* ActorProvider;                                              // 0x0028 (size: 0x8)
    TSubclassOf<class UActorComponent> ComponentType;                                 // 0x0030 (size: 0x8)

}; // Size: 0x38

class UObject_Direct : public UObjectProvider
{
    TWeakObjectPtr<class UObject> Object;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

class UObject_DirectActor : public UActorProvider
{
    class AActor* Actor;                                                              // 0x0038 (size: 0x8)

}; // Size: 0x40

class UObject_IsCaller : public UObjectProvider
{
}; // Size: 0x28

class UObject_NamedActor : public UActorProvider
{
    FName ActorName;                                                                  // 0x0038 (size: 0x8)

}; // Size: 0x48

class UObject_Spawn : public UObjectProvider
{
    class UObject* ParentObject;                                                      // 0x0028 (size: 0x8)
    UClass* ObjectClass;                                                              // 0x0030 (size: 0x8)
    FName ObjectName;                                                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

class UObject_SpawnActor : public UActorProvider
{
    TSubclassOf<class AActor> ActorClass;                                             // 0x0038 (size: 0x8)
    FName ActorName;                                                                  // 0x0040 (size: 0x8)
    FName AlignmentSocket;                                                            // 0x0048 (size: 0x8)

}; // Size: 0x50

class UPerClipLayerGroup : public UAnimMetaData
{
    TArray<FPerClipLayerGroupLayer> LayerContent;                                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class UPoseGroup : public UObject
{
    class UBaseArchitectAsset* LookUp;                                                // 0x0028 (size: 0x8)
    TSoftObjectPtr<class UBaseArchitectAsset> LookupAsset;                            // 0x0030 (size: 0x28)
    TArray<FPoseGroupTransition> TransitionsTo;                                       // 0x0058 (size: 0x10)
    float MinDurationSeconds;                                                         // 0x0068 (size: 0x4)
    float MaxDurationSeconds;                                                         // 0x006C (size: 0x4)
    FConversationExplicitPoseGroupReference ExplicitPoseGroupName;                    // 0x0070 (size: 0x8)

}; // Size: 0x78

class UPoseGroupProvider : public UObjectProvider
{
}; // Size: 0x28

class UPoseGroup_Direct : public UPoseGroupProvider
{
    class UPoseGroup* PoseGroup;                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UPoseSampler : public UObject
{
}; // Size: 0x28

class UPoseSampler_AmbientEyes : public UPoseSampler
{
    int32 LODThreshold;                                                               // 0x0048 (size: 0x4)

    void OnDialogueLineAnimStarted(FName DialogueID, float WorldTime);
    void OnDialogueLineAnimFinished(bool bCancelled);
}; // Size: 0x1D0

class UPoseSampler_BlinkEyes : public UPoseSampler
{
}; // Size: 0x98

class UPoseSampler_CloseEyes : public UPoseSampler
{
}; // Size: 0x88

class UPoseUtilities : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class URootControlFunctions : public UBlueprintFunctionLibrary
{

    void AdjustWorldSpaceTransform(class AActor* Actor, const FVector& TranslationOffset, const FRotator& RotationOffset);
}; // Size: 0x28

class USpawnByPrimitiveOptions : public UObject
{
}; // Size: 0x28

class USpawnByPrimitiveOptionsBoundsScale : public USpawnByPrimitiveOptions
{
    float BoundsScale;                                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

class USpawnByPrimitiveOptionsCustomDepth : public USpawnByPrimitiveOptions
{
    bool bRenderCustomDepth;                                                          // 0x0028 (size: 0x1)
    ERendererStencilMask CustomDepthStencilWriteMask;                                 // 0x0029 (size: 0x1)
    int32 CustomDepthStencilValue;                                                    // 0x002C (size: 0x4)

}; // Size: 0x30

class USpawnByPrimitiveOptionsDepthPriorityGroup : public USpawnByPrimitiveOptions
{
    TEnumAsByte<ESceneDepthPriorityGroup> DepthPriorityGroup;                         // 0x0028 (size: 0x1)
    TEnumAsByte<ESceneDepthPriorityGroup> ViewOwnerDepthPriorityGroup;                // 0x0029 (size: 0x1)
    bool bUseViewOwnerDepthPriorityGroup;                                             // 0x002A (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsDisableCollisions : public USpawnByPrimitiveOptions
{
}; // Size: 0x28

class USpawnByPrimitiveOptionsDrawDistance : public USpawnByPrimitiveOptions
{
    float MinDrawDistance;                                                            // 0x0028 (size: 0x4)
    float CullDistance;                                                               // 0x002C (size: 0x4)
    bool bNeverDistanceCull;                                                          // 0x0030 (size: 0x1)

}; // Size: 0x38

class USpawnByPrimitiveOptionsGenerateOverlaps : public USpawnByPrimitiveOptions
{
    bool bGenerateOverlaps;                                                           // 0x0028 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsLightingChannels : public USpawnByPrimitiveOptions
{
    FLightingChannels LightingChannels;                                               // 0x0028 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsOccluder : public USpawnByPrimitiveOptions
{
    bool bUseAsOccluder;                                                              // 0x0028 (size: 0x1)
    bool bTreatAsBackgroundForOcclusion;                                              // 0x0029 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsReceivesDecals : public USpawnByPrimitiveOptions
{
    bool bReceivesDecals;                                                             // 0x0028 (size: 0x1)
    bool bReceivesWeatherDecals;                                                      // 0x0029 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsRenderPasses : public USpawnByPrimitiveOptions
{
    bool bRenderInMainPass;                                                           // 0x0028 (size: 0x1)
    bool bRenderInDepthPass;                                                          // 0x0029 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsShadows : public USpawnByPrimitiveOptions
{
    int32 ShadowMinLOD;                                                               // 0x0028 (size: 0x4)
    uint8 bCastShadow;                                                                // 0x002C (size: 0x1)
    uint8 bCastDynamicShadow;                                                         // 0x002C (size: 0x1)
    uint8 bCastStaticShadow;                                                          // 0x002C (size: 0x1)
    uint8 bCastVolumetricTranslucentShadow;                                           // 0x002C (size: 0x1)
    uint8 bCastContactShadow;                                                         // 0x002C (size: 0x1)
    uint8 bSelfShadowOnly;                                                            // 0x002C (size: 0x1)
    uint8 bCastFarShadow;                                                             // 0x002C (size: 0x1)
    uint8 bCastInsetShadow;                                                           // 0x002C (size: 0x1)
    uint8 bCastCinematicShadow;                                                       // 0x002D (size: 0x1)
    uint8 bCastHiddenShadow;                                                          // 0x002D (size: 0x1)
    uint8 bCastShadowAsTwoSided;                                                      // 0x002D (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsSimulatePhysics : public USpawnByPrimitiveOptions
{
    bool bSimulatePhysics;                                                            // 0x0028 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsTick : public USpawnByPrimitiveOptions
{
    bool bTickEnabled;                                                                // 0x0028 (size: 0x1)

}; // Size: 0x30

class USpawnByPrimitiveOptionsTranslucency : public USpawnByPrimitiveOptions
{
    int32 TranslucencySortPriority;                                                   // 0x0028 (size: 0x4)
    float TranslucencySortDistanceOffset;                                             // 0x002C (size: 0x4)

}; // Size: 0x30

class USpawnByPrimitiveOptionsVisibility : public USpawnByPrimitiveOptions
{
    bool bVisible;                                                                    // 0x0028 (size: 0x1)
    bool bIncludeChildren;                                                            // 0x0029 (size: 0x1)

}; // Size: 0x30

class USpawn_ByClass : public UActorSpawner
{
    TSubclassOf<class AActor> ActorClass;                                             // 0x0048 (size: 0x8)
    class AActor* ActorTemplate;                                                      // 0x0050 (size: 0x8)

}; // Size: 0x58

class USpawn_BySkeletalMesh : public UActorSpawner
{
    class USkeletalMesh* SkeletalMesh;                                                // 0x0048 (size: 0x8)
    int32 LODOverride;                                                                // 0x0050 (size: 0x4)
    TArray<USpawnByPrimitiveOptions*> PrimitiveOptions;                               // 0x0058 (size: 0x10)

}; // Size: 0x68

class USpawn_ByStaticMesh : public UActorSpawner
{
    class UStaticMesh* StaticMesh;                                                    // 0x0048 (size: 0x8)
    int32 LODOverride;                                                                // 0x0050 (size: 0x4)
    TArray<USpawnByPrimitiveOptions*> PrimitiveOptions;                               // 0x0058 (size: 0x10)

}; // Size: 0x68

class UStaticMeshPoolBaseData : public UDataAsset
{
    TArray<FConditionalStaticMeshPool> ConditionalStaticMeshPoolGroup;                // 0x0030 (size: 0x10)

}; // Size: 0x40

class UStringProvider : public UBaseProvider
{
}; // Size: 0x28

class UString_Direct : public UStringProvider
{
    FString Value;                                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UTransformProvider : public UBaseProvider
{

    void GetTransformBP(const class UObject* Context, float TimeOffset);
}; // Size: 0x28

class UTransform_AnimationActor : public UAnimationTransformProvider
{
    class UActorProvider* Actor;                                                      // 0x0038 (size: 0x8)
    FName BoneName;                                                                   // 0x0040 (size: 0x8)

}; // Size: 0x48

class UTransform_AnimationBone : public UAnimationTransformProvider
{
    FName BoneName;                                                                   // 0x0038 (size: 0x8)

}; // Size: 0x40

class UTransform_AnimationRoot : public UAnimationTransformProvider
{
}; // Size: 0x38

class UTransform_AnimationSocket : public UAnimationTransformProvider
{
    class UActorProvider* Actor;                                                      // 0x0038 (size: 0x8)
    FName SocketName;                                                                 // 0x0040 (size: 0x8)

}; // Size: 0x48

class UTransform_Blend : public UTransformProvider
{
    class UTransformProvider* InitialTransform;                                       // 0x0028 (size: 0x8)
    class UTransformProvider* FinalTransform;                                         // 0x0030 (size: 0x8)
    float Blend;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x40

class UTransform_BoneUnscaled : public UTransformProvider
{
    FName BoneName;                                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTransform_CastRay : public UTransformProvider
{
    class UTransformProvider* RaycastStart;                                           // 0x0028 (size: 0x8)
    class UTransformProvider* ComponentTransform;                                     // 0x0030 (size: 0x8)
    class UVectorProvider* Direction;                                                 // 0x0038 (size: 0x8)
    FVector ForwardDirection;                                                         // 0x0040 (size: 0xC)
    float SearchDistance;                                                             // 0x004C (size: 0x4)
    float OffsetDistance;                                                             // 0x0050 (size: 0x4)
    TEnumAsByte<ETraceTypeQuery> TraceType;                                           // 0x0054 (size: 0x1)

}; // Size: 0x58

class UTransform_CharacterHeight : public UTransformProvider
{
    class UActorProvider* Actor;                                                      // 0x0028 (size: 0x8)
    FName BoneName;                                                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

class UTransform_Conditional : public UTransformProvider
{
    class UBoolProvider* Condition;                                                   // 0x0028 (size: 0x8)
    class UTransformProvider* Transform;                                              // 0x0030 (size: 0x8)

}; // Size: 0x38

class UTransform_CurrentCamera : public UTransformProvider
{
}; // Size: 0x28

class UTransform_Direct : public UTransformProvider
{
    FTransform Transform;                                                             // 0x0030 (size: 0x30)

}; // Size: 0x60

class UTransform_FallbackChain : public UTransformProvider
{
    TArray<UTransformProvider*> Entries;                                              // 0x0028 (size: 0x10)

}; // Size: 0x38

class UTransform_FindLedgeFromAbove : public UTransformProvider
{
    float horizontalOffset;                                                           // 0x0028 (size: 0x4)
    float InitialHeight;                                                              // 0x002C (size: 0x4)
    float SearchDistance;                                                             // 0x0030 (size: 0x4)
    float SphereRadius;                                                               // 0x0034 (size: 0x4)
    class UTransformProvider* RaycastStart;                                           // 0x0038 (size: 0x8)
    TEnumAsByte<ETraceTypeQuery> TraceType;                                           // 0x0040 (size: 0x1)

}; // Size: 0x48

class UTransform_FindWallInForwardDirection : public UTransformProvider
{
    float verticalOffset;                                                             // 0x0028 (size: 0x4)
    float SearchDistance;                                                             // 0x002C (size: 0x4)
    float SphereRadius;                                                               // 0x0030 (size: 0x4)
    class UTransformProvider* RaycastStart;                                           // 0x0038 (size: 0x8)
    TEnumAsByte<ETraceTypeQuery> TraceType;                                           // 0x0040 (size: 0x1)

}; // Size: 0x48

class UTransform_FromActor : public UTransformProvider
{
    class UActorProvider* Actor;                                                      // 0x0028 (size: 0x8)
    EComponentToUse ComponentToUse;                                                   // 0x0030 (size: 0x1)
    FName SocketName;                                                                 // 0x0034 (size: 0x8)
    class UTransformProvider* FallbackTransform;                                      // 0x0040 (size: 0x8)

    void SetupFallback();
}; // Size: 0x48

class UTransform_FromAttachParentActor : public UTransformProvider
{
    class UActorProvider* Actor;                                                      // 0x0028 (size: 0x8)
    FName SocketName;                                                                 // 0x0030 (size: 0x8)

}; // Size: 0x38

class UTransform_ParentConstraint : public UTransformProvider
{
    class UTransformProvider* ParentTransform;                                        // 0x0028 (size: 0x8)
    class UTransformProvider* TransformInParentSpace;                                 // 0x0030 (size: 0x8)

}; // Size: 0x38

class UTransform_PointAndOrientConstraint : public UTransformProvider
{
    class UTransformProvider* TranslationParent;                                      // 0x0028 (size: 0x8)
    FVector TranslationInParentSpace;                                                 // 0x0030 (size: 0xC)
    class UTransformProvider* RotationParent;                                         // 0x0040 (size: 0x8)
    FRotator RotationInParentSpace;                                                   // 0x0048 (size: 0xC)

}; // Size: 0x58

class UTransform_Tagged : public UTransformProvider
{
    class UActorProvider* Actor;                                                      // 0x0028 (size: 0x8)
    FGameplayTag Tag;                                                                 // 0x0030 (size: 0x8)

}; // Size: 0x38

class UUprightAttachSceneComponent : public USceneComponent
{
    FTransform AttachmentLocalOffset;                                                 // 0x0220 (size: 0x30)
    bool bUseActorForward;                                                            // 0x0250 (size: 0x1)

}; // Size: 0x260

class UVector2DProvider : public UBaseProvider
{

    void GetVector2DBP(const class UObject* Context);
}; // Size: 0x28

class UVector2D_Direct : public UVector2DProvider
{
    FVector2D Value;                                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UVectorProvider : public UBaseProvider
{

    void GetVectorBP(const class UObject* Context, float TimeOffset);
}; // Size: 0x28

class UVector_Direct : public UVectorProvider
{
    FVector Value;                                                                    // 0x0028 (size: 0xC)

}; // Size: 0x38

class UWarmUpComponent : public UActorComponent
{
    TArray<FName> Tags;                                                               // 0x00D0 (size: 0x10)

}; // Size: 0xE0

#endif
