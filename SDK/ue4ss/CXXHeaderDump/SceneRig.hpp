#ifndef UE4SS_SDK_SceneRig_HPP
#define UE4SS_SDK_SceneRig_HPP

#include "SceneRig_enums.hpp"

struct FActionParameter_DialogueEvent
{
    FSceneRigParameterBinding_DialogueEvent BoundParameter;                           // 0x0000 (size: 0x8)
    FSceneRigDialogTrackSectionData DefaultEvent;                                     // 0x0008 (size: 0x68)

}; // Size: 0x70

struct FActionParameter_FString
{
    FSceneRigParameterBinding_FString BoundParameter;                                 // 0x0000 (size: 0x8)
    FString DefaultValue;                                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FActionParameter_Object
{
    FSceneRigParameterBinding_Object BoundParameter;                                  // 0x0000 (size: 0x8)
    class UObjectProvider* DefaultObject;                                             // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FAmbientProxyActorReference
{
    TSoftObjectPtr<class USceneRigProxyActor> ProxyActor;                             // 0x0000 (size: 0x28)

}; // Size: 0x28

struct FAnimNode_SceneRigCameraDriver : public FAnimNode_Base
{
    FPoseLink BasePose;                                                               // 0x0010 (size: 0x10)

}; // Size: 0x30

struct FAnimateProperty_PropertyName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FAudioDialogueFlags
{
    bool StartPausedUMETA;                                                            // 0x0001 (size: 0x1)
    bool NoQueuingLimits;                                                             // 0x0002 (size: 0x1)
    bool SuppressSubtitles;                                                           // 0x0003 (size: 0x1)
    bool NonSpatialized;                                                              // 0x0004 (size: 0x1)
    bool UseCinematicPolyphony;                                                       // 0x0005 (size: 0x1)
    ELipsyncFlags LipsyncFlags;                                                       // 0x0006 (size: 0x1)

}; // Size: 0x7

struct FCameraActionTransitionSettings
{
    class UFloatProvider* BlendTime;                                                  // 0x0000 (size: 0x8)
    ECameraStackResetType ResetType;                                                  // 0x0008 (size: 0x1)
    class UTransformProvider* ResetLookAtLocation;                                    // 0x0010 (size: 0x8)
    FRotator FixedArmRotationValue;                                                   // 0x0018 (size: 0xC)
    FVector2D RotationOffset;                                                         // 0x0024 (size: 0x8)
    bool bLazyBlend;                                                                  // 0x002C (size: 0x1)
    bool bOldCameraStaysValid;                                                        // 0x002D (size: 0x1)

}; // Size: 0x30

struct FCameraStackOperationState
{
    class UCameraStackOperationBase* Operation;                                       // 0x0000 (size: 0x8)
    class UCameraStackOperationScratchData* ScratchData;                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FCinematicInfo : public FTableRowBase
{
    FString SceneRig;                                                                 // 0x0008 (size: 0x10)
    FString Tier;                                                                     // 0x0018 (size: 0x10)
    bool Cooked;                                                                      // 0x0028 (size: 0x1)
    FString status;                                                                   // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FFXOverride
{
    TArray<UFXRule*> Rules;                                                           // 0x0000 (size: 0x10)
    class UFXSystemAsset* ParticleSystem;                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FFloatMultiChannelNoiseChannel
{
    float Frequency;                                                                  // 0x0000 (size: 0x4)
    float Amplitude;                                                                  // 0x0004 (size: 0x4)
    float TimeOffset;                                                                 // 0x0008 (size: 0x4)
    EFloatMultiChannelNoiseWaveform Waveform;                                         // 0x000C (size: 0x1)
    bool Enabled;                                                                     // 0x000D (size: 0x1)

}; // Size: 0x10

struct FModifyMaterials_MaterialOverride
{
    TArray<UFXRule*> Rules;                                                           // 0x0000 (size: 0x10)
    class UMaterialInterface* Material;                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FModifyMaterials_TextureOverride
{
    TArray<UFXRule*> Rules;                                                           // 0x0000 (size: 0x10)
    class UTexture2D* Texture;                                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSRCameraFocusSettings
{
    FAnimatedIntegerPropertyDriver FocusMethod;                                       // 0x0000 (size: 0x28)
    FAnimatedFloatPropertyDriver ManualFocusDistance;                                 // 0x0028 (size: 0x28)
    FAnimatedBoolPropertyDriver bDrawDebugFocusPlane;                                 // 0x0050 (size: 0x28)
    FAnimatedBoolPropertyDriver bSmoothFocusChanges;                                  // 0x0078 (size: 0x28)
    FAnimatedFloatPropertyDriver FocusSmoothingInterpSpeed;                           // 0x00A0 (size: 0x28)
    FAnimatedFloatPropertyDriver FocusOffset;                                         // 0x00C8 (size: 0x28)
    FSRCameraTrackingFocusSettings TrackingFocusSettings;                             // 0x00F0 (size: 0x48)

}; // Size: 0x138

struct FSRCameraPostProcessSettings
{
    FAnimatedFloatPropertyDriver SceneFringeIntensity;                                // 0x0000 (size: 0x28)
    FAnimatedFloatPropertyDriver VignetteIntensity;                                   // 0x0028 (size: 0x28)
    FAnimatedFloatPropertyDriver GrainJitter;                                         // 0x0050 (size: 0x28)
    FAnimatedFloatPropertyDriver GrainIntensity;                                      // 0x0078 (size: 0x28)
    FAnimatedIntegerPropertyDriver BloomMethod;                                       // 0x00A0 (size: 0x28)
    FAnimatedFloatPropertyDriver BloomIntensity;                                      // 0x00C8 (size: 0x28)
    FAnimatedFloatPropertyDriver BloomThreshold;                                      // 0x00F0 (size: 0x28)
    FAnimatedFloatPropertyDriver BloomCross;                                          // 0x0118 (size: 0x28)
    FAnimatedFloatPropertyDriver BloomDirtMaskIntensity;                              // 0x0140 (size: 0x28)
    FAnimatedVectorPropertyDriver BloomDirtMaskTint;                                  // 0x0168 (size: 0x48)
    FAnimatedIntegerPropertyDriver AutoExposureMethod;                                // 0x01B0 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureLowPercent;                              // 0x01D8 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureHighPercent;                             // 0x0200 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureMinBrightness;                           // 0x0228 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureMaxBrightness;                           // 0x0250 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureSpeedUp;                                 // 0x0278 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureSpeedDown;                               // 0x02A0 (size: 0x28)
    FAnimatedFloatPropertyDriver AutoExposureBias;                                    // 0x02C8 (size: 0x28)
    FAnimatedFloatPropertyDriver HistogramLogMax;                                     // 0x02F0 (size: 0x28)
    FAnimatedFloatPropertyDriver HistogramLogMin;                                     // 0x0318 (size: 0x28)
    FAnimatedIntegerPropertyDriver DepthOfFieldMethod;                                // 0x0340 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldFstop;                                   // 0x0368 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldSensorWidth;                             // 0x0390 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldFocalDistance;                           // 0x03B8 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldDepthBlurAmount;                         // 0x03E0 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldDepthBlurRadius;                         // 0x0408 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldFocalRegion;                             // 0x0430 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldNearTransitionRegion;                    // 0x0458 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldFarTransitionRegion;                     // 0x0480 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldScale;                                   // 0x04A8 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldMaxBokehSize;                            // 0x04D0 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldNearBlurSize;                            // 0x04F8 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldFarBlurSize;                             // 0x0520 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldOcclusion;                               // 0x0548 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldColorThreshold;                          // 0x0570 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldSizeThreshold;                           // 0x0598 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldSkyFocusDistance;                        // 0x05C0 (size: 0x28)
    FAnimatedFloatPropertyDriver DepthOfFieldVignetteSize;                            // 0x05E8 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionIntensity;                           // 0x0610 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionRadius;                              // 0x0638 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionStaticFraction;                      // 0x0660 (size: 0x28)
    FAnimatedBoolPropertyDriver AmbientOcclusionRadiusInWS;                           // 0x0688 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionFadeDistance;                        // 0x06B0 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionFadeRadius;                          // 0x06D8 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionPower;                               // 0x0700 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionBias;                                // 0x0728 (size: 0x28)
    FAnimatedFloatPropertyDriver AmbientOcclusionQuality;                             // 0x0750 (size: 0x28)
    FAnimatedVectorPropertyDriver IndirectLightingColor;                              // 0x0778 (size: 0x48)
    FAnimatedFloatPropertyDriver IndirectLightingIntensity;                           // 0x07C0 (size: 0x28)
    FAnimatedFloatPropertyDriver MotionBlurAmount;                                    // 0x07E8 (size: 0x28)
    FAnimatedFloatPropertyDriver MotionBlurMax;                                       // 0x0810 (size: 0x28)
    FAnimatedFloatPropertyDriver MotionBlurPerObjectSize;                             // 0x0838 (size: 0x28)

}; // Size: 0x860

struct FSRCameraTrackingFocusSettings
{
    FAnimatedVectorPropertyDriver RelativeOffset;                                     // 0x0000 (size: 0x48)

}; // Size: 0x48

struct FSceneActionActorFunctionReference
{
    TSoftObjectPtr<class UFunction> Function;                                         // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FSceneActionActorTickFunctionReference : public FSceneActionActorFunctionReference
{
}; // Size: 0x30

struct FSceneActionAnimCurve
{
    FSkeletonCurveReference CurveName;                                                // 0x0000 (size: 0x8)
    class UFloatProvider* Value;                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneActionFunctionEventReference
{
    class UFunction* Function;                                                        // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneActionSequence_ActorMapping
{
    FSceneActionSequence_SequenceActorName ActorName;                                 // 0x0000 (size: 0x8)
    class UActorProvider* AssignedActor;                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneActionSequence_SequenceActorName
{
    FName SequenceActorName;                                                          // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneAction_PlayBinkMedia_SubtitleLine : public FTableRowBase
{
    FString Key;                                                                      // 0x0008 (size: 0x10)
    float StartTime;                                                                  // 0x0018 (size: 0x4)
    float EndTime;                                                                    // 0x001C (size: 0x4)

}; // Size: 0x20

struct FSceneParameterChangeRequest
{
    FName ParameterName;                                                              // 0x0000 (size: 0x8)
    ESceneParameterChangeRequestType ChangeType;                                      // 0x0008 (size: 0x1)
    FString String;                                                                   // 0x0010 (size: 0x10)
    bool Bool;                                                                        // 0x0020 (size: 0x1)
    float float;                                                                      // 0x0024 (size: 0x4)
    class UObject* Object;                                                            // 0x0028 (size: 0x8)
    int32 int;                                                                        // 0x0030 (size: 0x4)
    FTransform Transform;                                                             // 0x0040 (size: 0x30)

}; // Size: 0x70

struct FSceneRigActorMemberReference
{
    FName MemberName;                                                                 // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigAnimInstanceProxy : public FAnimInstanceProxy_RetrieveActorTransform
{
}; // Size: 0xA50

struct FSceneRigAnimationClipRange
{
    ESceneRigAnimationPlaybackRange RangeType;                                        // 0x0000 (size: 0x1)
    class UFloatProvider* TimingOffset;                                               // 0x0008 (size: 0x8)
    class UFloatProvider* StartOffset;                                                // 0x0010 (size: 0x8)
    class UFloatProvider* EndOffset;                                                  // 0x0018 (size: 0x8)
    class UFloatProvider* Duration;                                                   // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FSceneRigAnimationParams
{
    FSceneRigAnimationTrackPlacementOptions PlacementOptions;                         // 0x0000 (size: 0x4A0)
    class UAnimSequence* Animation;                                                   // 0x04A0 (size: 0x8)
    FName LayerName;                                                                  // 0x04A8 (size: 0x8)
    float StartOffset;                                                                // 0x04B0 (size: 0x4)
    float EndOffset;                                                                  // 0x04B4 (size: 0x4)
    float PlayRate;                                                                   // 0x04B8 (size: 0x4)
    uint8 bReverse;                                                                   // 0x04BC (size: 0x1)
    FRichCurve weight;                                                                // 0x04C0 (size: 0x80)

}; // Size: 0x540

struct FSceneRigAnimationPlacementOptions
{
    EAnimTrackRootMode RootEvaluationMode;                                            // 0x0000 (size: 0x1)
    ESceneRigAnimationRootBlendMode RootBlendMode;                                    // 0x0001 (size: 0x1)
    ESceneRigAnimationRootBlendMode BlendInRootBlendMode;                             // 0x0002 (size: 0x1)
    ESceneRigAnimationRootBlendMode BlendOutRootBlendMode;                            // 0x0003 (size: 0x1)
    bool AccumulateRootMotion;                                                        // 0x0004 (size: 0x1)
    class UBoolProvider* ConstrainedToPlacement;                                      // 0x0008 (size: 0x8)
    class UBoolProvider* PlacementRespectsBlends;                                     // 0x0010 (size: 0x8)
    class UBoolProvider* PlacementIsMoving;                                           // 0x0018 (size: 0x8)
    class UTransformProvider* Placement;                                              // 0x0020 (size: 0x8)
    class UAnimationTransformProvider* PlacementOffset;                               // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FSceneRigAnimationPlaybackSpeed
{
    ESceneRigAnimationPlaybackSpeed PlaybackType;                                     // 0x0000 (size: 0x1)
    class UFloatProvider* SpeedMultiplier;                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneRigAnimationRegsitryAnim
{
    FString LookupKey;                                                                // 0x0000 (size: 0x10)
    float SelectionWeight;                                                            // 0x0010 (size: 0x4)
    class UAnimationAsset* UnrealAnimationAsset;                                      // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FSceneRigAnimationRegsitryInheritRegistry
{
    FString LookupKey;                                                                // 0x0000 (size: 0x10)
    class USceneRigAnimationRegistry* InheritFromRegistry;                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigAnimationSectionTemplate : public FMovieSceneEvalTemplate
{
    FSceneRigAnimationSectionTemplateParameters Params;                               // 0x0020 (size: 0x548)

}; // Size: 0x568

struct FSceneRigAnimationSectionTemplateParameters : public FSceneRigAnimationParams
{
    FFrameNumber SectionStartTime;                                                    // 0x0540 (size: 0x4)
    FFrameNumber SectionEndTime;                                                      // 0x0544 (size: 0x4)

}; // Size: 0x548

struct FSceneRigAnimationTrackPlacementOptions
{
    bool ConstrainedToPlacement;                                                      // 0x0000 (size: 0x1)
    bool bUnscaleHipsBone;                                                            // 0x0001 (size: 0x1)
    ESceneRigAnimationTrackConstraintMode ConstraintMode;                             // 0x0002 (size: 0x1)
    bool PlacementRespectsBlends;                                                     // 0x0003 (size: 0x1)
    class UTransformProvider* Placement;                                              // 0x0008 (size: 0x8)
    class UAnimationTransformProvider* PlacementOffset;                               // 0x0010 (size: 0x8)
    FMovieSceneTransformMask TransformMask;                                           // 0x0018 (size: 0x4)
    FRichCurve Translation;                                                           // 0x0020 (size: 0x180)
    FRichCurve Rotation;                                                              // 0x01A0 (size: 0x180)
    FRichCurve Scale;                                                                 // 0x0320 (size: 0x180)

}; // Size: 0x4A0

struct FSceneRigBoundObject
{
    FName BoundObjectName;                                                            // 0x0000 (size: 0x8)
    class UObjectProvider* ObjectProvider;                                            // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneRigBoundParameterDefinition
{
}; // Size: 0x1

struct FSceneRigCameraParams
{
    class UObjectProvider* InitialCamera;                                             // 0x0000 (size: 0x8)
    class UObjectProvider* FinalCamera;                                               // 0x0008 (size: 0x8)
    class UObjectProvider* Camera;                                                    // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigCameraSectionTemplate : public FMovieSceneEvalTemplate
{
    FSceneRigCameraParams Params;                                                     // 0x0020 (size: 0x18)

}; // Size: 0x48

struct FSceneRigDialogTrackSectionData
{
    FString EventName;                                                                // 0x0000 (size: 0x10)
    TMap<FString, FString> RequiredParameters;                                        // 0x0010 (size: 0x50)
    bool StopWhenAttachedToDestroyed;                                                 // 0x0060 (size: 0x1)
    FAudioDialogueFlags AudioDialogueFlags;                                           // 0x0061 (size: 0x7)

}; // Size: 0x68

struct FSceneRigDialogTrackTemplate : public FMovieSceneEvalTemplate
{
    FSceneRigDialogTrackTemplateData TemplateData;                                    // 0x0020 (size: 0x68)

}; // Size: 0x88

struct FSceneRigDialogTrackTemplateData : public FSceneRigDialogTrackSectionData
{
}; // Size: 0x68

struct FSceneRigObjectActionBase_ComponentName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Animation : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Animation* Reference;                          // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_AnimationTransform : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_AnimationTransform* Reference;                 // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Bool : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Bool* Reference;                               // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_DialogueEvent : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_DialogueEvent* Reference;                      // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_FString : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_FString* Reference;                            // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Float : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Float* Reference;                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Int : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Int* Reference;                                // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Object : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Object* Reference;                             // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Transform : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Transform* Reference;                          // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterBinding_Vector : public FSceneRigBoundParameterDefinition
{
    class USceneRigParameterDefinition_Vector* Reference;                             // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigParameterDefinitions
{
}; // Size: 0x50

struct FSceneRigParameters
{
    TMap<FString, USceneRigParameter*> Parameters;                                    // 0x0008 (size: 0x50)
    class USceneRigStageParameterBlock* StageParameters;                              // 0x0058 (size: 0x8)
    class UObject* WorldContext;                                                      // 0x0060 (size: 0x8)
    class UTimeRig_StoryGraph* StoryGraph;                                            // 0x0068 (size: 0x8)
    class UTimeRig_StoryGraphNode* StoryNode;                                         // 0x0070 (size: 0x8)

}; // Size: 0x88

struct FSceneRigPlayerReference
{
    class USceneRigPlayer* Player;                                                    // 0x0000 (size: 0x8)
    TWeakObjectPtr<class USceneRigPlayer> WeakPlayer;                                 // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneRigRegisteredActorReference
{
    FName RegisteredName;                                                             // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigScriptBranch
{
    class UScriptConditionProvider* Condition;                                        // 0x0000 (size: 0x8)
    class USceneRigScriptNode* Script;                                                // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneRigScriptChoice
{
    class USceneRigScriptNode* Script;                                                // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigScriptContainer
{
    class USceneRigScript* ScriptObject;                                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSceneRigStageActorPlacement
{
    FSceneRigStage_ActorReference Actor;                                              // 0x0000 (size: 0x10)
    FSceneRigStage_TransformReference Placement;                                      // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSceneRigStageCast
{
    TArray<FSceneRigStageRole> CastMembers;                                           // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSceneRigStageRole
{
    ESceneRigStageRoleType RoleType;                                                  // 0x0000 (size: 0x1)
    int32 RoleIndex;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FSceneRigStage_Actor : public FSceneRigStage_ParameterDefinition
{
    class UActorProvider* DefaultProvider;                                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_ActorReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Animation : public FSceneRigStage_ParameterDefinition
{
    class UAnimationProvider* DefaultProvider;                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_AnimationReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Bool : public FSceneRigStage_ParameterDefinition
{
    class UBoolProvider* DefaultProvider;                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_BoolReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Float : public FSceneRigStage_ParameterDefinition
{
    class UFloatProvider* DefaultProvider;                                            // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_FloatReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Int : public FSceneRigStage_ParameterDefinition
{
    class UIntProvider* DefaultProvider;                                              // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_IntReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Name : public FSceneRigStage_ParameterDefinition
{
    class UNameProvider* DefaultProvider;                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_NameReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Object : public FSceneRigStage_ParameterDefinition
{
    class UObjectProvider* DefaultProvider;                                           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_ObjectReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_ParameterDefinition
{
    bool AlwaysUseDefault;                                                            // 0x0008 (size: 0x1)

}; // Size: 0x10

struct FSceneRigStage_ParameterReference
{
    class UStruct* ParameterType;                                                     // 0x0000 (size: 0x8)
    FName ReferenceName;                                                              // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSceneRigStage_String : public FSceneRigStage_ParameterDefinition
{
    class UStringProvider* DefaultProvider;                                           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_StringReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Transform : public FSceneRigStage_ParameterDefinition
{
    class UTransformProvider* DefaultProvider;                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_TransformReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigStage_Vector : public FSceneRigStage_ParameterDefinition
{
    class UVectorProvider* DefaultProvider;                                           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSceneRigStage_VectorReference : public FSceneRigStage_ParameterReference
{
}; // Size: 0x10

struct FSceneRigVariant
{
    TArray<UBoolProvider*> Conditions;                                                // 0x0000 (size: 0x10)
    bool AvoidTwiceInARow;                                                            // 0x0010 (size: 0x1)
    int32 MinRepeatLimitCount;                                                        // 0x0014 (size: 0x4)
    int32 MaxRepeatLimitCount;                                                        // 0x0018 (size: 0x4)
    float MinRepeatDelayLimitSeconds;                                                 // 0x001C (size: 0x4)
    float MaxRepeatDelayLimitSeconds;                                                 // 0x0020 (size: 0x4)
    float RelativeWeight;                                                             // 0x0024 (size: 0x4)
    class USceneRigProvider* SceneRig;                                                // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FSetProperty_PropertyName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkeletonCurveReference
{
    FName CurveName;                                                                  // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSmartMaterial
{
    class UMaterialInterface* DefaultMaterial;                                        // 0x0000 (size: 0x8)
    TArray<FModifyMaterials_MaterialOverride> MaterialOverrides;                      // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSmartTexture
{
    class UTexture2D* DefaultTexture;                                                 // 0x0000 (size: 0x8)
    TArray<FModifyMaterials_TextureOverride> TextureOverrides;                        // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FStagePreviewDriverContext
{
    class USceneRigStageParameterBlock* StageParameters;                              // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSubLevelOffset : public FTableRowBase
{
    FVector Position;                                                                 // 0x0008 (size: 0xC)
    float Yaw;                                                                        // 0x0014 (size: 0x4)
    bool HasCentroid;                                                                 // 0x0018 (size: 0x1)
    FVector LevelCentroid;                                                            // 0x001C (size: 0xC)

}; // Size: 0x28

struct FTemplateSceneRigRow : public FTableRowBase
{
    TSubclassOf<class USceneRig> SceneRigClass;                                       // 0x0008 (size: 0x8)
    class USceneRig* TemplateSceneRig;                                                // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FTransformKeyValue
{
    FTransform Transform;                                                             // 0x0000 (size: 0x30)

}; // Size: 0x30

struct FTransform_SceneRigActor_PreviewReference
{
    FWorldActorReference Reference;                                                   // 0x0000 (size: 0x20)

}; // Size: 0x20

class APlaceholder : public AActor
{
    class USceneComponent* SceneComponent;                                            // 0x0248 (size: 0x8)

}; // Size: 0x250

class ASceneRigActor : public AActor
{
    bool bAutoInitialize;                                                             // 0x02A0 (size: 0x1)
    bool bAutoPlay;                                                                   // 0x02A1 (size: 0x1)
    float StartTime;                                                                  // 0x02A4 (size: 0x4)
    bool LoadStage;                                                                   // 0x02A9 (size: 0x1)
    bool bCreatePreviewActors;                                                        // 0x02AA (size: 0x1)
    FKey DebugTriggerSceneRig;                                                        // 0x02B0 (size: 0x18)
    bool LoopIndefinitely;                                                            // 0x02C8 (size: 0x1)
    class USceneComponent* SceneComponent;                                            // 0x02D0 (size: 0x8)
    TArray<TWeakObjectPtr<class ATriggerBase>> TriggerVolumes;                        // 0x02D8 (size: 0x10)
    bool bIgnoreEndOverlapEventIfAlreadyPlaying;                                      // 0x02E8 (size: 0x1)
    class USceneRig* SceneRig;                                                        // 0x0348 (size: 0x8)
    class USceneRigProvider* SceneRigProvider;                                        // 0x0350 (size: 0x8)
    TArray<FName> LookupAlias;                                                        // 0x0358 (size: 0x10)
    TWeakObjectPtr<class USceneRigPlayer> SceneRigPlayer;                             // 0x0368 (size: 0x8)
    FSceneRigParameters SceneInterface;                                               // 0x0370 (size: 0x88)
    FSceneRigActorOnSetPlaying OnSetPlaying;                                          // 0x03F8 (size: 0x10)
    void OnSetPlaying(bool bPlaying);
    FSceneRigActorOnPlaybackAlmostComplete OnPlaybackAlmostComplete;                  // 0x0408 (size: 0x10)
    void OnPlaybackAlmostComplete();
    class USceneRigStageContainer* StageContainer;                                    // 0x0418 (size: 0x8)
    TArray<ULevelStreaming*> StreamedStages;                                          // 0x0480 (size: 0x10)

    void TriggerEvent(FName EventName);
    void StopRepeatedPlay(bool StopCurrentlyPlaying);
    void StopImmediate();
    void Stop();
    void StartRepeatedPlay(float MinRepeatDelay, float MaxRepeatDelay, ETimeRigInitializingBehavior InitializingBehaviorType);
    void ShowSkipUI(bool bShow);
    void SetPlaybackScale(float Scale);
    void Resume();
    void PlayingOnRepeat();
    void PlayImmediate();
    void Play(ETimeRigInitializingBehavior InitializingBehaviorType);
    void Pause();
    void OnSetPlaying__DelegateSignature(bool bPlaying);
    void OnPlaybackAlmostComplete__DelegateSignature();
    void OnEndOverlap(class UPrimitiveComponent* OverlappedComp, class AActor* Other, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnCurtainRaised();
    void OnBeginOverlap(class UPrimitiveComponent* OverlappedComp, class AActor* Other, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void IsSceneRigBeingSkipped(TSoftObjectPtr<class USceneRig> SceneRig);
    void IsPlaying();
    void IsActive();
    void Initialize(ETimeRigInitializingBehavior InitializingBehaviorType);
    void GetTimeRemaining();
    void GetSceneRigPlayer();
    void GetSceneRig();
    void GetPlaybackScale();
    void DebugTriggerPlay();
    void AssignSceneRig(class USceneRig* InSceneRig);
    void AddStartHandler(const FAddStartHandlerHandler& Handler);
    void AddOnCleanupHandler(const FAddOnCleanupHandlerHandler& Handler);
    void AddFinishHandler(const FAddFinishHandlerHandler& Handler);
    void AddEventHandlerWithActor(FName EventName, FAddEventHandlerWithActorDelegate Delegate);
    void AddEventHandler(FName EventName, FAddEventHandlerDelegate Delegate);
}; // Size: 0x4B8

class ASceneRigCamera : public ACameraActor
{
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0878 (size: 0x8)
    FCameraLookatTrackingSettings LookatTrackingSettings;                             // 0x0880 (size: 0x50)
    FName CameraSocket;                                                               // 0x08D0 (size: 0x8)
    FSRCameraFocusSettings FocusSettings;                                             // 0x08D8 (size: 0x138)
    FSRCameraPostProcessSettings RenderFeatures;                                      // 0x0A10 (size: 0x860)
    FAnimatedIntegerPropertyDriver LODDetailMode;                                     // 0x1270 (size: 0x28)
    FAnimatedFloatPropertyDriver CurrentFocalLength;                                  // 0x1298 (size: 0x28)
    FAnimatedFloatPropertyDriver CurrentAperture;                                     // 0x12C0 (size: 0x28)
    FAnimatedFloatPropertyDriver CurrentFocusDistance;                                // 0x12E8 (size: 0x28)

}; // Size: 0x1310

class ASceneRigCameraManager : public AActor
{

    void GetActiveSceneRigCamera(const class UObject* WorldContextObject);
}; // Size: 0x4B8

class ASceneRigCameraStackActor : public ACameraStackActor
{
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0408 (size: 0x8)
    FName EyeSocketName;                                                              // 0x0410 (size: 0x8)
    FSRCameraFocusSettings FocusSettings;                                             // 0x0418 (size: 0x138)
    FSRCameraPostProcessSettings RenderFeatures;                                      // 0x0550 (size: 0x860)
    FAnimatedIntegerPropertyDriver LODDetailMode;                                     // 0x0DB0 (size: 0x28)
    FAnimatedFloatPropertyDriver CurrentFocalLength;                                  // 0x0DD8 (size: 0x28)
    FAnimatedFloatPropertyDriver CurrentAperture;                                     // 0x0E00 (size: 0x28)
    FAnimatedFloatPropertyDriver CurrentFocusDistance;                                // 0x0E28 (size: 0x28)

}; // Size: 0xE50

class ASceneRigMayaExportOrigin : public AActor
{
}; // Size: 0x248

class ASceneRigMayaExportSphere : public AActor
{
    class USphereComponent* SphereComponent;                                          // 0x0248 (size: 0x8)

}; // Size: 0x250

class ASceneRigPlayerManager : public AActor
{
    TArray<FSceneRigPlayerReference> Players;                                         // 0x0248 (size: 0x10)
    TArray<USceneRigPlayer*> NewPlayersFromThisTick;                                  // 0x0258 (size: 0x10)
    TArray<USceneRigPlayer*> ActivePlayersWantingToPlayThisTick;                      // 0x0268 (size: 0x10)

}; // Size: 0x290

class AStoryGraphActor : public AActor
{
    class USceneComponent* SceneComponent;                                            // 0x0258 (size: 0x8)
    FKey DebugTriggerKey;                                                             // 0x0260 (size: 0x18)
    FName DebugTriggerEventName;                                                      // 0x0278 (size: 0x8)
    TArray<TWeakObjectPtr<class ATriggerBase>> TriggerVolumes;                        // 0x0280 (size: 0x10)
    class UTimeRig_StoryGraph* StoryGraph;                                            // 0x02E8 (size: 0x8)
    bool bHoldCurtainUntilPlay;                                                       // 0x02F0 (size: 0x1)
    TArray<FName> LookupAlias;                                                        // 0x02F8 (size: 0x10)
    class USceneRigStageParameterBlock* ParameterBlock;                               // 0x0308 (size: 0x8)
    bool bAllowTimeRigsToBeSkipped;                                                   // 0x0310 (size: 0x1)
    TMap<UStoryNode_Custom*, UStoryNodeState_Custom*> CustomNodeStates;               // 0x0320 (size: 0x50)
    class USceneRigPlayer* AmbientPlayer;                                             // 0x0508 (size: 0x8)

    void TriggerEventOnActiveSceneRigs(FName Event);
    void TriggerEvent(FName Event, FName EventSource);
    void TriggerAnyEvent(FName& OutEventTriggered, FName EventSource);
    void SetBoolParameter(FName ParameterName, bool bBoolToSet);
    void SetAllowTimeRigsToBeSkipped();
    void SetActorParameter(FName ParameterName, class AActor* ActorToSet);
    void OnEndOverlap(class UPrimitiveComponent* OverlappedComp, class AActor* Other, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnCurtainRaised();
    void OnBeginOverlap(class UPrimitiveComponent* OverlappedComp, class AActor* Other, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void HandleEvent(FName Event, FHandleEventHandler Handler);
}; // Size: 0x538

class IConversationAnimationManager : public IInterface
{
}; // Size: 0x28

class IConversationAssetTracker : public IInterface
{
}; // Size: 0x28

class IConversationCameraManager : public IInterface
{
}; // Size: 0x28

class IMoviePlayerInterface : public IInterface
{

    void SetOpacity(float Opacity);
    void SetForegroundOpacity(float Opacity);
}; // Size: 0x28

class ISceneParameterInterface : public IInterface
{

    void CreateParameterBlock(class UObject* OuterObject);
}; // Size: 0x28

class ISceneRigBakeSequence : public IInterface
{
}; // Size: 0x28

class ISceneRigParticipant : public IInterface
{
}; // Size: 0x28

class ISceneRigStageClassHost : public IInterface
{
}; // Size: 0x28

class UActor_AmbientProxyActor : public UActorProvider
{
    FAmbientProxyActorReference AmbientProxy;                                         // 0x0040 (size: 0x28)

}; // Size: 0x68

class UActor_GameplayCamera : public UActorProvider
{
}; // Size: 0x38

class UActor_Registered : public UActorProvider
{
    FSceneRigRegisteredActorReference ActorReference;                                 // 0x0040 (size: 0x8)
    bool RequireRegistration;                                                         // 0x0048 (size: 0x1)

}; // Size: 0x50

class UActor_SceneRigActor : public UActorProvider
{
}; // Size: 0x38

class UActor_SceneRigActorMember : public UActorProvider
{
    TSubclassOf<class ASceneRigActor> ActorClass;                                     // 0x0038 (size: 0x8)
    FSceneRigActorMemberReference Member;                                             // 0x0040 (size: 0x8)

}; // Size: 0x48

class UActor_SceneRigCamera : public UActorProvider
{
    FGameplayTagContainer Tags;                                                       // 0x0038 (size: 0x20)
    TArray<FGameplayTagContainer> FallbackTags;                                       // 0x0058 (size: 0x10)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0068 (size: 0x10)
    TArray<UNameProvider*> EnabledRegisteredCameraNames;                              // 0x0078 (size: 0x10)
    TArray<UNameProvider*> DisabledRegisteredCameraNames;                             // 0x0088 (size: 0x10)

}; // Size: 0x98

class UActor_SceneRigParameter : public UActorProvider
{
    FSceneRigParameterBinding_Object BoundParameter;                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class UActor_SceneRigParentProxyActor : public UActorProvider
{
}; // Size: 0x38

class UActor_SceneRigProxyActor : public UActorProvider
{
    class USceneRigProxyActor* ProxyActor;                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UActor_SceneRigStageParameter : public UActorProvider
{
    FSceneRigStage_ActorReference Reference;                                          // 0x0040 (size: 0x10)

}; // Size: 0x50

class UActor_StageRoot : public UActorProvider
{
}; // Size: 0x38

class UActor_WorldReference : public UActorProvider
{
    FWorldActorReference ActorReference;                                              // 0x0038 (size: 0x20)

}; // Size: 0x58

class UAnimationAsset_SceneRigParameter : public UAnimationProvider
{
    FSceneRigParameterBinding_Animation BoundParameter;                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAnimationClip_FromSceneRigAction : public UAnimationClipProvider
{
    class USceneRigProxyActor* Actor;                                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAnimationProvider_Gender : public UAnimationProvider
{
    class UAnimationProvider* MaleAnimation;                                          // 0x0028 (size: 0x8)
    class UAnimationProvider* FemaleAnimation;                                        // 0x0030 (size: 0x8)

}; // Size: 0x38

class UAnimationTransform_SceneRigParameter : public UAnimationTransformProvider
{
    FSceneRigParameterBinding_AnimationTransform BoundParameter;                      // 0x0038 (size: 0x8)

}; // Size: 0x40

class UAnimation_FromPoseGroup : public UAnimationProvider
{
    bool TransitionFromPreviousPose;                                                  // 0x0030 (size: 0x1)
    class UPoseGroupProvider* TransitionFromPoseGroupOverride;                        // 0x0038 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0040 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0060 (size: 0x10)

}; // Size: 0x70

class UAnimation_SceneRigStageParameter : public UAnimationProvider
{
    FSceneRigStage_AnimationReference Reference;                                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAnimation_ScratchAnimation : public UAnimationProvider
{
    int32 SelectedTake;                                                               // 0x0028 (size: 0x4)

}; // Size: 0x30

class UBlendSpaceInput_SceneRigStageParameter : public UBlendSpaceInputProvider
{
    FSceneRigStage_FloatReference Reference;                                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UBool_Curve : public UBoolProvider
{
    FRuntimeFloatCurve Curve;                                                         // 0x0028 (size: 0x88)

}; // Size: 0xB0

class UBool_InSceneRigEditor : public UBoolProvider
{
}; // Size: 0x28

class UBool_IsFemaleCharacter : public UBoolProvider
{
    class UActorProvider* Actor;                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UBool_IsMaleCharacter : public UBoolProvider
{
    class UActorProvider* Actor;                                                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UBool_SceneRigParameter : public UBoolProvider
{
    FSceneRigParameterBinding_Bool BoundParameter;                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UBool_SceneRigStageParameter : public UBoolProvider
{
    FSceneRigStage_BoolReference Reference;                                           // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCameraStackBehaviorCore_SceneRig : public UCameraStackBehaviorCore
{
    bool bCounteractAccumulatedRotation;                                              // 0x0050 (size: 0x1)
    bool bMaintainArmOrigin;                                                          // 0x0051 (size: 0x1)
    bool bAlignArmWithAccumulatedRotation;                                            // 0x0052 (size: 0x1)

}; // Size: 0x128

class UCameraStackSceneRigParameterTargetGetter : public UCameraStackSecondaryTargetGetterBlend
{
    FString ParameterName;                                                            // 0x00A8 (size: 0x10)

}; // Size: 0xD0

class UColor_Curve : public UColorProvider
{
    FRuntimeCurveLinearColor Curve;                                                   // 0x0028 (size: 0x208)

}; // Size: 0x230

class UDebugSceneRigManager : public UDebugWindow
{
}; // Size: 0x40

class UDebugStoryGraphWindow : public UDebugWindow
{
}; // Size: 0x40

class UDialogueScriptBlockImplicitRulesCommand : public UDialogueScriptCommand
{
    bool BlockLayeredAnimation;                                                       // 0x0030 (size: 0x1)
    bool BlockCameraChanges;                                                          // 0x0031 (size: 0x1)

}; // Size: 0x38

class UDialogueScriptCommand : public UObject
{
    bool Enabled;                                                                     // 0x0028 (size: 0x1)

}; // Size: 0x30

class UDialogueScriptEndTimeDelayCommand : public UDialogueScriptCommand
{
    float DelayValue;                                                                 // 0x0030 (size: 0x4)

}; // Size: 0x38

class UDialogueScriptEventCommand : public UDialogueScriptCommand
{
    float LineFraction;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x38

class UDialogueScriptEventEmotionCommand : public UDialogueScriptEventCommand
{
    EFacialEmotion Emotion;                                                           // 0x0038 (size: 0x1)
    ECommandForType For;                                                              // 0x0039 (size: 0x1)
    bool ForFacial;                                                                   // 0x003A (size: 0x1)
    bool ForFullBody;                                                                 // 0x003B (size: 0x1)
    float BlendInTime;                                                                // 0x003C (size: 0x4)
    bool UseBeforeSpeaking;                                                           // 0x0040 (size: 0x1)
    bool UseAfterSpeaking;                                                            // 0x0041 (size: 0x1)
    float PostLineActiveTime;                                                         // 0x0044 (size: 0x4)
    bool OverrideHoldTime;                                                            // 0x0048 (size: 0x1)
    float HoldTime;                                                                   // 0x004C (size: 0x4)

}; // Size: 0x50

class UDialogueScriptEventExplicitCameraShotCommand : public UDialogueScriptEventCommand
{
    class UNameProvider* CameraShot;                                                  // 0x0038 (size: 0x8)
    ECommandLookAtType LookAt;                                                        // 0x0040 (size: 0x1)
    bool BlockLineImplicitCameraChanges;                                              // 0x0041 (size: 0x1)
    bool BlockEndingCameraChanges;                                                    // 0x0042 (size: 0x1)

}; // Size: 0x48

class UDialogueScriptEventExplicitGestureCommand : public UDialogueScriptEventCommand
{
    class UNameProvider* Gesture;                                                     // 0x0038 (size: 0x8)
    ECommandForType For;                                                              // 0x0040 (size: 0x1)

}; // Size: 0x48

class UDialogueScriptEventExplicitPoseGroupCommand : public UDialogueScriptEventCommand
{
    class UNameProvider* PoseGroup;                                                   // 0x0038 (size: 0x8)
    bool OverrideDuration;                                                            // 0x0040 (size: 0x1)
    float MinDurationSeconds;                                                         // 0x0044 (size: 0x4)
    float MaxDurationSeconds;                                                         // 0x0048 (size: 0x4)
    ECommandForType For;                                                              // 0x004C (size: 0x1)

}; // Size: 0x50

class UFXOverrideFunctionLibrary : public UBlueprintFunctionLibrary
{

    void IsMatch(const FFXOverride& FXOverride);
}; // Size: 0x28

class UFXRule : public UObject
{

    void IsMatch();
}; // Size: 0x28

class UFloat_Curve : public UFloatProvider
{
    FRuntimeFloatCurve Curve;                                                         // 0x0028 (size: 0x88)

}; // Size: 0xB0

class UFloat_MultiChannelNoise : public UFloatProvider
{
    TArray<FFloatMultiChannelNoiseChannel> Channels;                                  // 0x0028 (size: 0x10)
    bool Enabled;                                                                     // 0x0038 (size: 0x1)

}; // Size: 0x40

class UFloat_SceneRigParameter : public UFloatProvider
{
    FSceneRigParameterBinding_Float BoundParameter;                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class UFloat_SceneRigStageParameter : public UFloatProvider
{
    FSceneRigStage_FloatReference Reference;                                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UFloat_TimeRigCoordinate : public UFloatProvider
{
    FTimeRigCoordinate Value;                                                         // 0x0028 (size: 0x4)

}; // Size: 0x30

class UFloat_TransformHeightDifferenceWithMultiplier : public UFloatProvider
{
    class UTransformProvider* TransformA;                                             // 0x0028 (size: 0x8)
    class UTransformProvider* TransformB;                                             // 0x0030 (size: 0x8)
    class UFloatProvider* UpMultiplier;                                               // 0x0038 (size: 0x8)
    class UFloatProvider* DownMultiplier;                                             // 0x0040 (size: 0x8)

}; // Size: 0x48

class UInitializeCustomActorSceneRigActor : public UInitializeSceneRigActor
{
    class AActor* m_CustomActor;                                                      // 0x0060 (size: 0x8)

    void InitializeWithCustomActor(class ASceneRigActor* SceneRigActor, class AActor* CustomActor, ETimeRigInitializingBehavior InitializingBehaviorType);
}; // Size: 0x68

class UInitializeSceneRigActor : public UBlueprintAsyncActionBase
{
    FInitializeSceneRigActorInitialized Initialized;                                  // 0x0030 (size: 0x10)
    void InitializedOutputPin(class USceneRigPlayer* SceneRigPlayer);
    FInitializeSceneRigActorFailed Failed;                                            // 0x0040 (size: 0x10)
    void InitializedOutputPin(class USceneRigPlayer* SceneRigPlayer);
    class ASceneRigActor* m_SceneRigActor;                                            // 0x0050 (size: 0x8)
    ETimeRigInitializingBehavior m_InitializingBehaviorType;                          // 0x0058 (size: 0x1)

    void Initialize(class ASceneRigActor* SceneRigActor, ETimeRigInitializingBehavior InitializingBehaviorType);
}; // Size: 0x60

class UInt_Curve : public UIntProvider
{
    FRuntimeFloatCurve Curve;                                                         // 0x0028 (size: 0x88)

}; // Size: 0xB0

class UInt_SceneRigParameter : public UIntProvider
{
    FSceneRigParameterBinding_Int BoundParameter;                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

class UInt_SceneRigStageParameter : public UIntProvider
{
    FSceneRigStage_IntReference Reference;                                            // 0x0028 (size: 0x10)

}; // Size: 0x38

class UName_SceneRigStageParameter : public UNameProvider
{
    FSceneRigStage_NameReference Reference;                                           // 0x0028 (size: 0x10)

}; // Size: 0x38

class UObject_BoundToSequence : public UActorProvider
{
    FName ActorName;                                                                  // 0x0038 (size: 0x8)
    TWeakObjectPtr<class UObject> CachedCaller;                                       // 0x0040 (size: 0x8)
    TWeakObjectPtr<class AActor> CachedActor;                                         // 0x0048 (size: 0x8)

}; // Size: 0x50

class UObject_GameplayCamera : public UActorProvider
{
}; // Size: 0x38

class UObject_LocalPlayer : public UActorProvider
{
}; // Size: 0x38

class UObject_SceneRigBoundActor : public UActorProvider
{
    FName BoundObjectName;                                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

class UObject_SceneRigParameter : public UObjectProvider
{
    FSceneRigParameterBinding_Object BoundParameter;                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UObject_SceneRigStageParameter : public UObjectProvider
{
    FSceneRigStage_ObjectReference Reference;                                         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UPlayCustomActorSceneRigActor : public UPlaySceneRigActor
{
    class AActor* m_CustomActor;                                                      // 0x0070 (size: 0x8)

    void PlaySceneRigWithCustomActor(class ASceneRigActor* SceneRigActor, class AActor* CustomActor, ETimeRigInitializingBehavior InitializingBehaviorType);
}; // Size: 0x78

class UPlaySceneRigActor : public UBlueprintAsyncActionBase
{
    FPlaySceneRigActorPlayerAssigned PlayerAssigned;                                  // 0x0030 (size: 0x10)
    void PlaySceneRigOutputPin(class USceneRigPlayer* SceneRigPlayer);
    FPlaySceneRigActorPlaybackStarted PlaybackStarted;                                // 0x0040 (size: 0x10)
    void PlaySceneRigOutputPin(class USceneRigPlayer* SceneRigPlayer);
    FPlaySceneRigActorPlaybackComplete PlaybackComplete;                              // 0x0050 (size: 0x10)
    void PlaySceneRigOutputPin(class USceneRigPlayer* SceneRigPlayer);
    class ASceneRigActor* m_SceneRigActor;                                            // 0x0060 (size: 0x8)
    ETimeRigInitializingBehavior m_InitializingBehaviorType;                          // 0x0068 (size: 0x1)

    void PlaySceneRig(class ASceneRigActor* SceneRigActor, ETimeRigInitializingBehavior InitializingBehaviorType);
}; // Size: 0x70

class UPoseGroup_TagLookupOnAssets : public UPoseGroupProvider
{
    FGameplayTagContainer Tags;                                                       // 0x0030 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0050 (size: 0x10)
    class UBaseArchitectFilter* Filter;                                               // 0x0060 (size: 0x8)

}; // Size: 0x68

class UPoseSampler_AnimCurves : public UPoseSampler
{
    TWeakObjectPtr<class USkeletalMeshComponent> SkeletalMeshComponent;               // 0x0028 (size: 0x8)
    int32 LODThreshold;                                                               // 0x0030 (size: 0x4)

}; // Size: 0x58

class USceneActionState_AccessibilitySubtitle : public USceneRigActionState
{
}; // Size: 0x50

class USceneActionState_ActorFunction : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_ActorIntervalFunctions : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_AimAt : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_AnimCurves : public USceneRigObjectActionState
{
    class UPoseSampler_AnimCurves* PoseSampler;                                       // 0x0090 (size: 0x8)

}; // Size: 0x98

class USceneActionState_AnimateColorProperty : public USceneActionState_AnimateProperty
{
}; // Size: 0x98

class USceneActionState_AnimateCurves : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_AnimateFloatProperty : public USceneActionState_AnimateProperty
{
}; // Size: 0x90

class USceneActionState_AnimateProperty : public USceneActionState_AnimateCurves
{
}; // Size: 0x88

class USceneActionState_AnimateVectorProperty : public USceneActionState_AnimateProperty
{
}; // Size: 0x98

class USceneActionState_Animation : public USceneRigObjectActionState
{
    FAnimationTrack AnimationTrack;                                                   // 0x00B0 (size: 0x1D0)
    TWeakObjectPtr<class USkeletalMeshComponent> SkeletalMeshComponent;               // 0x0280 (size: 0x8)
    float MaxWeight;                                                                  // 0x0288 (size: 0x4)
    float BlendInTime;                                                                // 0x028C (size: 0x4)
    float BlendOutTime;                                                               // 0x0290 (size: 0x4)
    float CurrentBlendWeight;                                                         // 0x0294 (size: 0x4)
    bool CurrentlyInBlendInTime;                                                      // 0x0298 (size: 0x1)
    bool CurrentlyInBlendOutTime;                                                     // 0x0299 (size: 0x1)
    bool ShouldBeRegistered;                                                          // 0x029A (size: 0x1)
    class UAnimationComponent* AnimationComponent;                                    // 0x02A0 (size: 0x8)

}; // Size: 0x2B0

class USceneActionState_Attach : public USceneRigObjectActionState
{
    bool PlacementIsMoving;                                                           // 0x0070 (size: 0x1)
    bool PlacementIsValid;                                                            // 0x0071 (size: 0x1)
    FTransform InitialPlacementTransform;                                             // 0x0080 (size: 0x30)
    class UTransformProvider* PlacementProvider;                                      // 0x00B0 (size: 0x8)

}; // Size: 0xC0

class USceneActionState_Blueprint : public USceneRigObjectActionState
{
    class USceneAction_Blueprint* BlueprintInstance;                                  // 0x0070 (size: 0x8)

}; // Size: 0x88

class USceneActionState_Camera : public USceneRigActionState
{
    class AActor* CameraActor;                                                        // 0x0058 (size: 0x8)

}; // Size: 0x68

class USceneActionState_CameraFixup : public USceneRigObjectActionState
{
    ECameraFixupLayer Layer;                                                          // 0x0070 (size: 0x1)
    TArray<UCameraFixupOperationState*> FixupOperationStates;                         // 0x0078 (size: 0x10)
    bool FirstFrameRefresh;                                                           // 0x0088 (size: 0x1)

}; // Size: 0x90

class USceneActionState_CameraLookAtTarget : public USceneRigActionState
{
    class ACameraStackLookAtTargetActor* LookAtTargetActor;                           // 0x0050 (size: 0x8)

}; // Size: 0x68

class USceneActionState_CameraReset : public USceneRigActionState
{
}; // Size: 0x50

class USceneActionState_CameraSetNamedTargetActor : public USceneRigActionState
{
}; // Size: 0x50

class USceneActionState_CameraStackModification : public USceneRigObjectActionState
{
    TArray<FCameraStackOperationState> OperationStates;                               // 0x0070 (size: 0x10)

}; // Size: 0x80

class USceneActionState_CameraStackSetup : public USceneRigObjectActionState
{
}; // Size: 0x78

class USceneActionState_ChangeOutfit : public USceneRigObjectActionState
{
}; // Size: 0x78

class USceneActionState_DisableClothSimulation : public USceneRigObjectActionState
{
    class USceneAction_DisableClothSimulation* DisableClothDefinition;                // 0x0070 (size: 0x8)

}; // Size: 0x98

class USceneActionState_DisableConversationCamera : public USceneRigActionState
{
}; // Size: 0x50

class USceneActionState_EmbeddedSceneRig : public USceneRigActionState
{
    class USceneRig* SceneRig;                                                        // 0x0050 (size: 0x8)
    class USceneRigInstanceContext* InstanceContext;                                  // 0x0058 (size: 0x8)

    void OnNamedEventChanged(FTimeRigCoordinate PreviousValue, FTimeRigCoordinate CurrentValue);
}; // Size: 0x60

class USceneActionState_FadeOutFadeIn : public USceneRigActionState
{
}; // Size: 0x50

class USceneActionState_FunctionEvent : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_HUDVisibility : public USceneRigActionState
{
    TSet<UTimeRigElementState*> ElementStatesNotReadyToPlay;                          // 0x0050 (size: 0x50)

}; // Size: 0xA8

class USceneActionState_LookAt : public USceneRigObjectActionState
{
    class UAimEyesData* PrevIdleAimEyes;                                              // 0x0088 (size: 0x8)
    class UAimEyesData* PrevSpeakingAimEyes;                                          // 0x0090 (size: 0x8)
    class UAimEyesData* PrevListeningAimEyes;                                         // 0x0098 (size: 0x8)

}; // Size: 0xA0

class USceneActionState_MimicActor : public USceneRigObjectActionState
{
    class USkeletalMeshComponent* MeshToModify;                                       // 0x0070 (size: 0x8)
    class USkeletalMeshComponent* MeshToMimic;                                        // 0x0078 (size: 0x8)

}; // Size: 0x80

class USceneActionState_ModifyMaterialParameterCollection : public USceneRigActionState
{
}; // Size: 0x58

class USceneActionState_ModifyMaterials : public USceneActionState_AnimateCurves
{
    TMap<UMaterialInstanceDynamic*, UMaterialInterface*> InstanceToOriginalMaterialMap; // 0x0070 (size: 0x50)
    TMap<FName, UTexture*> OriginalTextures;                                          // 0x0160 (size: 0x50)

}; // Size: 0x1B0

class USceneActionState_ParticleSystemActivation : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_ParticleSystemTrigger : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_PlayBinkMedia : public USceneRigActionState
{
    class UUserWidget* Widget;                                                        // 0x0050 (size: 0x8)
    class UBinkMediaPlayer* BinkMediaPlayer;                                          // 0x0058 (size: 0x8)
    bool bHasValidEnter;                                                              // 0x0060 (size: 0x1)

    void OnMediaOpened(FString OpenedUrl);
    void OnMediaFailedToOpen();
}; // Size: 0x88

class USceneActionState_PlayFMV : public USceneRigActionState
{
    class UUserWidget* Widget;                                                        // 0x0050 (size: 0x8)
    class UMediaPlayer* MediaPlayer;                                                  // 0x0058 (size: 0x8)

    void OnMediaOpened(FString OpenedUrl);
}; // Size: 0x60

class USceneActionState_PlaySceneRig : public USceneRigActionState
{
}; // Size: 0x60

class USceneActionState_PoseGroup : public USceneRigObjectActionState
{
    class UPoseGroup* CurrentPoseGroup;                                               // 0x0070 (size: 0x8)

}; // Size: 0x78

class USceneActionState_RecordPoseMatch : public USceneRigObjectActionState
{
}; // Size: 0x70

class USceneActionState_ScreenFade : public USceneRigActionState
{
}; // Size: 0x58

class USceneActionState_Sequence : public USceneRigActionState
{
    class ULevelSequencePlayer* SequencePlayer;                                       // 0x0060 (size: 0x8)
    class UMovieSceneBindingOverrides* BindingOverrides;                              // 0x0068 (size: 0x8)
    TArray<TWeakObjectPtr<class AActor>> PossessedActors;                             // 0x0070 (size: 0x10)

}; // Size: 0x80

class USceneActionState_SetBoolProperty : public USceneActionState_SetProperty
{
}; // Size: 0x90

class USceneActionState_SetFloatProperty : public USceneActionState_SetProperty
{
}; // Size: 0x90

class USceneActionState_SetIntProperty : public USceneActionState_SetProperty
{
}; // Size: 0x90

class USceneActionState_SetLightingChannels : public USceneRigObjectActionState
{
}; // Size: 0xC0

class USceneActionState_SetProperty : public USceneRigObjectActionState
{
}; // Size: 0x88

class USceneActionState_SetVectorProperty : public USceneActionState_SetProperty
{
}; // Size: 0x98

class USceneActionState_SlaveToSpline : public USceneRigObjectActionState
{
    class USplineComponent* SplineComponent;                                          // 0x0070 (size: 0x8)

}; // Size: 0x78

class USceneActionState_SpawnActor : public USceneRigActionState
{
    class AActor* Actor;                                                              // 0x0068 (size: 0x8)

}; // Size: 0x70

class USceneActionState_StitchTester : public USceneRigObjectActionState
{
    FTransform CurrentTransform;                                                      // 0x0080 (size: 0x30)
    class AActor* Actor;                                                              // 0x00F0 (size: 0x8)
    class USceneActionState_Transform* TransformActionState;                          // 0x00F8 (size: 0x8)

}; // Size: 0x100

class USceneActionState_Transform : public USceneActionState_AnimateCurves
{
    bool IsPossiblyRegistered;                                                        // 0x0080 (size: 0x1)
    bool IsRegistered;                                                                // 0x0081 (size: 0x1)
    FTransform CurrentTransform;                                                      // 0x0090 (size: 0x30)

}; // Size: 0x100

class USceneActionState_Unskippable : public USceneRigActionState
{
}; // Size: 0x70

class USceneActionState_Visibility : public USceneRigObjectActionState
{
    bool PreviouslyHidden;                                                            // 0x0078 (size: 0x1)

}; // Size: 0x80

class USceneAction_AccessibilitySubtitle : public USceneRigActionBase
{
    FString LocDirectKey;                                                             // 0x0088 (size: 0x10)

}; // Size: 0x98

class USceneAction_ActorFunction : public USceneRigObjectActionBase
{
    FSceneActionActorFunctionReference FunctionReference;                             // 0x00A0 (size: 0x30)

}; // Size: 0xD0

class USceneAction_ActorIntervalFunctions : public USceneRigObjectActionBase
{
    FSceneActionActorFunctionReference OnEnterFunction;                               // 0x00A0 (size: 0x30)
    FSceneActionActorTickFunctionReference TickFunction;                              // 0x00D0 (size: 0x30)
    FSceneActionActorFunctionReference OnExitFunction;                                // 0x0100 (size: 0x30)

}; // Size: 0x130

class USceneAction_AimAt : public USceneRigObjectActionBase
{
    class UTransformProvider* AimTarget;                                              // 0x00A0 (size: 0x8)
    EAimAtAxisType AimAxis;                                                           // 0x00A8 (size: 0x1)

}; // Size: 0xB0

class USceneAction_AnimCurves : public USceneRigObjectActionBase
{
    FAnimationRequestLayerReference Layer;                                            // 0x00A0 (size: 0x8)
    TArray<FSceneActionAnimCurve> Curves;                                             // 0x00A8 (size: 0x10)

}; // Size: 0xB8

class USceneAction_AnimateColorProperty : public USceneAction_AnimateProperty
{
    FRuntimeCurveLinearColor Curve;                                                   // 0x00C0 (size: 0x208)
    FLinearColor DefaultValue;                                                        // 0x02C8 (size: 0x10)

}; // Size: 0x2D8

class USceneAction_AnimateCurves : public USceneRigObjectActionBase
{
}; // Size: 0xA0

class USceneAction_AnimateFloatProperty : public USceneAction_AnimateProperty
{
    FRuntimeFloatCurve Curve;                                                         // 0x00C0 (size: 0x88)
    float DefaultValue;                                                               // 0x0148 (size: 0x4)
    class UTransformProvider* CartLocation;                                           // 0x0150 (size: 0x8)

}; // Size: 0x158

class USceneAction_AnimateProperty : public USceneAction_AnimateCurves
{
    FSceneRigObjectActionBase_ComponentName ComponentName;                            // 0x00A0 (size: 0x8)
    FAnimateProperty_PropertyName PropertyName;                                       // 0x00A8 (size: 0x8)
    ESceneAction_AnimateCurves_BlendMode BlendMode;                                   // 0x00B0 (size: 0x1)
    ESceneAction_AnimateCurves_FillMode FillMode;                                     // 0x00B1 (size: 0x1)
    float LoopCount;                                                                  // 0x00B4 (size: 0x4)
    bool bKeepStateOnCompletion;                                                      // 0x00B8 (size: 0x1)

}; // Size: 0xC0

class USceneAction_AnimateVectorProperty : public USceneAction_AnimateProperty
{
    FRuntimeCurveVector Curve;                                                        // 0x00C0 (size: 0x188)
    FVector DefaultValue;                                                             // 0x0248 (size: 0xC)

}; // Size: 0x258

class USceneAction_Animation : public USceneRigObjectActionBase
{
    class UAnimationProvider* Animation;                                              // 0x00A8 (size: 0x8)
    FName SpecificComponentNameFilter;                                                // 0x00B0 (size: 0x8)
    class UBlendSpaceInputProvider* BlendSpaceInput;                                  // 0x00B8 (size: 0x8)
    FAnimationRequestLayerReference Layer;                                            // 0x00C0 (size: 0x8)
    class UAnimMaskAsset* Mask;                                                       // 0x00C8 (size: 0x8)
    bool RegisterWithConversation;                                                    // 0x00D0 (size: 0x1)
    FSceneRigAnimationPlacementOptions PlacementOptions;                              // 0x00D8 (size: 0x30)
    FSceneRigAnimationClipRange ClipSubRange;                                         // 0x0108 (size: 0x28)
    FSceneRigAnimationPlaybackSpeed PlaybackSpeed;                                    // 0x0130 (size: 0x10)
    class UBoolProvider* ReselectOnLoopBoundaries;                                    // 0x0140 (size: 0x8)
    class UFloatProvider* MaxWeight;                                                  // 0x0148 (size: 0x8)
    class UFloatProvider* BlendInTime;                                                // 0x0150 (size: 0x8)
    class UFloatProvider* BlendOutTime;                                               // 0x0158 (size: 0x8)
    class UFloatProvider* HoldTime;                                                   // 0x0160 (size: 0x8)
    class UFloatProvider* InertialBlendInTime;                                        // 0x0168 (size: 0x8)
    class UFloatProvider* InertialBlendOutTime;                                       // 0x0170 (size: 0x8)
    bool bBlendOutOnDialogueSkip;                                                     // 0x0178 (size: 0x1)
    bool bConversationTransitionAnimation;                                            // 0x0179 (size: 0x1)
    bool bEnableInertializationIfBlendOutSkipped;                                     // 0x017A (size: 0x1)
    bool bSuppressCameraCut;                                                          // 0x017B (size: 0x1)
    ESceneAction_ClothingTeleportMode ClothTeleportMode;                              // 0x017C (size: 0x1)
    class UBoolProvider* KeepStateOnCompletion;                                       // 0x0180 (size: 0x8)
    class UBoolProvider* SetupAnimationOnEnter;                                       // 0x0188 (size: 0x8)
    bool ScaleRootMotion;                                                             // 0x0190 (size: 0x1)
    class UFloatProvider* FemaleShoulderFixupAlpha;                                   // 0x0198 (size: 0x8)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x01A0 (size: 0x10)
    FTimeRigInputSymbol BlendOutFinish;                                               // 0x01B0 (size: 0x18)
    FTimeRigOutputSymbol BlendIn;                                                     // 0x01C8 (size: 0x18)
    FTimeRigOutputSymbol BlendOut;                                                    // 0x01E0 (size: 0x18)
    FTimeRigOutputSymbol NaturalFinish;                                               // 0x01F8 (size: 0x18)
    TArray<FTimeRigScratchAnimation> ScratchAnimations;                               // 0x0210 (size: 0x10)

}; // Size: 0x220

class USceneAction_Attach : public USceneRigObjectActionBase
{
    class UBoolProvider* PlacementIsMoving;                                           // 0x00A0 (size: 0x8)
    class UTransformProvider* Placement;                                              // 0x00A8 (size: 0x8)

}; // Size: 0xB0

class USceneAction_Blueprint : public USceneRigObjectActionBase
{
    class USceneActionState_Blueprint* State;                                         // 0x00A0 (size: 0x8)

    void SetBranchID(FName BranchID);
    void SetAutoDurationBP(float Duration);
    void OnSetTimeInsideIntervalPostActorTick(float Time, float LocalTime, bool IsScrubbing);
    void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing);
    void OnPauseInsideInterval(bool bPause);
    void OnInstantPostActorTick(float Time, bool IsScrubbing);
    void OnInstant(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnDestroy();
    void OnCreate(class UObject* ActionState);
    void IsProxyRequiredBP();
    void IsInstant();
    void IsInEditor();
    void IsEnabledBP();
    void HasPostActorTick();
    void HasNormalTick();
    void GetValidBranchIDsBP(class UObject* Caller, TSet<FName>& BranchIDs);
    void GetStoryGraphNode(class UObject* Caller);
    void GetStoryGraph(class UObject* Caller);
    void GetStartTimeBP();
    void GetSortOrderPostActorTick();
    void GetSortOrder();
    void GetSceneRig();
    void GetIterationLength();
    void GetDuration();
    void GetDisplayName();
    void GetContext();
    void GetAutoDurationBP();
    void GetActionObjectBP();
    void GetActionColor();
    void FinishNow();
    void FinishIn(float SecondsFromNow);
    void DevOnly_IsHammerTime();
}; // Size: 0xA8

class USceneAction_Camera : public USceneRigActionBase
{
    EManagedCameraPriority Priority;                                                  // 0x0088 (size: 0x1)
    class UActorProvider* Camera;                                                     // 0x0090 (size: 0x8)
    FCameraActionTransitionSettings TransitionInSettings;                             // 0x0098 (size: 0x30)
    FCameraActionTransitionSettings TransitionOutSettings;                            // 0x00C8 (size: 0x30)
    bool bCameraTransitionOutDelayed;                                                 // 0x00F8 (size: 0x1)
    class UActorProvider* InitialCamera;                                              // 0x0100 (size: 0x8)
    class UActorProvider* FinalCamera;                                                // 0x0108 (size: 0x8)
    class UFloatProvider* BlendTime;                                                  // 0x0110 (size: 0x8)
    class UFloatProvider* BlendTimeIntoGameCamera;                                    // 0x0118 (size: 0x8)
    bool bLazyBlendIntoGameCamera;                                                    // 0x0120 (size: 0x1)
    ESceneAction_CameraResetType GameCameraResetType;                                 // 0x0121 (size: 0x1)
    class UTransformProvider* GameCameraLookAtLocation;                               // 0x0128 (size: 0x8)

}; // Size: 0x130

class USceneAction_CameraFixup : public USceneRigObjectActionBase
{
    ECameraFixupLayer Layer;                                                          // 0x00A0 (size: 0x1)
    TArray<UCameraFixupOperation*> FixupOperations;                                   // 0x00A8 (size: 0x10)

}; // Size: 0xB8

class USceneAction_CameraLookAtTarget : public USceneRigActionBase
{
    class UTransformProvider* LookAtLocation;                                         // 0x0088 (size: 0x8)
    bool UseAverageLocation;                                                          // 0x0090 (size: 0x1)
    int32 AverageLocationBufferSize;                                                  // 0x0094 (size: 0x4)
    ECameraStackLookAtStrength LookAtStrength;                                        // 0x0098 (size: 0x1)
    class UActorProvider* TriggerVolume;                                              // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class USceneAction_CameraReset : public USceneRigActionBase
{
    ECameraStackResetType ResetType;                                                  // 0x0088 (size: 0x1)
    class UTransformProvider* ResetLookAtLocation;                                    // 0x0090 (size: 0x8)
    FRotator FixedArmRotationValue;                                                   // 0x0098 (size: 0xC)
    FVector2D RotationOffset;                                                         // 0x00A4 (size: 0x8)

}; // Size: 0xB0

class USceneAction_CameraSetNamedTargetActor : public USceneRigActionBase
{
    FName TargetName;                                                                 // 0x0088 (size: 0x8)
    class UActorProvider* TargetActor;                                                // 0x0090 (size: 0x8)
    bool bForceResetCamera;                                                           // 0x0098 (size: 0x1)

}; // Size: 0xA0

class USceneAction_CameraStackModification : public USceneRigObjectActionBase
{
    class UCameraStackModificationSettings* Operations;                               // 0x00A0 (size: 0x8)
    TMap<FString, USceneRigParameter*> Parameters;                                    // 0x00A8 (size: 0x50)
    float BlendInDuration;                                                            // 0x00F8 (size: 0x4)
    float BlendOutDuration;                                                           // 0x00FC (size: 0x4)

}; // Size: 0x100

class USceneAction_CameraStackSetup : public USceneRigObjectActionBase
{
    class UTransformProvider* CameraTargetTransform;                                  // 0x00A0 (size: 0x8)
    class UCameraStackSettings* CameraStack;                                          // 0x00A8 (size: 0x8)
    TMap<FString, USceneRigParameter*> Parameters;                                    // 0x00B0 (size: 0x50)
    float BlendInDuration;                                                            // 0x0100 (size: 0x4)
    float BlendOutDuration;                                                           // 0x0104 (size: 0x4)
    int32 InputPriorityOverride;                                                      // 0x0108 (size: 0x4)

}; // Size: 0x110

class USceneAction_ChangeOutfit : public USceneRigObjectActionBase
{
    FName Outfit;                                                                     // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class USceneAction_DisableClothSimulation : public USceneRigObjectActionBase
{
    float BlendInTime;                                                                // 0x00A0 (size: 0x4)
    float BlendOutTime;                                                               // 0x00A4 (size: 0x4)
    bool bPiecesListIsInclusive;                                                      // 0x00A8 (size: 0x1)
    TArray<FCharacterPieceType> PiecesList;                                           // 0x00B0 (size: 0x10)

}; // Size: 0xC0

class USceneAction_DisableConversationCamera : public USceneRigActionBase
{
    TArray<UNameProvider*> EnabledRegisteredCameraNames;                              // 0x0088 (size: 0x10)
    TArray<UNameProvider*> DisabledRegisteredCameraNames;                             // 0x0098 (size: 0x10)

}; // Size: 0xA8

class USceneAction_EmbeddedSceneRig : public USceneRigActionBase
{
    class USceneRigProvider* EmbeddedSceneRig;                                        // 0x0088 (size: 0x8)

}; // Size: 0x90

class USceneAction_FadeOutFadeIn : public USceneRigActionBase
{
    EStandardManagedPriority FadePriority;                                            // 0x0088 (size: 0x1)
    class UFloatProvider* BlendTime;                                                  // 0x0090 (size: 0x8)
    FColor FadeColor;                                                                 // 0x0098 (size: 0x4)
    FTimeRigInputSymbol StartBlendOut;                                                // 0x00A0 (size: 0x18)
    FTimeRigOutputSymbol BlendIn;                                                     // 0x00B8 (size: 0x18)
    FTimeRigOutputSymbol BlendOut;                                                    // 0x00D0 (size: 0x18)

}; // Size: 0xE8

class USceneAction_FunctionEvent : public USceneRigObjectActionBase
{
    FSceneActionFunctionEventReference FunctionReference;                             // 0x00A0 (size: 0x8)

}; // Size: 0xA8

class USceneAction_HUDVisibility : public USceneRigActionBase
{
    bool ShouldBeHidden;                                                              // 0x0088 (size: 0x1)
    bool ShowLetterboxUI;                                                             // 0x0089 (size: 0x1)
    bool bAnimateOnEnter;                                                             // 0x008A (size: 0x1)
    bool bAnimateOnExit;                                                              // 0x008B (size: 0x1)
    EStandardManagedPriority Priority;                                                // 0x008C (size: 0x1)

}; // Size: 0x90

class USceneAction_LookAt : public USceneRigObjectActionBase
{
    ESceneAction_LookAtPriority Priority;                                             // 0x00A0 (size: 0x1)
    class UFloatProvider* BlendInTime;                                                // 0x00A8 (size: 0x8)
    class UFloatProvider* BlendOutTime;                                               // 0x00B0 (size: 0x8)
    class UFloatProvider* TimeDelay;                                                  // 0x00B8 (size: 0x8)
    class UBoolProvider* KeepStateOnCompletion;                                       // 0x00C0 (size: 0x8)
    class UFloatProvider* HeadLookAtAlpha;                                            // 0x00C8 (size: 0x8)
    class UTransformProvider* HeadLookAtPlacement;                                    // 0x00D0 (size: 0x8)
    class UFloatProvider* HeadYawOffset;                                              // 0x00D8 (size: 0x8)
    class UFloatProvider* HeadPitchOffset;                                            // 0x00E0 (size: 0x8)
    class UFloatProvider* LoosenessMultiplier;                                        // 0x00E8 (size: 0x8)
    class UFloatProvider* TrackingSpeedMultiplier;                                    // 0x00F0 (size: 0x8)
    class UFloatProvider* SpineMobility;                                              // 0x00F8 (size: 0x8)
    class UBoolProvider* ApplyConstraints;                                            // 0x0100 (size: 0x8)
    class UFloatProvider* EyeLookAtAlpha;                                             // 0x0108 (size: 0x8)
    class UBoolProvider* EyeLookAtAdditive;                                           // 0x0110 (size: 0x8)
    class UTransformProvider* EyeLookAtPlacement;                                     // 0x0118 (size: 0x8)
    class UFloatProvider* BlinkAlpha;                                                 // 0x0120 (size: 0x8)
    class UBoolProvider* BlinkNow;                                                    // 0x0128 (size: 0x8)
    class UFloatProvider* MicroDartsAlpha;                                            // 0x0130 (size: 0x8)
    GazeStatesEnum GazeState;                                                         // 0x0138 (size: 0x1)
    class UFloatProvider* EyeYawOffset;                                               // 0x0140 (size: 0x8)
    class UFloatProvider* EyePitchOffset;                                             // 0x0148 (size: 0x8)
    class UAimEyesData* IdleAimEyes;                                                  // 0x0150 (size: 0x8)
    class UAimEyesData* ListeningAimEyes;                                             // 0x0158 (size: 0x8)
    class UAimEyesData* SpeakingAimEyes;                                              // 0x0160 (size: 0x8)

}; // Size: 0x168

class USceneAction_MimicActor : public USceneRigObjectActionBase
{
    class UActorProvider* ActorToMimic;                                               // 0x00A0 (size: 0x8)
    bool bMimicVisibility;                                                            // 0x00A8 (size: 0x1)
    bool bMimicAnimation;                                                             // 0x00A9 (size: 0x1)
    bool bMimicTransform;                                                             // 0x00AA (size: 0x1)
    FTransform Offset;                                                                // 0x00B0 (size: 0x30)
    bool bFlipAroundFloor;                                                            // 0x00E0 (size: 0x1)
    float FloorZ;                                                                     // 0x00E4 (size: 0x4)

}; // Size: 0xF0

class USceneAction_ModifyMaterialParameterCollection : public USceneRigActionBase
{
    class UMaterialParameterCollection* ParameterCollection;                          // 0x0088 (size: 0x8)
    bool bKeyTimesArePercentages;                                                     // 0x0090 (size: 0x1)
    TMap<FName, FRuntimeFloatCurve> Scalars;                                          // 0x0098 (size: 0x50)
    TMap<FName, FRuntimeCurveVector> Vectors;                                         // 0x00E8 (size: 0x50)
    TMap<FName, UTransformProvider*> Locations;                                       // 0x0138 (size: 0x50)

}; // Size: 0x188

class USceneAction_ModifyMaterials : public USceneAction_AnimateCurves
{
    TMap<FName, FSmartMaterial> MaterialSwapsBySlotName;                              // 0x00A0 (size: 0x50)
    TMap<UMaterialInterface*, FSmartMaterial> MaterialSwaps;                          // 0x00F0 (size: 0x50)
    bool bOnlyAnimateSwaps;                                                           // 0x0140 (size: 0x1)
    bool bKeyTimesArePercentages;                                                     // 0x0141 (size: 0x1)
    bool bHoldValues;                                                                 // 0x0142 (size: 0x1)
    TMap<FName, FRuntimeFloatCurve> Scalars;                                          // 0x0148 (size: 0x50)
    TMap<FName, FRuntimeCurveVector> Vectors;                                         // 0x0198 (size: 0x50)
    TMap<FName, FRuntimeCurveLinearColor> Colors;                                     // 0x01E8 (size: 0x50)
    TMap<FName, UTransformProvider*> Locations;                                       // 0x0238 (size: 0x50)
    TMap<FName, FSmartTexture> Textures;                                              // 0x0288 (size: 0x50)

}; // Size: 0x2D8

class USceneAction_ParticleSystemActivation : public USceneRigObjectActionBase
{
    EParticleSystemActivation Activation;                                             // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class USceneAction_ParticleSystemTrigger : public USceneRigObjectActionBase
{
}; // Size: 0xA0

class USceneAction_PlayBinkMedia : public USceneRigActionBase
{
    class UMediaSource* MediaSource;                                                  // 0x0088 (size: 0x8)
    class UDataTable* SubtitlesDataTable;                                             // 0x0090 (size: 0x8)
    bool bOverridesSceneRig;                                                          // 0x0098 (size: 0x1)
    float EffectVolumeFactor;                                                         // 0x009C (size: 0x4)
    float VoiceVolumeFactor;                                                          // 0x00A0 (size: 0x4)
    float FudgeFactor;                                                                // 0x00A4 (size: 0x4)
    bool bDelayedOpen;                                                                // 0x00A8 (size: 0x1)
    UClass* WidgetClass;                                                              // 0x00B0 (size: 0x8)
    class UFloatProvider* Opacity;                                                    // 0x00B8 (size: 0x8)
    class UFloatProvider* ForegroundOpacity;                                          // 0x00C0 (size: 0x8)
    class UBinkMediaPlayer* BinkMediaPlayer;                                          // 0x00C8 (size: 0x8)

}; // Size: 0xE0

class USceneAction_PlayFMV : public USceneRigActionBase
{
    class UMediaSource* MediaSource;                                                  // 0x0088 (size: 0x8)
    bool bOverridesSceneRig;                                                          // 0x0090 (size: 0x1)
    float FudgeFactor;                                                                // 0x0094 (size: 0x4)
    class UMediaPlayer* MediaPlayer;                                                  // 0x0098 (size: 0x8)

}; // Size: 0xA0

class USceneAction_PlaySceneRig : public USceneRigActionBase
{
    class USceneRigProvider* SceneRigProvider;                                        // 0x0088 (size: 0x8)
    ESceneAction_PlaySceneRigInitializeType Initialize;                               // 0x0090 (size: 0x1)
    FTimeRigOutputSymbol Started;                                                     // 0x0098 (size: 0x18)

}; // Size: 0xB0

class USceneAction_PoseGroup : public USceneRigObjectActionBase
{
    class UPoseGroupProvider* PoseGroupProvider;                                      // 0x00A0 (size: 0x8)
    bool RegisterWithConversation;                                                    // 0x00A8 (size: 0x1)

}; // Size: 0xB0

class USceneAction_RecordPoseMatch : public USceneRigObjectActionBase
{
}; // Size: 0xA0

class USceneAction_ScreenFade : public USceneRigActionBase
{
    class UFadeProvider* Fader;                                                       // 0x0088 (size: 0x8)
    EFadeType Type;                                                                   // 0x0090 (size: 0x1)
    class UFloatProvider* ManualFadeValue;                                            // 0x0098 (size: 0x8)
    class UBoolProvider* KeepStateOnCompletion;                                       // 0x00A0 (size: 0x8)
    class UBoolProvider* KeepFadeAfterSceneRigCompletion;                             // 0x00A8 (size: 0x8)
    ETimeRigFadeEventType FadeEventType;                                              // 0x00B0 (size: 0x1)
    class UBoolProvider* EnableFading;                                                // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class USceneAction_Sequence : public USceneRigActionBase
{
    class ULevelSequence* Sequence;                                                   // 0x0088 (size: 0x8)
    bool Looping;                                                                     // 0x0090 (size: 0x1)
    float SequenceStart;                                                              // 0x0094 (size: 0x4)
    float SequenceFinish;                                                             // 0x0098 (size: 0x4)
    TArray<FSceneActionSequence_ActorMapping> ActorMapping;                           // 0x00A0 (size: 0x10)

}; // Size: 0xB0

class USceneAction_SetBoolProperty : public USceneAction_SetProperty
{
    class UBoolProvider* InputValue;                                                  // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class USceneAction_SetFloatProperty : public USceneAction_SetProperty
{
    class UFloatProvider* InputValue;                                                 // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class USceneAction_SetIntProperty : public USceneAction_SetProperty
{
    class UIntProvider* InputValue;                                                   // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class USceneAction_SetLightingChannels : public USceneRigObjectActionBase
{
    FLightingChannels LightingChannels;                                               // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class USceneAction_SetProperty : public USceneRigObjectActionBase
{
    bool bConstant;                                                                   // 0x00A0 (size: 0x1)
    bool bKeepStateOnCompletion;                                                      // 0x00A1 (size: 0x1)
    FSceneRigObjectActionBase_ComponentName ComponentName;                            // 0x00A4 (size: 0x8)
    FSetProperty_PropertyName PropertyName;                                           // 0x00AC (size: 0x8)

}; // Size: 0xB8

class USceneAction_SetVectorProperty : public USceneAction_SetProperty
{
    class UVectorProvider* InputValue;                                                // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class USceneAction_SlaveToSpline : public USceneRigObjectActionBase
{
    class UActorProvider* SplineActor;                                                // 0x00A0 (size: 0x8)
    class UFloatProvider* DistanceAlongSpline;                                        // 0x00A8 (size: 0x8)

}; // Size: 0xB0

class USceneAction_SpawnActor : public USceneRigActionBase
{
    class UActorSpawner* Spawner;                                                     // 0x0088 (size: 0x8)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x0090 (size: 0x10)

}; // Size: 0xA0

class USceneAction_SpawnActorAllowAsChild : public USceneRigObjectActionBase
{
}; // Size: 0xA0

class USceneAction_StitchTester : public USceneRigObjectActionBase
{
    FAnimationRequestLayerReference Layer;                                            // 0x00A0 (size: 0x8)
    float FrontBackDistance;                                                          // 0x00A8 (size: 0x4)
    float LeftRightDistance;                                                          // 0x00AC (size: 0x4)
    int32 MoveCount;                                                                  // 0x00B0 (size: 0x4)
    int32 WaitCount;                                                                  // 0x00B4 (size: 0x4)

}; // Size: 0xB8

class USceneAction_Transform : public USceneAction_AnimateCurves
{
    FAnimationRequestLayerReference Layer;                                            // 0x00A0 (size: 0x8)
    class UTransformProvider* ParentTransform;                                        // 0x00A8 (size: 0x8)
    bool bConstant;                                                                   // 0x00B0 (size: 0x1)
    FRuntimeCurveVector TranslateCurve;                                               // 0x00B8 (size: 0x188)
    FRuntimeCurveVector RotateCurve;                                                  // 0x0240 (size: 0x188)
    FRuntimeCurveVector ScaleCurve;                                                   // 0x03C8 (size: 0x188)
    FTransform DefaultValue;                                                          // 0x0550 (size: 0x30)
    bool bHoldTransform;                                                              // 0x0580 (size: 0x1)
    bool bApplyCharacterFixup;                                                        // 0x0581 (size: 0x1)
    bool bForceTransform;                                                             // 0x0582 (size: 0x1)
    bool bParentTransformIsStatic;                                                    // 0x0583 (size: 0x1)
    ESceneAction_ClothingTeleportMode ClothTeleportMode;                              // 0x0584 (size: 0x1)

}; // Size: 0x590

class USceneAction_Unskippable : public USceneRigActionBase
{
}; // Size: 0x88

class USceneAction_Visibility : public USceneRigObjectActionBase
{
    EManagedVisibilityPriority Priority;                                              // 0x00A0 (size: 0x1)
    bool ShouldBeHidden;                                                              // 0x00A1 (size: 0x1)
    bool IncludeChildActors;                                                          // 0x00A2 (size: 0x1)

}; // Size: 0xA8

class USceneRig : public UTimeRig
{
    bool BakeSequenceDebug;                                                           // 0x0180 (size: 0x1)
    class USceneRigInterfaceDefinition* Interface;                                    // 0x0188 (size: 0x8)
    TArray<FSceneRigBoundObject> BoundObjects;                                        // 0x0190 (size: 0x10)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x01A0 (size: 0x10)
    class USceneRigStage* DefaultStage;                                               // 0x01B0 (size: 0x8)
    bool PreviewStageDriver;                                                          // 0x01B8 (size: 0x1)
    TArray<UBaseArchitectAsset*> LookupAssets;                                        // 0x01C0 (size: 0x10)
    bool DebugInEditor;                                                               // 0x01D0 (size: 0x1)
    bool StartDebuggingPaused;                                                        // 0x01D1 (size: 0x1)
    bool bShouldSimulatePhysics;                                                      // 0x01D2 (size: 0x1)
    bool bInstantlySkippable;                                                         // 0x01D3 (size: 0x1)
    float PlayerSortOrder;                                                            // 0x01D4 (size: 0x4)
    FSceneRigStage_Transform SceneRoot;                                               // 0x01D8 (size: 0x18)
    TArray<USceneRigStage_NamedParameter*> NamedParameters;                           // 0x01F0 (size: 0x10)
    TSoftObjectPtr<class UWorld> CinematicPreviewLevel;                               // 0x0200 (size: 0x28)
    TArray<TSoftObjectPtr<class UWorld>> PreviewLevels;                               // 0x0228 (size: 0x10)

    void StartPrecaching(class UObject* WorldContextObject, const FStartPrecachingPrecacheComplete& PrecacheComplete);
    void PlayWithDefaultParameters(class UObject* WorldContextObject, class UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType);
    void Play(const FSceneRigParameters& Parameters, class UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType);
    void InitializePlayerWithDefaultParameters(class UObject* WorldContext, class UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType);
    void InitializePlayer(const FSceneRigParameters& Parameters, class UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType);
    void FindPlayer(class UObject* WorldContextObject);
    void CreateDefaultParameters(FSceneRigParameters& Parameters, class UObject* WorldContextObject);
}; // Size: 0x238

class USceneRigActionBase : public UTimeRigInterval
{
}; // Size: 0x88

class USceneRigActionState : public UTimeRigIntervalState
{
}; // Size: 0x50

class USceneRigAnimInstance : public UAnimSequencerInstance
{
    class UAnimAsset_TickAssetPlayerProxy* TickAssetPlayerProxy;                      // 0x0470 (size: 0x8)

}; // Size: 0x480

class USceneRigAnimTrackRequestProvider : public UObject
{
    FName LayerName;                                                                  // 0x0040 (size: 0x8)
    FAnimRequest AnimationRequest;                                                    // 0x0050 (size: 0x80)
    TWeakObjectPtr<class UObject> AnimationObject;                                    // 0x00D0 (size: 0x8)
    bool ConstrainedToPlacement;                                                      // 0x00D8 (size: 0x1)
    bool bUnscaleHipsBone;                                                            // 0x00D9 (size: 0x1)
    bool PlacementHandledByRequest;                                                   // 0x00DA (size: 0x1)
    FTransform TransformInWorldSpace;                                                 // 0x00E0 (size: 0x30)

}; // Size: 0x120

class USceneRigAnimationRegistry : public UDataAsset
{
    TArray<FSceneRigAnimationRegsitryInheritRegistry> InheritFromRegistries;          // 0x0030 (size: 0x10)
    TArray<FSceneRigAnimationRegsitryAnim> Animations;                                // 0x0040 (size: 0x10)

}; // Size: 0x50

class USceneRigAnimationSection : public UMovieSceneSection
{
    FSceneRigAnimationParams Params;                                                  // 0x00E8 (size: 0x540)

}; // Size: 0x628

class USceneRigAnimationTrack : public UMovieSceneNameableTrack
{
    TArray<UMovieSceneSection*> AnimationSections;                                    // 0x0090 (size: 0x10)

}; // Size: 0xA0

class USceneRigBPUtilities : public UBlueprintFunctionLibrary
{

    void AddRegisteredActor(class AActor* Actor, FName RegisteredActorName);
}; // Size: 0x28

class USceneRigBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SetWorldContext(FSceneRigParameters& InParameter, class UObject* WorldContext);
    void SetStageParameters(FSceneRigParameters& InParameter, class USceneRigStageParameterBlock* StageParameterBlock);
    void RebindSequencePossessableReferences(class UObject* WorldContextObject, class ULevelSequence* Sequence);
    void PlayCinematicFromPath(class UObject* WorldContextObject, FString InSceneRigPath, FName LevelNameToReturnToWhenFinished, FName DefaultLevelName);
    void PlayCinematic(class UObject* InWorldContextObject, TSoftObjectPtr<class USceneRig> InSceneRig, FName InLevelNameToReturnToWhenFinished, FName DefaultLevelName);
    void AssignTransformParameter(FSceneRigParameters& InParameter, FString ParameterName, const FTransform& InValue);
    void AssignStringParameter(FSceneRigParameters& InParameter, FString ParameterName, FString InValue);
    void AssignObjectParameter(FSceneRigParameters& InParameter, FString ParameterName, class UObject* InValue);
    void AssignIntParameter(FSceneRigParameters& InParameter, FString ParameterName, int32 InValue);
    void AssignFloatParameter(FSceneRigParameters& InParameter, FString ParameterName, float InValue);
    void AssignBoolParameter(FSceneRigParameters& InParameter, FString ParameterName, bool InValue);
}; // Size: 0x28

class USceneRigCameraMetadata : public UAnimMetaData
{
    ESceneRigCameraAttachment Attachment;                                             // 0x0028 (size: 0x1)

}; // Size: 0x30

class USceneRigCameraParametersComponent : public UActorComponent
{
    TWeakObjectPtr<class USceneRigInstanceContext> SceneRigInstanceContext;           // 0x00D0 (size: 0x8)
    TMap<FString, TWeakObjectPtr<class USceneRigParameter>> Parameters;               // 0x00D8 (size: 0x50)

}; // Size: 0x128

class USceneRigCameraProxyActor : public USceneRigProxyActor
{
    class UNameProvider* RegisteredCameraName;                                        // 0x0080 (size: 0x8)
    bool RegisterCamera;                                                              // 0x0088 (size: 0x1)
    bool CheckObstructions;                                                           // 0x0089 (size: 0x1)
    bool CheckTransitions;                                                            // 0x008A (size: 0x1)
    FGameplayTagContainer RegisteredTags;                                             // 0x0090 (size: 0x20)
    ESceneRigCameraProxyActor_ValidCameraType ValidCameraType;                        // 0x00B0 (size: 0x1)

}; // Size: 0xB8

class USceneRigCameraProxyActorState : public USceneRigProxyActorState
{
}; // Size: 0xA0

class USceneRigCameraSection : public UMovieSceneSection
{
    FSceneRigCameraParams Params;                                                     // 0x00E8 (size: 0x18)

}; // Size: 0x100

class USceneRigCameraStackTarget : public UCameraStackTarget
{
    TWeakObjectPtr<class UTransformProvider> TransformProvider;                       // 0x00A0 (size: 0x8)

}; // Size: 0xB0

class USceneRigCameraTrack : public UMovieSceneNameableTrack
{
    TArray<UMovieSceneSection*> Sections;                                             // 0x0090 (size: 0x10)

}; // Size: 0xA0

class USceneRigDialogTrack : public UMovieSceneNameableTrack
{
    TArray<FMovieSceneObjectBindingID> EventReceivers;                                // 0x0090 (size: 0x10)
    TArray<UMovieSceneSection*> Sections;                                             // 0x00A0 (size: 0x10)

}; // Size: 0xB0

class USceneRigDialogTrackSection : public UMovieSceneSection
{
    FSceneRigDialogTrackSectionData SectionData;                                      // 0x00E8 (size: 0x68)

}; // Size: 0x150

class USceneRigFastTravelModule : public UObject
{

    void SetFastTravelTriggerName(FString TriggerName, EFT_TriggerType TriggerType);
    void GetFastTravelTriggerName(EFT_TriggerType TriggerType);
    void ClearFastTravelTriggerName(EFT_TriggerType TriggerType);
}; // Size: 0x28

class USceneRigInstanceContext : public UTimeRigInstanceContext
{
    TMap<UObject*, UObject*> ProviderStateMap;                                        // 0x0738 (size: 0x50)
    TArray<ULevelStreaming*> StreamingLevels;                                         // 0x0928 (size: 0x10)
    FSceneRigParameters Parameters;                                                   // 0x0998 (size: 0x88)
    TArray<FSceneParameterChangeRequest> ParameterChangeRequests;                     // 0x0A20 (size: 0x10)
    TMap<FName, UObject*> BoundObjects;                                               // 0x0A80 (size: 0x50)

}; // Size: 0xB70

class USceneRigInterfaceDefinition : public UObject
{
    TArray<USceneRigInterfaceDefinition*> InheritedParents;                           // 0x0028 (size: 0x10)
    TArray<USceneRigParameterDefinition*> ParameterDefinitions;                       // 0x0038 (size: 0x10)
    FString ExportPath;                                                               // 0x0048 (size: 0x10)

}; // Size: 0x58

class USceneRigObjectActionBase : public USceneRigActionBase
{
    bool bHasProxyParent;                                                             // 0x0090 (size: 0x1)
    class UActorProvider* ActorProvider;                                              // 0x0098 (size: 0x8)

}; // Size: 0xA0

class USceneRigObjectActionState : public USceneRigActionState
{
    TWeakObjectPtr<class UObject> ActionObject;                                       // 0x0068 (size: 0x8)

}; // Size: 0x70

class USceneRigParameter : public UObject
{
    FString Name;                                                                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class USceneRigParameterDefinition : public UObject
{
    FString Name;                                                                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class USceneRigParameterDefinition_Animation : public USceneRigParameterDefinition
{
    class UAnimationProvider* DefaultValue;                                           // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameterDefinition_AnimationTransform : public USceneRigParameterDefinition
{
    class UAnimationTransformProvider* DefaultValue;                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameterDefinition_Bool : public USceneRigParameterDefinition
{
    bool DefaultValue;                                                                // 0x0038 (size: 0x1)

}; // Size: 0x40

class USceneRigParameterDefinition_DialogueEvent : public USceneRigParameterDefinition
{
    FSceneRigDialogTrackSectionData DefaultEvent;                                     // 0x0038 (size: 0x68)

}; // Size: 0xA0

class USceneRigParameterDefinition_FString : public USceneRigParameterDefinition
{
    FString DefaultValue;                                                             // 0x0038 (size: 0x10)

}; // Size: 0x48

class USceneRigParameterDefinition_Float : public USceneRigParameterDefinition
{
    float DefaultValue;                                                               // 0x0038 (size: 0x4)
    class UFloatProvider* DefaultValueProvider;                                       // 0x0040 (size: 0x8)

}; // Size: 0x48

class USceneRigParameterDefinition_Int : public USceneRigParameterDefinition
{
    int32 DefaultValue;                                                               // 0x0038 (size: 0x4)

}; // Size: 0x40

class USceneRigParameterDefinition_Object : public USceneRigParameterDefinition
{
    class UObjectProvider* DefaultObject;                                             // 0x0038 (size: 0x8)
    bool EvaluateOnce;                                                                // 0x0040 (size: 0x1)

}; // Size: 0x48

class USceneRigParameterDefinition_Transform : public USceneRigParameterDefinition
{
    class UTransformProvider* DefaultValue;                                           // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameterDefinition_Vector : public USceneRigParameterDefinition
{
    FVector DefaultValue;                                                             // 0x0038 (size: 0xC)

}; // Size: 0x48

class USceneRigParameter_Animation : public USceneRigParameter
{
    class UAnimationProvider* Value;                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameter_AnimationTransform : public USceneRigParameter
{
    class UAnimationTransformProvider* Value;                                         // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameter_Bool : public USceneRigParameter
{
    bool Value;                                                                       // 0x0038 (size: 0x1)

}; // Size: 0x40

class USceneRigParameter_DialogueEvent : public USceneRigParameter
{
    FSceneRigDialogTrackSectionData Value;                                            // 0x0038 (size: 0x68)

}; // Size: 0xA0

class USceneRigParameter_FString : public USceneRigParameter
{
    FString Value;                                                                    // 0x0038 (size: 0x10)

}; // Size: 0x48

class USceneRigParameter_Float : public USceneRigParameter
{
    float Value;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x40

class USceneRigParameter_Int : public USceneRigParameter
{
    int32 Value;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x40

class USceneRigParameter_Object : public USceneRigParameter
{
    class UObjectProvider* Value;                                                     // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameter_Transform : public USceneRigParameter
{
    class UTransformProvider* Value;                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigParameter_Vector : public USceneRigParameter
{
    FVector Value;                                                                    // 0x0038 (size: 0xC)

}; // Size: 0x48

class USceneRigPlayer : public UTimeRigPlayer
{
    FSceneRigPlayerOnSceneRigPlayerInitialized OnSceneRigPlayerInitialized;           // 0x02B0 (size: 0x10)
    void SceneRigPlayerInitialized();
    class USceneActionState_PlayFMV* OverridingFMV;                                   // 0x02C0 (size: 0x8)
    class USceneActionState_PlayBinkMedia* OverridingBinkMedia;                       // 0x02C8 (size: 0x8)
    class UUserWidget* SkipWidget;                                                    // 0x02D0 (size: 0x8)

    void UpdateTransformParameter(FString ParameterName, const FTransform& InValue);
    void UpdateStringParameter(FString ParameterName, FString InValue);
    void UpdateObjectParameter(FString ParameterName, class UObject* Object);
    void UpdateIntParameter(FString ParameterName, int32 InValue);
    void UpdateFloatParameter(FString ParameterName, float InValue);
    void UpdateBoolParameter(FString ParameterName, bool InValue);
    void ShowSkipUI(bool bShow);
    void ApplyParameterUpdatesImmediately();
}; // Size: 0x2E0

class USceneRigProvider : public UObjectProvider
{
}; // Size: 0x28

class USceneRigProxyActor : public UTimeRigElement
{
    FSceneRigStageRole Role;                                                          // 0x0050 (size: 0x8)
    class UActorProvider* Actor;                                                      // 0x0058 (size: 0x8)
    bool bInterestPoint;                                                              // 0x0060 (size: 0x1)
    bool ShouldHoldDuringInitialization;                                              // 0x0061 (size: 0x1)
    TArray<UTimeRigElement*> ChildElements;                                           // 0x0068 (size: 0x10)
    ESceneRigProxyActor_PlatformHide HideOnPlatforms;                                 // 0x0078 (size: 0x1)

}; // Size: 0x80

class USceneRigProxyActorState : public UTimeRigElementState
{
    TWeakObjectPtr<class UObject> ActionObject;                                       // 0x0068 (size: 0x8)
    bool FloorContactPreviouslyEnabled;                                               // 0x0070 (size: 0x1)

}; // Size: 0xA0

class USceneRigProxyMocapStage : public USceneRigProxyActor
{
    bool Visible;                                                                     // 0x0080 (size: 0x1)

}; // Size: 0x88

class USceneRigProxyMocapStageState : public USceneRigProxyActorState
{
}; // Size: 0xA0

class USceneRigRegisteredActorComponent : public UActorComponent
{
    TArray<FName> RegisteredNames;                                                    // 0x00D0 (size: 0x10)

}; // Size: 0xE0

class USceneRigRule : public UTimeRigRule
{
}; // Size: 0xA0

class USceneRigRuleState : public UTimeRigRuleState
{
}; // Size: 0x78

class USceneRigScript : public UObject
{
    class USceneRigScriptNode* RootNode;                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigScriptNode : public UObject
{
    TArray<USceneRigScriptNode*> PreviousNodes;                                       // 0x0028 (size: 0x10)
    class USceneRigScriptNode* NextNode;                                              // 0x0038 (size: 0x8)

}; // Size: 0x40

class USceneRigScriptNode_Branch : public USceneRigScriptNode
{
    TArray<FSceneRigScriptBranch> Branches;                                           // 0x0040 (size: 0x10)
    int32 CurrentBranch;                                                              // 0x0050 (size: 0x4)
    bool HasMissmatchingInternalBranches;                                             // 0x0054 (size: 0x1)

}; // Size: 0x58

class USceneRigScriptNode_ChoicePreview : public USceneRigScriptNode
{
    FName DialogueID;                                                                 // 0x0040 (size: 0x8)
    FName CharacterID;                                                                // 0x0048 (size: 0x8)
    FString EnglishScriptText;                                                        // 0x0050 (size: 0x10)

}; // Size: 0x60

class USceneRigScriptNode_Choices : public USceneRigScriptNode
{
    TArray<FSceneRigScriptChoice> Choices;                                            // 0x0040 (size: 0x10)
    int32 CurrentChoice;                                                              // 0x0050 (size: 0x4)

}; // Size: 0x58

class USceneRigScriptNode_Dialogue : public USceneRigScriptNode
{
    FName DialogueID;                                                                 // 0x0040 (size: 0x8)
    FName CharacterID;                                                                // 0x0048 (size: 0x8)
    float TimeDelay;                                                                  // 0x0050 (size: 0x4)
    TArray<UDialogueScriptCommand*> Commands;                                         // 0x0058 (size: 0x10)

}; // Size: 0x68

class USceneRigScriptNode_End : public USceneRigScriptNode
{
}; // Size: 0x40

class USceneRigScriptNode_Scene : public USceneRigScriptNode
{
    FString SceneText;                                                                // 0x0040 (size: 0x10)
    class USceneRigScriptNode* SceneScript;                                           // 0x0050 (size: 0x8)

}; // Size: 0x58

class USceneRigSettings : public UObject
{
    float TestValue;                                                                  // 0x0028 (size: 0x4)

}; // Size: 0x30

class USceneRigStage : public USceneRigStageInterface
{
    TArray<TSoftObjectPtr<class UWorld>> StageLevels;                                 // 0x0058 (size: 0x10)
    FSceneRigStage_Actor StageRoot;                                                   // 0x0068 (size: 0x18)
    FTransform StageRootFallback;                                                     // 0x0080 (size: 0x30)
    TArray<UBaseArchitectAsset*> LookupAssets;                                        // 0x00B0 (size: 0x10)
    TArray<UAnimationArchitectTagProvider*> LookupTagProviders;                       // 0x00C0 (size: 0x10)
    bool bEnableDefaultLighting;                                                      // 0x00D0 (size: 0x1)
    bool bShouldSimulatePhysics;                                                      // 0x00D1 (size: 0x1)
    TArray<ULevelStreaming*> StreamedStages;                                          // 0x00D8 (size: 0x10)
    TArray<FVector> InterestPoints;                                                   // 0x00E8 (size: 0x10)
    FString ExportFilename;                                                           // 0x00F8 (size: 0x10)
    bool OverrideEnvironmentPath;                                                     // 0x0108 (size: 0x1)
    FString ExportEnvironmentPath;                                                    // 0x0110 (size: 0x10)
    bool UseExportRadius;                                                             // 0x0120 (size: 0x1)
    float ExportRadius;                                                               // 0x0124 (size: 0x4)

}; // Size: 0x180

class USceneRigStageContainer : public UObject
{
    TScriptInterface<class ISceneParameterInterface> SceneParameterInterface;         // 0x0028 (size: 0x10)
    class USceneRigStageParameterBlock* StageParameters;                              // 0x0038 (size: 0x8)
    class UWorld* StageWorld;                                                         // 0x0040 (size: 0x8)

}; // Size: 0x48

class USceneRigStageInterface : public UObject
{
    TArray<FSceneRigStageActorPlacement> ActorPlacements;                             // 0x0030 (size: 0x10)
    TArray<USceneRigStage_NamedParameter*> Parameters;                                // 0x0040 (size: 0x10)

}; // Size: 0x50

class USceneRigStageParameterBlock : public UObject
{
    TMap<FSceneRigStage_ParameterReference, USceneRigStage_ParameterValue*> ParameterMap; // 0x0028 (size: 0x50)

}; // Size: 0x88

class USceneRigStage_ActorValue : public USceneRigStage_ParameterValue
{
    class UActorProvider* Provider;                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_AnimationValue : public USceneRigStage_ParameterValue
{
    class UAnimationProvider* Provider;                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_BoolValue : public USceneRigStage_ParameterValue
{
    class UBoolProvider* Provider;                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_FloatValue : public USceneRigStage_ParameterValue
{
    class UFloatProvider* Provider;                                                   // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_IntValue : public USceneRigStage_ParameterValue
{
    class UIntProvider* Provider;                                                     // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_NameValue : public USceneRigStage_ParameterValue
{
    class UNameProvider* Provider;                                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_NamedActor : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Actor Parameter;                                                   // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedAnimation : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Animation Parameter;                                               // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedBool : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Bool Parameter;                                                    // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedFloat : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Float Parameter;                                                   // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedInt : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Int Parameter;                                                     // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedName : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Name Parameter;                                                    // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedObject : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Object Parameter;                                                  // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedParameter : public UObject
{
    FName ParameterName;                                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_NamedString : public USceneRigStage_NamedParameter
{
    FSceneRigStage_String Parameter;                                                  // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedTransform : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Transform Parameter;                                               // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_NamedVector : public USceneRigStage_NamedParameter
{
    FSceneRigStage_Vector Parameter;                                                  // 0x0030 (size: 0x18)

}; // Size: 0x48

class USceneRigStage_ObjectValue : public USceneRigStage_ParameterValue
{
    class UObjectProvider* Provider;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_ParameterValue : public UObject
{
}; // Size: 0x28

class USceneRigStage_StringValue : public USceneRigStage_ParameterValue
{
    class UStringProvider* Provider;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_TransformValue : public USceneRigStage_ParameterValue
{
    class UTransformProvider* Provider;                                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigStage_VectorValue : public USceneRigStage_ParameterValue
{
    class UVectorProvider* Provider;                                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRigState : public UTimeRigState
{
    class ULevelSequencePlayer* SequencePlayer;                                       // 0x0090 (size: 0x8)

}; // Size: 0x98

class USceneRigVariants : public UObject
{
    TArray<FSceneRigVariant> Variants;                                                // 0x0028 (size: 0x10)

}; // Size: 0x38

class USceneRig_CustomActor : public USceneRig
{
    FSceneRigStage_Actor CustomActor;                                                 // 0x0238 (size: 0x18)

}; // Size: 0x250

class USceneRig_Direct : public USceneRigProvider
{
    class USceneRig* SceneRig;                                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRig_Fallback : public USceneRigProvider
{
    TArray<USceneRigProvider*> Providers;                                             // 0x0028 (size: 0x10)

}; // Size: 0x38

class USceneRig_FromVariants : public USceneRigProvider
{
    class USceneRigVariants* Variants;                                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class USceneRig_StoryGraph : public UTimeRig_StoryGraph
{
    class USceneRigProvider* AmbientSceneRig;                                         // 0x0088 (size: 0x8)

}; // Size: 0x90

class USceneRig_TagLookup : public USceneRigProvider
{
    class UActorProvider* LookupOnActor;                                              // 0x0028 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0030 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0050 (size: 0x10)

}; // Size: 0x60

class USceneRig_TagLookupWithAssets : public USceneRigProvider
{
    class UBaseArchitectAsset* LookupAsset;                                           // 0x0030 (size: 0x8)
    FGameplayTagContainer Tags;                                                       // 0x0038 (size: 0x20)
    TArray<UAnimationArchitectTagProvider*> TagProviders;                             // 0x0058 (size: 0x10)

}; // Size: 0x68

class UScriptConditionProvider : public UBaseProvider
{
}; // Size: 0x28

class USequencePlayerProxy : public UObject
{
}; // Size: 0x30

class UStagePreviewDriver : public UBaseProvider
{
}; // Size: 0x28

class UStagePreviewDriver_PlaySceneRig : public UStagePreviewDriver
{
    class USceneRig* SceneRig;                                                        // 0x0028 (size: 0x8)
    class USceneRigPlayer* SceneRigPlayer;                                            // 0x0030 (size: 0x8)

}; // Size: 0x38

class UStoryNodeState_Custom : public UObject
{
    class AStoryGraphActor* OwningActor;                                              // 0x0028 (size: 0x8)
    class UStoryNode_Custom* Definition;                                              // 0x0030 (size: 0x8)

}; // Size: 0x38

class UStoryNode_Custom : public UTimeRig_StoryGraphNode
{
}; // Size: 0x98

class UStoryNode_InputEvent : public UTimeRig_StoryGraphNode
{
    FName EventName;                                                                  // 0x0098 (size: 0x8)
    bool bEventCanTriggerMultipleTimes;                                               // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UStoryNode_OutputEvent : public UTimeRig_StoryGraphNode
{
    FName EventName;                                                                  // 0x0098 (size: 0x8)
    bool RepresentsCompletion;                                                        // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UStoryNode_SceneRig : public UStoryNode_Script
{
    class USceneRigProvider* StorySR;                                                 // 0x00C0 (size: 0x8)
    ETimeRigInitializingBehavior InitializingBehavior;                                // 0x00C8 (size: 0x1)
    bool bSkippable;                                                                  // 0x00C9 (size: 0x1)

    void GetSceneRigBP(const class UObject* Caller);
}; // Size: 0xD0

class UStoryNode_Script : public UTimeRig_StoryGraphNode
{
    FSceneRigScriptContainer Script;                                                  // 0x0098 (size: 0x8)
    bool RegisteredAvailableNextLineIDs;                                              // 0x00A0 (size: 0x1)
    TArray<FName> AvailableNextLineIDs;                                               // 0x00A8 (size: 0x10)
    FName RegisteredLastLineID;                                                       // 0x00B8 (size: 0x8)

}; // Size: 0xC0

class UString_SceneRigParameter : public UStringProvider
{
    FSceneRigParameterBinding_FString BoundParameter;                                 // 0x0028 (size: 0x8)

}; // Size: 0x30

class UString_SceneRigStageParameter : public UStringProvider
{
    FSceneRigStage_StringReference Reference;                                         // 0x0028 (size: 0x10)

}; // Size: 0x38

class UTransform_Curve : public UTransformProvider
{
    FRuntimeCurveVector TranslateCurve;                                               // 0x0028 (size: 0x188)
    FRuntimeCurveVector RotateCurve;                                                  // 0x01B0 (size: 0x188)
    FRuntimeCurveVector ScaleCurve;                                                   // 0x0338 (size: 0x188)
    FTransform DefaultValue;                                                          // 0x04C0 (size: 0x30)

}; // Size: 0x4F0

class UTransform_SceneRigActor : public UTransformProvider
{
}; // Size: 0x28

class UTransform_SceneRigParameter : public UTransformProvider
{
    FSceneRigParameterBinding_Transform BoundParameter;                               // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTransform_SceneRigStageParameter : public UTransformProvider
{
    FSceneRigStage_TransformReference Reference;                                      // 0x0028 (size: 0x10)

}; // Size: 0x38

class UTransform_SceneRigTranform : public UTransformProvider
{
    class USceneAction_Transform* TransformAction;                                    // 0x0028 (size: 0x8)

}; // Size: 0x30

class UTransform_StageRoot : public UTransformProvider
{
}; // Size: 0x28

class UVector2D_Curve : public UVector2DProvider
{
    FRuntimeCurveVector2D Curve;                                                      // 0x0028 (size: 0x108)

}; // Size: 0x130

class UVector_Curve : public UVectorProvider
{
    FRuntimeCurveVector Curve;                                                        // 0x0028 (size: 0x188)

}; // Size: 0x1B0

class UVector_SceneRigParameter : public UVectorProvider
{
    FSceneRigParameterBinding_Vector BoundParameter;                                  // 0x0028 (size: 0x8)

}; // Size: 0x30

class UVector_SceneRigStageParameter : public UVectorProvider
{
    FSceneRigStage_VectorReference Reference;                                         // 0x0028 (size: 0x10)

}; // Size: 0x38

#endif
