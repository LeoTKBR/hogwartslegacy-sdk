#ifndef UE4SS_SDK_SkinFX_HPP
#define UE4SS_SDK_SkinFX_HPP

#include "SkinFX_enums.hpp"

struct FAbsoluteTracker : public FLocatorTracker
{
}; // Size: 0x50

struct FActorTracker : public FLocatorTracker
{
    TWeakObjectPtr<class AActor> Actor;                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FBoneTracker : public FActorTracker
{
    TWeakObjectPtr<class USkinnedMeshComponent> BoneComponent;                        // 0x0010 (size: 0x8)
    FName BoneName;                                                                   // 0x0018 (size: 0x8)
    int32 BoneIndex;                                                                  // 0x0020 (size: 0x4)

}; // Size: 0x28

struct FComponentTracker : public FActorTracker
{
    TWeakObjectPtr<class USceneComponent> SceneComponent;                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FLocatorTracker
{
}; // Size: 0x8

struct FNiagaraMaterialDriverAttachSetup
{
    FName Point;                                                                      // 0x0000 (size: 0x8)
    FVector Offset;                                                                   // 0x0008 (size: 0xC)
    FRotator Rotation;                                                                // 0x0014 (size: 0xC)

}; // Size: 0x20

struct FNiagaraMaterialDriverParameter
{
    FName NiagaraVariableName;                                                        // 0x0000 (size: 0x8)
    ENiagaraMaterialDriverParameterType Type;                                         // 0x0008 (size: 0x1)
    FName MaterialParameter;                                                          // 0x000C (size: 0x8)
    float Scale;                                                                      // 0x0014 (size: 0x4)
    bool bEnabled;                                                                    // 0x0018 (size: 0x1)
    bool bScale;                                                                      // 0x0019 (size: 0x1)

}; // Size: 0x1C

struct FNiagaraMaterialDriverSetup
{
    class UNiagaraSystem* NiagaraSystem;                                              // 0x0000 (size: 0x8)
    TSoftObjectPtr<class UNiagaraSystem> NiagaraSystemAsset;                          // 0x0008 (size: 0x28)
    FName UseSpecificEmitter;                                                         // 0x0030 (size: 0x8)
    TArray<FNiagaraMaterialDriverParameter> Parameters;                               // 0x0038 (size: 0x10)
    int32 MaxParameterParticles;                                                      // 0x0048 (size: 0x4)
    FNiagaraMaterialDriverAttachSetup Attach;                                         // 0x004C (size: 0x20)
    bool bAutoDestroy;                                                                // 0x006C (size: 0x1)
    float InitialDelay;                                                               // 0x0070 (size: 0x4)

}; // Size: 0x78

struct FNiagaraMaterialDriverState
{
    class UNiagaraComponent* NiagaraComponent;                                        // 0x0000 (size: 0x8)
    FName EmitterName;                                                                // 0x0008 (size: 0x8)
    float Age;                                                                        // 0x0010 (size: 0x4)
    bool bOwnsComponent;                                                              // 0x0014 (size: 0x1)
    bool bSystemFinished;                                                             // 0x0015 (size: 0x1)

}; // Size: 0x18

struct FRefPoseTracker : public FLocatorTracker
{
    FTransform ReferenceTransform;                                                    // 0x0010 (size: 0x30)
    FName BoneName;                                                                   // 0x0040 (size: 0x8)
    int32 BoneIndex;                                                                  // 0x0048 (size: 0x4)

}; // Size: 0x50

struct FSkinFXASREnvelope
{
    float AttackDuration;                                                             // 0x0000 (size: 0x4)
    FSkinFXEnvelopeEase AttackEase;                                                   // 0x0004 (size: 0xC)
    float SustainDuration;                                                            // 0x0010 (size: 0x4)
    bool bSustainHold;                                                                // 0x0014 (size: 0x1)
    float ReleaseDuration;                                                            // 0x0018 (size: 0x4)
    FSkinFXEnvelopeEase ReleaseEase;                                                  // 0x001C (size: 0xC)
    bool bInfiniteSustain;                                                            // 0x0028 (size: 0x1)
    bool bInferLifetime;                                                              // 0x0029 (size: 0x1)

}; // Size: 0x2C

struct FSkinFXASREnvelopeState
{
    FSkinFXASREnvelope Envelope;                                                      // 0x0000 (size: 0x2C)
    float Age;                                                                        // 0x002C (size: 0x4)
    float StateTime;                                                                  // 0x0030 (size: 0x4)
    ESkinFXEnvelopeState State;                                                       // 0x0034 (size: 0x1)
    float CurveValue;                                                                 // 0x0038 (size: 0x4)
    float LinearValue;                                                                // 0x003C (size: 0x4)
    bool bBreakHold;                                                                  // 0x0040 (size: 0x1)

}; // Size: 0x44

struct FSkinFXApplyFunctionMod
{
    FSkinFXFunctionProperty Function;                                                 // 0x0000 (size: 0x8)
    float Scale;                                                                      // 0x0008 (size: 0x4)
    ESkinFXFunctionModOp Op;                                                          // 0x000C (size: 0x1)
    float ClampMin;                                                                   // 0x0010 (size: 0x4)
    float ClampMax;                                                                   // 0x0014 (size: 0x4)
    bool bClampMin;                                                                   // 0x0018 (size: 0x1)
    bool bClampMax;                                                                   // 0x0019 (size: 0x1)

}; // Size: 0x1C

struct FSkinFXApplyFunctionModColor
{
    FSkinFXFunctionProperty Function;                                                 // 0x0000 (size: 0x8)
    float Scale;                                                                      // 0x0008 (size: 0x4)
    ESkinFXFunctionModOp Op;                                                          // 0x000C (size: 0x1)
    float ClampMin;                                                                   // 0x0010 (size: 0x4)
    float ClampMax;                                                                   // 0x0014 (size: 0x4)
    bool bClampMin;                                                                   // 0x0018 (size: 0x1)
    bool bClampMax;                                                                   // 0x0019 (size: 0x1)
    ESkinFXEnvelopeColorMod ColorMod;                                                 // 0x001A (size: 0x1)

}; // Size: 0x1C

struct FSkinFXAutoTriggeNiagaraInfo
{
    class UNiagaraSystem* NiagaraSystem;                                              // 0x0000 (size: 0x8)
    FName AttachPointName;                                                            // 0x0008 (size: 0x8)
    FVector Location;                                                                 // 0x0010 (size: 0xC)
    FRotator Rotation;                                                                // 0x001C (size: 0xC)
    FVector Scale;                                                                    // 0x0028 (size: 0xC)
    TEnumAsByte<EAttachLocation::Type> LocationType;                                  // 0x0034 (size: 0x1)

}; // Size: 0x38

struct FSkinFXAutoTriggeSkinFXInfo
{
    TSubclassOf<class ASkinFXDefinition> SkinFX;                                      // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXAutoTriggerDriverEffectInfo : public FSkinFXAutoTriggerEffectInfo
{
    float Priority;                                                                   // 0x0040 (size: 0x4)
    FMaterialSwapParameters Parameters;                                               // 0x0048 (size: 0x50)

}; // Size: 0x98

struct FSkinFXAutoTriggerDriverTracker
{
    class USkinFXAutoTriggerDriver* Driver;                                           // 0x0000 (size: 0x8)
    FSkinFXAutoTriggerEffectInfo EffectInfo;                                          // 0x0008 (size: 0x40)
    float Priority;                                                                   // 0x0048 (size: 0x4)
    class UNiagaraComponent* NiagaraComponent;                                        // 0x0050 (size: 0x8)
    uint8 bSignalledActive;                                                           // 0x0058 (size: 0x1)
    uint8 bSignalledInactive;                                                         // 0x0058 (size: 0x1)

}; // Size: 0x60

struct FSkinFXAutoTriggerEffectInfo
{
    FSkinFXAutoTriggeSkinFXInfo SkinFX;                                               // 0x0000 (size: 0x8)
    FSkinFXAutoTriggeNiagaraInfo NiagaraFX;                                           // 0x0008 (size: 0x38)

}; // Size: 0x40

struct FSkinFXBoneProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXColor
{
    FSkinFXMaterialVectorProperty MaterialParameter;                                  // 0x0000 (size: 0x8)
    FLinearColor Color;                                                               // 0x0008 (size: 0x10)
    ESkinFXEnvelopeColorMod EnvelopeColorMod;                                         // 0x0018 (size: 0x1)
    bool bMultiplyByASREnvelope;                                                      // 0x0019 (size: 0x1)
    FSkinFXColorAdvanced Advanced;                                                    // 0x001C (size: 0x20)

}; // Size: 0x3C

struct FSkinFXColorAdvanced
{
    FSkinFXApplyFunctionModColor FunctionMod;                                         // 0x0000 (size: 0x1C)
    ESkinFXColorConvert Convert;                                                      // 0x001C (size: 0x1)
    bool bPreviewOnly;                                                                // 0x001D (size: 0x1)

}; // Size: 0x20

struct FSkinFXColorCurve
{
    FSkinFXMaterialVectorProperty MaterialParameter;                                  // 0x0000 (size: 0x8)
    FRuntimeCurveLinearColor ColorCurve;                                              // 0x0008 (size: 0x208)
    bool bStretchToEnvelope;                                                          // 0x0210 (size: 0x1)
    bool bLoop;                                                                       // 0x0211 (size: 0x1)
    ESkinFXEnvelopeColorMod EnvelopeColorMod;                                         // 0x0212 (size: 0x1)
    bool bMultiplyByASREnvelope;                                                      // 0x0213 (size: 0x1)
    FSkinFXColorAdvanced Advanced;                                                    // 0x0214 (size: 0x20)

}; // Size: 0x238

struct FSkinFXColorPreview
{
    FRuntimeCurveLinearColor PreviewCurve;                                            // 0x0000 (size: 0x208)

}; // Size: 0x208

struct FSkinFXEffectDefinition
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    UClass* Blueprint;                                                                // 0x0008 (size: 0x8)
    class ASkinFXDefinition* Effect;                                                  // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSkinFXEffectEnd
{
    ESkinFXEffectEndStyle EndStyle;                                                   // 0x0000 (size: 0x1)
    bool bEnd;                                                                        // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FSkinFXEffectLibraryEntry
{
    TSubclassOf<class ASkinFXDefinition> Effect;                                      // 0x0000 (size: 0x8)
    FName FXName;                                                                     // 0x0008 (size: 0x8)
    FName TypeOverride;                                                               // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSkinFXEffectTypeOverrideEntry
{
    TSoftClassPtr<AActor> ActorClassPtr;                                              // 0x0000 (size: 0x28)
    FName TypeOverride;                                                               // 0x0028 (size: 0x8)
    bool bAllowSubclasses;                                                            // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FSkinFXEnvelopeEase
{
    TEnumAsByte<EEasingFunc::Type> Easing;                                            // 0x0000 (size: 0x1)
    float BlendExp;                                                                   // 0x0004 (size: 0x4)
    int32 Steps;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FSkinFXEnvelopeReshaper
{
    FSkinFXEnvelopeEase Shaping;                                                      // 0x0000 (size: 0xC)
    bool bReshape;                                                                    // 0x000C (size: 0x1)

}; // Size: 0x10

struct FSkinFXExternalContext
{
    FName FXName;                                                                     // 0x0000 (size: 0x8)
    float TimeFactor;                                                                 // 0x0008 (size: 0x4)
    FMaterialSwapParameters Values;                                                   // 0x0010 (size: 0x50)
    TArray<UMaterialSwapMeshState*> MeshStates;                                       // 0x0060 (size: 0x10)
    bool bMeshStatesSet;                                                              // 0x0080 (size: 0x1)

}; // Size: 0x88

struct FSkinFXFunctionMod
{
    FName FunctionName;                                                               // 0x0000 (size: 0x8)
    FRuntimeFloatCurve Curve;                                                         // 0x0008 (size: 0x88)
    bool bStretchToEnvelope;                                                          // 0x0090 (size: 0x1)
    bool bLoop;                                                                       // 0x0091 (size: 0x1)
    bool bMultiplyByASREnvelope;                                                      // 0x0092 (size: 0x1)
    FSkinFXFunctionModAdvanced Advanced;                                              // 0x0094 (size: 0x10)

}; // Size: 0xA8

struct FSkinFXFunctionModAdvanced
{
    FSkinFXEnvelopeReshaper ReshapeASREnvelope;                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSkinFXFunctionProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXLerpIndex
{
    int32 Index0;                                                                     // 0x0000 (size: 0x4)
    int32 Index1;                                                                     // 0x0004 (size: 0x4)
    float Alpha;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FSkinFXLocatorListPositionalSource
{
    FSkinFXBoneProperty Bone;                                                         // 0x0000 (size: 0x8)
    FSkinFXSocketProperty Socket;                                                     // 0x0008 (size: 0x8)
    ESkinFXLocatorListPositionalSourceType Source;                                    // 0x0010 (size: 0x1)
    FSkinFXUIParameters ExtraParameters;                                              // 0x0018 (size: 0x20)

}; // Size: 0x38

struct FSkinFXMaterialOverride
{
    ESkinFXMaterialOverrideType Type;                                                 // 0x0000 (size: 0x1)
    TArray<TSoftObjectPtr<class UMaterialInterface>> Materials;                       // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSkinFXMaterialParamProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXMaterialSaver
{
    class UMeshComponent* Mesh;                                                       // 0x0000 (size: 0x8)
    TArray<UMaterialInterface*> OriginalMaterials;                                    // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSkinFXMaterialScalarProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXMaterialTextureProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXMaterialVectorProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXNoiseFunctionMod
{
    FName FunctionName;                                                               // 0x0000 (size: 0x8)
    float TimeBase;                                                                   // 0x0008 (size: 0x4)
    float Lumpiness;                                                                  // 0x000C (size: 0x4)
    float Amplitude;                                                                  // 0x0010 (size: 0x4)
    float Offset;                                                                     // 0x0014 (size: 0x4)
    bool bStretchToEnvelope;                                                          // 0x0018 (size: 0x1)
    bool bLoop;                                                                       // 0x0019 (size: 0x1)
    bool bMultiplyByASREnvelope;                                                      // 0x001A (size: 0x1)
    FSkinFXNoiseFunctionModAdvanced Advanced;                                         // 0x001C (size: 0x10)

}; // Size: 0x2C

struct FSkinFXNoiseFunctionModAdvanced
{
    FSkinFXEnvelopeReshaper ReshapeASREnvelope;                                       // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FSkinFXParameterDriverContext
{
    class UWorld* World;                                                              // 0x0000 (size: 0x8)
    class ASkinFXDefinition* Effect;                                                  // 0x0008 (size: 0x8)
    class USkinFXComponent* Component;                                                // 0x0010 (size: 0x8)
    class AActor* Owner;                                                              // 0x0018 (size: 0x8)
    FSkinFXEffectEnd ForceEnd;                                                        // 0x0840 (size: 0x2)
    bool bSignalledEnd;                                                               // 0x0842 (size: 0x1)

}; // Size: 0x850

struct FSkinFXPreviewAnimationSetup
{
    TSoftObjectPtr<class UAnimationAsset> AnimToPlay;                                 // 0x0000 (size: 0x28)
    float Position;                                                                   // 0x0028 (size: 0x4)
    float PlayRate;                                                                   // 0x002C (size: 0x4)
    bool bIsLooping;                                                                  // 0x0030 (size: 0x1)
    bool bIsPlaying;                                                                  // 0x0031 (size: 0x1)

}; // Size: 0x38

struct FSkinFXPreviewSetup
{
    ESkinFXPreviewType Type;                                                          // 0x0000 (size: 0x1)
    TSoftObjectPtr<class UStaticMesh> StaticMeshAsset;                                // 0x0008 (size: 0x28)
    TSoftObjectPtr<class USkeletalMesh> SkeletalMeshAsset;                            // 0x0030 (size: 0x28)
    FSkinFXPreviewAnimationSetup Animation;                                           // 0x0058 (size: 0x38)
    FSkinFXMaterialOverride MaterialOverrides;                                        // 0x0090 (size: 0x18)

}; // Size: 0xA8

struct FSkinFXRunningEffect
{
    FSkinFXEffectDefinition EffectDefinition;                                         // 0x0000 (size: 0x18)
    class ASkinFXDefinitionGraph* BlueprintGraph;                                     // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FSkinFXRunningEffectInstance
{
    FSkinFXRunningEffect Effect;                                                      // 0x0000 (size: 0x20)
    FSkinFXASREnvelopeState Envelope;                                                 // 0x0020 (size: 0x44)
    FSkinFXParameterDriverContext DriverContext;                                      // 0x0070 (size: 0x850)
    class UNiagaraMaterialSwapDriver* NiagaraDriver;                                  // 0x08C0 (size: 0x8)
    class UMaterialSwap* MaterialSwap;                                                // 0x08C8 (size: 0x8)
    FMaterialSwapRules MaterialSwapRules;                                             // 0x08D0 (size: 0xE0)
    FMaterialSwapParameters HistoryParameters;                                        // 0x09B0 (size: 0x50)
    FMaterialSwapParameters CommitBlueprintParameters;                                // 0x0A00 (size: 0x50)
    FMaterialSwapParameters StagedBlueprintParameters;                                // 0x0A50 (size: 0x50)
    int32 EventBroadcastMask;                                                         // 0x0AA0 (size: 0x4)
    ESkinFXEnvelopeState EnvelopeState;                                               // 0x0AA4 (size: 0x1)
    bool bEnvelopeStateValid;                                                         // 0x0AA5 (size: 0x1)
    bool bHaveAppliedInitialParameters;                                               // 0x0AA6 (size: 0x1)

}; // Size: 0xAB0

struct FSkinFXScalar
{
    FSkinFXMaterialScalarProperty MaterialParameter;                                  // 0x0000 (size: 0x8)
    float Scalar;                                                                     // 0x0008 (size: 0x4)
    bool bMultiplyByASREnvelope;                                                      // 0x000C (size: 0x1)
    FSkinFXScalarAdvanced Advanced;                                                   // 0x0010 (size: 0x20)

}; // Size: 0x30

struct FSkinFXScalarAdvanced
{
    FSkinFXApplyFunctionMod FunctionMod;                                              // 0x0000 (size: 0x1C)
    bool bPreviewOnly;                                                                // 0x001C (size: 0x1)

}; // Size: 0x20

struct FSkinFXScalarCurve
{
    FSkinFXMaterialScalarProperty MaterialParameter;                                  // 0x0000 (size: 0x8)
    FRuntimeFloatCurve ScalarCurve;                                                   // 0x0008 (size: 0x88)
    float OutputScale;                                                                // 0x0090 (size: 0x4)
    bool bStretchToEnvelope;                                                          // 0x0094 (size: 0x1)
    bool bLoop;                                                                       // 0x0095 (size: 0x1)
    bool bMultiplyByASREnvelope;                                                      // 0x0096 (size: 0x1)
    FSkinFXScalarAdvanced Advanced;                                                   // 0x0098 (size: 0x20)

}; // Size: 0xB8

struct FSkinFXScalarPreview
{
    FRuntimeFloatCurve PreviewCurve;                                                  // 0x0000 (size: 0x88)

}; // Size: 0x88

struct FSkinFXSocket
{
    FSkinFXMaterialParamProperty MaterialParameter;                                   // 0x0000 (size: 0x8)
    FSkinFXSocketProperty Socket;                                                     // 0x0008 (size: 0x8)
    FSkinFXBoneProperty Bone;                                                         // 0x0010 (size: 0x8)
    ESkinFXSocketOutput SocketOutput;                                                 // 0x0018 (size: 0x1)
    ESkinFXSocketOutputAlphaPack SocketOutputAlpha;                                   // 0x0019 (size: 0x1)
    bool bMultiplyColorByEnvelope;                                                    // 0x001A (size: 0x1)
    ESkinFXEnvelopeColorMod EnvelopeColorMod;                                         // 0x001B (size: 0x1)
    bool bMultiplyScalarByEnvelope;                                                   // 0x001C (size: 0x1)
    FSkinFXSocketAdvanced Advanced;                                                   // 0x0020 (size: 0xC)
    bool bUseBone;                                                                    // 0x002C (size: 0x1)
    bool bUseReferencePose;                                                           // 0x002D (size: 0x1)

}; // Size: 0x30

struct FSkinFXSocketAdvanced
{
    FName UseSpecificComponent;                                                       // 0x0000 (size: 0x8)
    bool bEvaluateOnlyAtStart;                                                        // 0x0008 (size: 0x1)
    bool bPreviewOnly;                                                                // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FSkinFXSocketLerp
{
    FSkinFXMaterialParamProperty MaterialParameter;                                   // 0x0000 (size: 0x8)
    FSkinFXSocketProperty SocketOne;                                                  // 0x0008 (size: 0x8)
    FSkinFXBoneProperty BoneOne;                                                      // 0x0010 (size: 0x8)
    FSkinFXSocketProperty SocketTwo;                                                  // 0x0018 (size: 0x8)
    FSkinFXBoneProperty BoneTwo;                                                      // 0x0020 (size: 0x8)
    bool bUseBoneOne;                                                                 // 0x0028 (size: 0x1)
    bool bUseBoneTwo;                                                                 // 0x0029 (size: 0x1)
    ESkinFXSocketOutput SocketOutput;                                                 // 0x002A (size: 0x1)
    ESkinFXSocketOutputAlphaPack SocketOutputAlpha;                                   // 0x002B (size: 0x1)
    FRuntimeFloatCurve LerpCurve;                                                     // 0x0030 (size: 0x88)
    bool bStretchToEnvelope;                                                          // 0x00B8 (size: 0x1)
    bool bLoop;                                                                       // 0x00B9 (size: 0x1)
    bool bMultiplyByASREnvelope;                                                      // 0x00BA (size: 0x1)
    FSkinFXSocketLerpAdvanced Advanced;                                               // 0x00BC (size: 0xC)

}; // Size: 0xC8

struct FSkinFXSocketLerpAdvanced
{
    FName UseSpecificComponent;                                                       // 0x0000 (size: 0x8)
    bool bEvaluateOnlyAtStart;                                                        // 0x0008 (size: 0x1)
    bool bPreviewOnly;                                                                // 0x0009 (size: 0x1)

}; // Size: 0xC

struct FSkinFXSocketProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXStandardParams
{
    FName Age;                                                                        // 0x0000 (size: 0x8)
    FName EnvelopeValue;                                                              // 0x0008 (size: 0x8)
    FName EnvelopePhase;                                                              // 0x0010 (size: 0x8)
    FName EnvelopeAttackPhase;                                                        // 0x0018 (size: 0x8)
    FName EnvelopeSustainPhase;                                                       // 0x0020 (size: 0x8)
    FName EnvelopeReleasePhase;                                                       // 0x0028 (size: 0x8)
    FSkinFXStandardParamsBounds Bounds;                                               // 0x0030 (size: 0x44)
    uint8 bAge;                                                                       // 0x0074 (size: 0x1)
    uint8 bEnvelopeValue;                                                             // 0x0074 (size: 0x1)
    uint8 bEnvelopePhase;                                                             // 0x0074 (size: 0x1)
    uint8 bEnvelopeAttackPhase;                                                       // 0x0074 (size: 0x1)
    uint8 bEnvelopeSustainPhase;                                                      // 0x0074 (size: 0x1)
    uint8 bEnvelopeReleasePhase;                                                      // 0x0074 (size: 0x1)

}; // Size: 0x78

struct FSkinFXStandardParamsBounds
{
    FName Sphere;                                                                     // 0x0000 (size: 0x8)
    FName BoxMin;                                                                     // 0x0008 (size: 0x8)
    FName BoxMax;                                                                     // 0x0010 (size: 0x8)
    FName BoxCenter;                                                                  // 0x0018 (size: 0x8)
    FName BoxExtent;                                                                  // 0x0020 (size: 0x8)
    FName ScreenSpaceBoxMinMax;                                                       // 0x0028 (size: 0x8)
    FName ScreenSpaceBoxCenterExtent;                                                 // 0x0030 (size: 0x8)
    FName ScreenSpaceBoundingCircle;                                                  // 0x0038 (size: 0x8)
    uint8 bSphere;                                                                    // 0x0040 (size: 0x1)
    uint8 bBoxMin;                                                                    // 0x0040 (size: 0x1)
    uint8 bBoxMax;                                                                    // 0x0040 (size: 0x1)
    uint8 bBoxCenter;                                                                 // 0x0040 (size: 0x1)
    uint8 bBoxExtent;                                                                 // 0x0040 (size: 0x1)
    uint8 bScreenSpaceBoxMinMax;                                                      // 0x0040 (size: 0x1)
    uint8 bScreenSpaceBoxCenterExtent;                                                // 0x0040 (size: 0x1)
    uint8 bScreenSpaceBoundingCircle;                                                 // 0x0040 (size: 0x1)

}; // Size: 0x44

struct FSkinFXStandardParamsInitial
{
    FName StartTime;                                                                  // 0x0000 (size: 0x8)
    FName RandomSeed;                                                                 // 0x0008 (size: 0x8)
    FName RandomUnitVector;                                                           // 0x0010 (size: 0x8)
    FSkinFXStandardParamsBounds Bounds;                                               // 0x0018 (size: 0x44)
    uint8 bStartTime;                                                                 // 0x005C (size: 0x1)
    uint8 bRandomSeed;                                                                // 0x005C (size: 0x1)
    uint8 bRandomUnitVector;                                                          // 0x005C (size: 0x1)

}; // Size: 0x60

struct FSkinFXSubTypeProperty
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FSkinFXTexture
{
    FSkinFXMaterialTextureProperty MaterialParameter;                                 // 0x0000 (size: 0x8)
    TSoftObjectPtr<class UTexture> Texture;                                           // 0x0008 (size: 0x28)
    FSkinFXTextureAdvanced Advanced;                                                  // 0x0030 (size: 0x1)

}; // Size: 0x38

struct FSkinFXTextureAdvanced
{
    bool bPreviewOnly;                                                                // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FSkinFXUIParameters
{
    TArray<FSkinFXUIScalarParameter> Scalars;                                         // 0x0000 (size: 0x10)
    TArray<FSkinFXUIVectorParameter> Vectors;                                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FSkinFXUIScalarParameter
{
    FSkinFXMaterialScalarProperty Parameter;                                          // 0x0000 (size: 0x8)
    float Value;                                                                      // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FSkinFXUIVectorParameter
{
    FSkinFXMaterialVectorProperty Parameter;                                          // 0x0000 (size: 0x8)
    FLinearColor Value;                                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSocketTracker : public FActorTracker
{
    TWeakObjectPtr<class USceneComponent> SocketComponent;                            // 0x0010 (size: 0x8)
    FName SocketName;                                                                 // 0x0018 (size: 0x8)

}; // Size: 0x20

class ASkinFXDefinition : public AActor
{
    ESkinFXEffectPriority Priority;                                                   // 0x0248 (size: 0x1)
    FName MaterialSuffixOverride;                                                     // 0x024C (size: 0x8)
    FSkinFXSubTypeProperty MaterialSubTypeOverride;                                   // 0x0254 (size: 0x8)
    ESkinFXEffectSwapType SwapType;                                                   // 0x025C (size: 0x1)
    TSoftObjectPtr<class UMaterialInterface> OverrideMaterial;                        // 0x0260 (size: 0x28)
    FMaterialSwapRules DefaultSwapRules;                                              // 0x0288 (size: 0xE0)
    TArray<UMaterialSwapMeshState*> DefaultMeshStates;                                // 0x0368 (size: 0x10)
    FSkinFXASREnvelope ASREnvelope;                                                   // 0x0378 (size: 0x2C)
    TArray<USkinFXEventTrigger*> EventTriggers;                                       // 0x03A8 (size: 0x10)
    TArray<FSkinFXScalar> Scalars;                                                    // 0x03B8 (size: 0x10)
    TArray<FSkinFXScalarCurve> ScalarCurves;                                          // 0x03C8 (size: 0x10)
    TArray<FSkinFXColor> Colors;                                                      // 0x03D8 (size: 0x10)
    TArray<FSkinFXColorCurve> ColorCurves;                                            // 0x03E8 (size: 0x10)
    TArray<FSkinFXSocket> Sockets;                                                    // 0x03F8 (size: 0x10)
    TArray<FSkinFXSocketLerp> LerpSockets;                                            // 0x0408 (size: 0x10)
    TArray<FSkinFXTexture> Textures;                                                  // 0x0418 (size: 0x10)
    TArray<USkinFXParameterDriver*> Drivers;                                          // 0x0428 (size: 0x10)
    TArray<FSkinFXFunctionMod> FunctionMods;                                          // 0x0438 (size: 0x10)
    TArray<FSkinFXNoiseFunctionMod> NoiseFunctionMods;                                // 0x0448 (size: 0x10)
    FNiagaraMaterialDriverSetup NiagaraParameters;                                    // 0x0458 (size: 0x78)
    FSkinFXStandardParamsInitial StandardParamsStartOnly;                             // 0x04D0 (size: 0x60)
    FSkinFXStandardParams StandardParamsEveryFrame;                                   // 0x0530 (size: 0x78)
    TArray<TSoftObjectPtr<class UObject>> ExtraPreloads;                              // 0x05A8 (size: 0x10)
    bool bAllowInBackground;                                                          // 0x05B8 (size: 0x1)
    ESkinFXEffectTimeSource TimeSource;                                               // 0x05B9 (size: 0x1)
    bool bDestroyActorWhenDone;                                                       // 0x05BA (size: 0x1)
    bool bFullRetriggerOnRestart;                                                     // 0x05BB (size: 0x1)
    bool bShowSwapErrors;                                                             // 0x05BC (size: 0x1)

}; // Size: 0x5C0

class ASkinFXDefinitionGraph : public ASkinFXDefinition
{
    bool bWantPerTickUpdateEvent;                                                     // 0x05C0 (size: 0x1)
    bool bSignalFinished;                                                             // 0x05C1 (size: 0x1)

    void WantPerTickUpdateEvent(bool tickMe);
    void SkinFXUpdateTick(float DeltaTime);
    void SkinFXSignalFinished();
    void SkinFXSetVectorParameter(FName ParameterName, FVector Value, float packAlpha);
    void SkinFXSetTextureParameter(FName ParameterName, class UTexture* Value);
    void SkinFXSetScalarParameter(FName ParameterName, float Value);
    void SkinFXSetParameters(const FMaterialSwapParameters& parameterValues);
    void SkinFXSetColorParameter(FName ParameterName, FLinearColor Value);
    void SkinFXNotifyStart();
    void SkinFXNotifyRetrigger(float CurrentTime);
    void SkinFXNotifyKill();
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void SkinFXInitialUpdate();
    void SkinFXGetSkinFXComponent(class USkinFXComponent*& RunningSkinFXComponent);
    void SkinFXGetMyEffectName(FName& MyEffectName);
    void SkinFXGetEnvelopeValueLinear();
    void SkinFXGetEnvelopeValueCurve();
    void SkinFXGetCurrentScalarParameter(FName ParameterName, float& ParameterValue, bool& bParameterFound);
    void SkinFXGetCurrentParameters(FMaterialSwapParameters& CurrentParameters);
    void SkinFXGetCurrentColorParameter(FName ParameterName, FLinearColor& ParameterValue, bool& bParameterFound);
    void SkinFXGetAffectedActor(class AActor*& AffectedActor);
    void SkinFXEventNotify(class USkinFXComponent* RunningSkinFXComponent, ESkinFXDelegateEvent Event);
    void SkinFXApplyParameters();
}; // Size: 0x5C8

class ASkinFXSingleton : public AActor
{
    class USkinFXLibrary* Library;                                                    // 0x0248 (size: 0x8)
    TMap<TSubclassOf<class ASkinFXDefinition>, FSkinFXEffectDefinition> Definitions;  // 0x0250 (size: 0x50)
    class USimpleDataSet* DataDependencies;                                           // 0x02A0 (size: 0x8)
    bool bSignalledAllReady;                                                          // 0x02D8 (size: 0x1)

}; // Size: 0x2E0

class ISkinFXBlueprintInterface : public IInterface
{
}; // Size: 0x28

class ULocatorTrackerLibrary : public UBlueprintFunctionLibrary
{

    void MakeSocketTracker(class AActor* Actor, FName SocketName, FSocketTracker& Tracker, bool& bTrackerValid);
    void MakeRefPoseTracker(class AActor* Actor, FName BoneName, FRefPoseTracker& Tracker, bool& bTrackerValid);
    void MakeComponentTracker(class USceneComponent* Component, FLocatorTracker& Tracker, bool& bTrackerValid);
    void MakeBoneTracker(class AActor* Actor, FName BoneName, FBoneTracker& Tracker, bool& bTrackerValid);
    void MakeActorTracker(class AActor* Actor, FActorTracker& Tracker, bool& bTrackerValid);
    void GetRefPoseTransform(class AActor* Actor, FName BoneName, FTransform& Transform, bool& bValid);
    void GetLocatorTrackerVelocity(const FLocatorTracker& Tracker, FVector& Velocity, bool& bTrackerValid);
    void GetLocatorTrackerValid(const FLocatorTracker& Tracker, bool& bTrackerValid);
    void GetLocatorTrackerTransform(const FLocatorTracker& Tracker, FTransform& Transform, bool& bTrackerValid);
    void GetLocatorTrackerSceneComponent(const FLocatorTracker& Tracker, class USceneComponent*& SceneComponent, bool& bTrackerValid);
    void GetLocatorTrackerActor(const FLocatorTracker& Tracker, class AActor*& Actor, bool& bTrackerValid);
}; // Size: 0x28

class UNiagaraMIDDriverComponent : public UNiagaraMaterialDriverComponent
{
    TArray<TSoftObjectPtr<class UMaterialInstanceDynamic>> MaterialInstanceDynamics;  // 0x02A8 (size: 0x10)

    void RemoveMID(class UMaterialInstanceDynamic* Mid);
    void EmptyMIDs();
    void AddMID(class UMaterialInstanceDynamic* Mid);
}; // Size: 0x2C0

class UNiagaraMaterialDriver : public UObject
{
    FNiagaraMaterialDriverSetup Setup;                                                // 0x0028 (size: 0x78)
    FNiagaraMaterialDriverState State;                                                // 0x00A0 (size: 0x18)

    void OnNiagaraSystemFinished(class UNiagaraComponent* PSystem);
}; // Size: 0xB8

class UNiagaraMaterialDriverComponent : public USceneComponent
{
    FNiagaraMaterialDriverSetup Setup;                                                // 0x0218 (size: 0x78)
    FNiagaraMaterialDriverState State;                                                // 0x0290 (size: 0x18)

    void Reset();
    void OnNiagaraSystemFinished(class UNiagaraComponent* PSystem);
}; // Size: 0x2B0

class UNiagaraMaterialSwapDriver : public UNiagaraMaterialDriver
{
    FMaterialSwapParameters ParameterSet;                                             // 0x00B8 (size: 0x50)

}; // Size: 0x108

class UNiagaraSwapParamsDriverComponent : public UNiagaraMaterialDriverComponent
{
    FMaterialSwapParameters ParameterSet;                                             // 0x02A8 (size: 0x50)

}; // Size: 0x300

class USkinFX : public UBlueprintFunctionLibrary
{

    void SkinFXNameMaterialPermuterKey(FName FX);
    void SkinFXName(TSubclassOf<class ASkinFXDefinition> FX, FName& Name);
    void SkinFXMaterialPermuterKey(TSubclassOf<class ASkinFXDefinition> FX);
    void SkinFXEffectMaterialPermuterKey(const class ASkinFXDefinition* Effect);
    void EffectName(TSubclassOf<class ASkinFXDefinition> FX, FName& Name);
    void ActorUpdateSkinFXRules(class AActor* Actor, FName FX, FMaterialSwapRules newRules, bool& Result);
    void ActorStartSkinFXWithRulesAndInitialParameters(class AActor* Actor, class USkinFXComponent*& SkinFXComponent, FName StartFX, FMaterialSwapRules swapRules, FMaterialSwapParameters& parameterValues, bool detachAndDestroyWhenDone);
    void ActorStartSkinFXWithRules(class AActor* Actor, class USkinFXComponent*& SkinFXComponent, FName StartFX, FMaterialSwapRules swapRules, bool detachAndDestroyWhenDone);
    void ActorStartSkinFXWithInitialParameters(class AActor* Actor, FName StartFX, FMaterialSwapParameters& parameterValues, class USkinFXComponent*& SkinFXComponent, bool detachAndDestroyWhenDone);
    void ActorStartSkinFX(class AActor* Actor, class USkinFXComponent*& SkinFXComponent, FName StartFX, bool detachAndDestroyWhenDone);
    void ActorSetSkinFXTimeFactor(class AActor* Actor, FName FXName, float TimeFactor, bool& Success);
    void ActorSetExternalVectorParameter(class AActor* Actor, FName FXName, FName ParameterName, FVector Value, float packAlpha);
    void ActorSetExternalTextureParameter(class AActor* Owner, FName FXName, FName ParameterName, class UTexture* Value);
    void ActorSetExternalScalarParameter(class AActor* Actor, FName FXName, FName ParameterName, float Value);
    void ActorSetExternalParameters(class AActor* Actor, FName FXName, FMaterialSwapParameters& parameterValues);
    void ActorSetExternalColorParameter(class AActor* Actor, FName FXName, FName ParameterName, FLinearColor Value);
    void ActorIsSkinFXRunning(class AActor* Actor, FName FXName, bool& IsRunning);
    void ActorGetSkinFXTimeFactor(class AActor* Actor, FName FXName, float& TimeFactor);
    void ActorGetSkinFX(class AActor* Actor, class USkinFXComponent*& SkinFXComponent);
    void ActorEndSkinFX(class AActor* Actor, FName endFX, ESkinFXEffectEndStyle EndStyle);
    void ActorEndAllSkinFX(class AActor* Actor, ESkinFXEffectEndStyle EndStyle);
    void ActorAnySkinFXRunning(class AActor* Actor, bool& IsRunning);
    void ActorAddSkinFXComponent(class AActor* Actor, class USkinFXComponent*& SkinFXComponent, bool detachAndDestroyWhenDone);
}; // Size: 0x28

class USkinFXAutoTriggerComponent : public UActorComponent
{
    TArray<USkinFXAutoTriggerDriver*> Drivers;                                        // 0x00D0 (size: 0x10)
    FSkinFXAutoTriggerComponentDynamicEventDelegate DynamicEventDelegate;             // 0x00E0 (size: 0x10)
    void SkinFXAutoTriggerDelegate(class AActor* AffectedActor, FName SkinFXFXName, ESkinFXAutoTriggerDelegateEvent Event);
    FSkinFXAutoTriggerDriverTracker Tracker;                                          // 0x00F0 (size: 0x60)
    bool bDisabled;                                                                   // 0x0150 (size: 0x1)

    void SetEnabled(bool Enabled);
    void RemoveDriverByName(FName TriggerName);
    void RemoveDriver(const class USkinFXAutoTriggerDriver* Driver);
    void RefreshAll(class UObject* WorldContextObject);
    void Refresh(class AActor* Actor);
    void IsEnabled();
    void HasDriverByName(FName TriggerName);
    void HasDriver(const class USkinFXAutoTriggerDriver* Driver);
    void AddDriver(const class USkinFXAutoTriggerDriver* Driver);
}; // Size: 0x158

class USkinFXAutoTriggerDriver : public UObject
{
    bool bDisabled;                                                                   // 0x0028 (size: 0x1)

}; // Size: 0x30

class USkinFXComponent : public UActorComponent
{
    FSkinFXComponentDynamicEventDelegate DynamicEventDelegate;                        // 0x00D0 (size: 0x10)
    void SkinFXDynamicEventDelegate(class USkinFXComponent* SkinFXComponent, FName FXName, ESkinFXDelegateEvent Event);
    TArray<FSkinFXRunningEffectInstance> EffectStack;                                 // 0x00E0 (size: 0x10)
    TArray<FSkinFXExternalContext> ExternalContexts;                                  // 0x00F0 (size: 0x10)
    FName FXSignalKillOwner;                                                          // 0x0100 (size: 0x8)
    bool bOwnerKilled;                                                                // 0x0108 (size: 0x1)

    void SkinFXUpdateRules(FName FX, FMaterialSwapRules newRules);
    void SkinFXStartWithRulesAndEnvelope(TSubclassOf<class ASkinFXDefinition> FX, FMaterialSwapRules swapRules, FSkinFXASREnvelope UseEnvelope);
    void SkinFXStartWithRules(TSubclassOf<class ASkinFXDefinition> FX, FMaterialSwapRules swapRules);
    void SkinFXStartWithEnvelope(TSubclassOf<class ASkinFXDefinition> FX, FSkinFXASREnvelope UseEnvelope);
    void SkinFXStart(TSubclassOf<class ASkinFXDefinition> FX);
    void SkinFXSetTimeFactor(TSubclassOf<class ASkinFXDefinition> FX, float TimeFactor, bool& Success);
    void SkinFXSetExternalVectorParameter(TSubclassOf<class ASkinFXDefinition> FX, FName ParameterName, FVector Value, float packAlpha);
    void SkinFXSetExternalTextureParameter(TSubclassOf<class ASkinFXDefinition> FX, FName ParameterName, class UTexture* Value);
    void SkinFXSetExternalScalarParameter(TSubclassOf<class ASkinFXDefinition> FX, FName ParameterName, float Value);
    void SkinFXSetExternalParameters(TSubclassOf<class ASkinFXDefinition> FX, const FMaterialSwapParameters& parameterValues);
    void SkinFXSetExternalColorParameter(TSubclassOf<class ASkinFXDefinition> FX, FName ParameterName, FLinearColor Value);
    void SkinFXIsRunning(TSubclassOf<class ASkinFXDefinition> FX);
    void SkinFXGetTimeFactor(TSubclassOf<class ASkinFXDefinition> FX, float& TimeFactor);
    void SkinFXGetEffectBlueprintGraph(TSubclassOf<class ASkinFXDefinition> FX, class ASkinFXDefinitionGraph*& EffectDefinitionGraph);
    void SkinFXGetCurrentScalarParameter(TSubclassOf<class ASkinFXDefinition> FX, FName ParameterName, float& ParameterValue, bool& bParameterFound);
    void SkinFXGetCurrentParameters(TSubclassOf<class ASkinFXDefinition> FX, FMaterialSwapParameters& CurrentParameters);
    void SkinFXGetCurrentColorParameter(TSubclassOf<class ASkinFXDefinition> FX, FName ParameterName, FLinearColor& ParameterValue, bool& bParameterFound);
    void SkinFXEndAll(ESkinFXEffectEndStyle EndStyle);
    void SkinFXEnd(TSubclassOf<class ASkinFXDefinition> FX, ESkinFXEffectEndStyle EndStyle);
    void SkinFXClearExternalParameters(TSubclassOf<class ASkinFXDefinition> FX);
    void SkinFXAnyRunning();
}; // Size: 0x110

class USkinFXComponentAutoStart : public USkinFXComponent
{
    TSubclassOf<class ASkinFXDefinition> AutoStartEffect;                             // 0x0110 (size: 0x8)
    float InitialDelay;                                                               // 0x0118 (size: 0x4)
    float RepeatDelay;                                                                // 0x011C (size: 0x4)
    bool bRepeat;                                                                     // 0x0120 (size: 0x1)
    float Timer;                                                                      // 0x0124 (size: 0x4)
    ESkinFXComponentAutoStartState State;                                             // 0x0128 (size: 0x1)

}; // Size: 0x130

class USkinFXEventTrigger : public UObject
{
}; // Size: 0x28

class USkinFXEventTriggerFiltered : public USkinFXEventTrigger
{
    int32 Events;                                                                     // 0x0028 (size: 0x4)

}; // Size: 0x30

class USkinFXLibrary : public UDataAsset
{
    TArray<FSkinFXEffectTypeOverrideEntry> TypeOverrides;                             // 0x0030 (size: 0x10)
    TArray<FSkinFXEffectLibraryEntry> EffectEntries;                                  // 0x0040 (size: 0x10)

}; // Size: 0x50

class USkinFXParameterDriver : public UObject
{
}; // Size: 0x28

class USkinFXParameterDriverEndEffect : public USkinFXParameterDriver
{
}; // Size: 0x28

class USkinFXParameterDriverMod : public USkinFXParameterDriver
{
    FSkinFXMaterialParamProperty Parameter;                                           // 0x0028 (size: 0x8)

}; // Size: 0x30

class USkinFXParameterDriverModScalar : public USkinFXParameterDriverMod
{
    FSkinFXMaterialScalarProperty ModByParameter;                                     // 0x0030 (size: 0x8)
    float DefaultValue;                                                               // 0x0038 (size: 0x4)
    bool bUseDefaultValue;                                                            // 0x003C (size: 0x1)

}; // Size: 0x40

class USkinFXParameterLocatorListLerpDriver : public USkinFXParameterDriver
{
    FSkinFXMaterialVectorProperty Parameter;                                          // 0x0028 (size: 0x8)
    TArray<FSkinFXLocatorListPositionalSource> Locators;                              // 0x0030 (size: 0x10)
    class USkinFXParameterLocatorListLerpIndexDriver* LerpIndexDriver;                // 0x0040 (size: 0x8)
    bool bLerpExtraColorsUsingHSV;                                                    // 0x0048 (size: 0x1)

}; // Size: 0x50

class USkinFXParameterLocatorListLerpIndexDriver : public UObject
{
}; // Size: 0x28

class USkinFXParameterLocatorListLerpIndexDriverCurve : public USkinFXParameterLocatorListLerpIndexDriver
{
    class UCurveFloat* Curve;                                                         // 0x0028 (size: 0x8)
    bool bHermite;                                                                    // 0x0030 (size: 0x1)

}; // Size: 0x38

class USkinFXParameterLocatorListLerpIndexDriverDefault : public USkinFXParameterLocatorListLerpIndexDriver
{
}; // Size: 0x28

class USkinFXParameterLocatorListLerpIndexDriverFixedTime : public USkinFXParameterLocatorListLerpIndexDriver
{
    float TotalLerpTime;                                                              // 0x0028 (size: 0x4)
    bool bLooped;                                                                     // 0x002C (size: 0x1)
    bool bHermite;                                                                    // 0x002D (size: 0x1)

}; // Size: 0x30

class USkinFXParameterLocatorListLerpIndexDriverPerLocatorTime : public USkinFXParameterLocatorListLerpIndexDriver
{
    float PerLocatorTimeMin;                                                          // 0x0028 (size: 0x4)
    float PerLocatorTimeMax;                                                          // 0x002C (size: 0x4)
    bool bSmooth;                                                                     // 0x0030 (size: 0x1)
    bool bHermite;                                                                    // 0x0031 (size: 0x1)

}; // Size: 0x38

class USkinFXParameterLocatorListLerpIndexDriverRandom : public USkinFXParameterLocatorListLerpIndexDriver
{
    float MinTimeBetweenChanges;                                                      // 0x0028 (size: 0x4)
    float MaxTimeBetweenChanges;                                                      // 0x002C (size: 0x4)
    bool bSmooth;                                                                     // 0x0030 (size: 0x1)
    bool bHermite;                                                                    // 0x0031 (size: 0x1)

}; // Size: 0x38

class USkinFXPreviewComponent : public USceneComponent
{

    void ResetEnvelope();
    void ResetAll();
    void ConstructPreview();
}; // Size: 0x220

#endif
