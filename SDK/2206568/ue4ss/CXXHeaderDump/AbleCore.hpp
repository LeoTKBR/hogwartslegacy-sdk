#ifndef UE4SS_SDK_AbleCore_HPP
#define UE4SS_SDK_AbleCore_HPP

#include "AbleCore_enums.hpp"

struct FAbilityComponentPostAnimationTickFunction : public FTickFunction
{
}; // Size: 0x48

struct FAblAbilityChannel
{
    int32 Priority;                                                                   // 0x0014 (size: 0x4)
    bool bIsAdditive;                                                                 // 0x0018 (size: 0x1)
    class UAblBoneBlendWeightAsset* BoneBlendWeightAsset;                             // 0x0020 (size: 0x8)
    class UAblAbilityInstance* ActiveAbilityInstance;                                 // 0x0028 (size: 0x8)
    TArray<UAblAbilityInstance*> PassiveAbilityInstances;                             // 0x0030 (size: 0x10)
    TArray<UAblAbilityContext*> PendingContext;                                       // 0x0040 (size: 0x10)
    TArray<TEnumAsByte<EAblAbilityTaskResult>> PendingResult;                         // 0x0050 (size: 0x10)
    TArray<UAblAbilityContext*> AsyncContexts;                                        // 0x0060 (size: 0x10)
    TArray<UAblAbilityInstance*> FadingAbilities;                                     // 0x0070 (size: 0x10)

}; // Size: 0x88

struct FAblAbilityCooldown
{
}; // Size: 0x10

struct FAblAbilityNetworkContext
{
    TWeakObjectPtr<class UAblAbility> m_Ability;                                      // 0x0000 (size: 0x8)
    TWeakObjectPtr<class UAblAbilityComponent> m_AbilityComponent;                    // 0x0008 (size: 0x8)
    TWeakObjectPtr<class AActor> m_Owner;                                             // 0x0010 (size: 0x8)
    TWeakObjectPtr<class AActor> m_Instigator;                                        // 0x0018 (size: 0x8)
    TArray<TWeakObjectPtr<class AActor>> m_TargetActors;                              // 0x0020 (size: 0x10)
    int8 m_CurrentStacks;                                                             // 0x0030 (size: 0x1)
    float m_TimeStamp;                                                                // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FAblAbilityTargetTypeLocation
{
    TEnumAsByte<EAblAbilityTargetType> m_Source;                                      // 0x0000 (size: 0x1)
    FVector m_Offset;                                                                 // 0x0004 (size: 0xC)
    FRotator m_Rotation;                                                              // 0x0010 (size: 0xC)
    FName m_Socket;                                                                   // 0x001C (size: 0x8)
    bool m_UseSocketRotation;                                                         // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FAblAnimation
{
    TArray<FAblAnimationChannel> SortedAnimationChannels;                             // 0x0030 (size: 0x10)

}; // Size: 0x78

struct FAblAnimationChannel
{
    int32 Priority;                                                                   // 0x0010 (size: 0x4)
    bool bIsAdditive;                                                                 // 0x0014 (size: 0x1)
    class UAblBoneBlendWeightAsset* BoneBlendWeightAsset;                             // 0x0018 (size: 0x8)

}; // Size: 0x70

struct FAblAvaAnimationPlaybackOptions
{
    EAnimTrackPlaybackSpeed PlayRateType;                                             // 0x0000 (size: 0x1)
    class UFloatProvider* ForcedDuration;                                             // 0x0008 (size: 0x8)
    class UFloatProvider* ForcedPlayRate;                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FAblBlendTimes
{
    float m_BlendIn;                                                                  // 0x0000 (size: 0x4)
    float m_BlendOut;                                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAblDynamicAbilityChannel : public FAblAbilityChannel
{
}; // Size: 0x90

struct FAblDynamicAnimationChannel : public FAblAnimationChannel
{
}; // Size: 0x78

struct FAblQueryResult
{
    TWeakObjectPtr<class UPrimitiveComponent> PrimitiveComponent;                     // 0x0000 (size: 0x8)
    TWeakObjectPtr<class AActor> Actor;                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FAblReactionHandle
{
    uint64 Handle;                                                                    // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FAblReactionsList
{
    TArray<UAblReactionData*> Reactions;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FAblRootMode
{
    TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion;                    // 0x0000 (size: 0x1)
    TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion;                      // 0x0001 (size: 0x1)

}; // Size: 0x2

struct FAblUberAbility
{
    TArray<FAblAbilityChannel> SortedAbilityChannels;                                 // 0x0008 (size: 0x10)

}; // Size: 0x20

struct FAbleAvaAnimationClipRange
{
    class UFloatProvider* StartOffset;                                                // 0x0000 (size: 0x8)
    class UFloatProvider* EndOffset;                                                  // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FAbleAvaAnimationPlacementOptions
{
    class UTransformProvider* InitialPlacementTransform;                              // 0x0000 (size: 0x8)
    class UBoolProvider* ConstrainedToPlacement;                                      // 0x0008 (size: 0x8)
    class UBoolProvider* PlacementIsMoving;                                           // 0x0010 (size: 0x8)
    class UBoolProvider* HandledByRequest;                                            // 0x0018 (size: 0x8)
    class UTransformProvider* PlacementProvider;                                      // 0x0020 (size: 0x8)
    class UAnimationTransformProvider* AnimationPlacementOffset;                      // 0x0028 (size: 0x8)

}; // Size: 0x30

struct FAbleHUDStyle : public FSlateWidgetStyle
{
    FTextBlockStyle CurrentActorTextStyle;                                            // 0x0008 (size: 0x270)
    FTextBlockStyle FootPlantTextStyle;                                               // 0x0278 (size: 0x270)
    FTextBlockStyle ChannelTextStyle;                                                 // 0x04E8 (size: 0x270)
    FTextBlockStyle AbilityTextStyle;                                                 // 0x0758 (size: 0x270)
    FTextBlockStyle AnimationTextStyle;                                               // 0x09C8 (size: 0x270)
    FTextBlockStyle AnimationBlendTextStyle;                                          // 0x0C38 (size: 0x270)
    FTextBlockStyle BlendInputTextStyle;                                              // 0x0EA8 (size: 0x270)
    FTextBlockStyle PlayRateTextStyle;                                                // 0x1118 (size: 0x270)
    FTextBlockStyle AdditiveTextStyle;                                                // 0x1388 (size: 0x270)
    FTextBlockStyle BlendWeightTextStyle;                                             // 0x15F8 (size: 0x270)
    FTextBlockStyle RootMotionTextStyle;                                              // 0x1868 (size: 0x270)
    FTextBlockStyle AssetLengthTextStyle;                                             // 0x1AD8 (size: 0x270)
    FTextBlockStyle GameplayTagTextStyle;                                             // 0x1D48 (size: 0x270)
    FTextBlockStyle ActorTagTextStyle;                                                // 0x1FB8 (size: 0x270)
    FTableRowStyle TreeRowStyle;                                                      // 0x2228 (size: 0x7C8)
    FMargin HUDMargin;                                                                // 0x29F0 (size: 0x10)
    FMargin TreeMargin;                                                               // 0x2A00 (size: 0x10)
    FTextBlockStyle AnimationInfoTextStyle;                                           // 0x2A10 (size: 0x270)

}; // Size: 0x2C80

struct FAnimNode_AbilityAnimPlayer : public FAnimNode_AssetPlayerBase
{
    FAblAnimation AblAnimation;                                                       // 0x0038 (size: 0x78)

}; // Size: 0xB0

struct FBTCustomActionTaskEntry
{
}; // Size: 0x14

struct FBlendTrackInfo
{
    FGameplayTagContainer AnimationTags;                                              // 0x0000 (size: 0x20)
    class UAblBlendSpaceParameterGetter* BlendSpaceParameterGetter;                   // 0x0020 (size: 0x8)
    bool bIsAdditive;                                                                 // 0x0028 (size: 0x1)
    bool bRotationOffsetMeshSpace;                                                    // 0x0029 (size: 0x1)
    bool bOverrideMeshSpaceRotationBlend;                                             // 0x002A (size: 0x1)
    bool bMeshSpaceRotationBlend;                                                     // 0x002B (size: 0x1)
    bool bLoop;                                                                       // 0x002C (size: 0x1)
    class UAblBoneBlendWeightAsset* BoneWeightAsset;                                  // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FBodyPartMatchingSmartNames
{
}; // Size: 0x90

struct FCollisionLayerResponseEntry
{
}; // Size: 0x10

struct FHermesSendMessageToTaskEntry
{
}; // Size: 0x14

struct FKIKBone
{
    FName FKBoneName;                                                                 // 0x0000 (size: 0x8)
    FName IKBoneName;                                                                 // 0x0008 (size: 0x8)
    TEnumAsByte<EFKIKBranchType> FKIKBranch;                                          // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FKeyToAbilityMapping : public FTableRowBase
{
    bool bAdditive;                                                                   // 0x0008 (size: 0x1)
    TSubclassOf<class UAblAbility> Ability;                                           // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FMyBranchFilter
{
    FName BoneName;                                                                   // 0x0000 (size: 0x8)
    int32 BlendDepth;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FMyInputBlendPose
{
    TArray<FBranchFilter> BranchFilters;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FObjectTracker
{
}; // Size: 0x50

struct FPhysicalBodyNameWeightPair
{
    FName BoneName;                                                                   // 0x0000 (size: 0x8)
    float BoneWeight;                                                                 // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FQueueReactionParams
{
    float Duration;                                                                   // 0x0000 (size: 0x4)
    FVector ImpactDirection;                                                          // 0x0004 (size: 0xC)
    FVector ImpactLocation;                                                           // 0x0010 (size: 0xC)
    FVector InitialVelocity;                                                          // 0x001C (size: 0xC)
    FVector TargetPosition;                                                           // 0x0028 (size: 0xC)
    FVector TargetDirection;                                                          // 0x0034 (size: 0xC)
    TWeakObjectPtr<class AActor> Instigator;                                          // 0x0040 (size: 0x8)
    TWeakObjectPtr<class AActor> TargetActor;                                         // 0x0048 (size: 0x8)
    bool bActiveAbilityOwnsPassives;                                                  // 0x0050 (size: 0x1)
    FGameplayTagContainer MunitionTags;                                               // 0x0058 (size: 0x20)

}; // Size: 0x78

struct FRelativeTime
{
    float Offset;                                                                     // 0x0000 (size: 0x4)
    EOffsetTypeEnum OffsetType;                                                       // 0x0004 (size: 0x1)
    ERelativeToEnum RelativeToType;                                                   // 0x0005 (size: 0x1)
    class UObject* RelativeToObject;                                                  // 0x0008 (size: 0x8)
    bool bEditable;                                                                   // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FTurnToTaskEntry
{
}; // Size: 0x14

class AAbleHUD : public APreloadArchitectHUD
{

    void UpdateDebugTarget();
    void ToggleAbleHUD();
    void SetTarget(class AActor* InActor);
}; // Size: 0x338

class AAble_Character : public AAnimationArchitect_Character
{
    FGameplayTag GameplayHierarchyTag;                                                // 0x04F8 (size: 0x8)
    class UAblAbilityComponent* AblAbilityComponent;                                  // 0x0500 (size: 0x8)
    class URagdollControlComponent* RagdollControlComponent;                          // 0x0508 (size: 0x8)
    class UAblPhysicalBodyManager* PhysicalBodyManager;                               // 0x0528 (size: 0x8)

    void PlayAbilityByClass(FName InAbilityChannelName, UClass* InAblAbilitClass, class AActor* InInstigator);
    void GetAbilityWithMultipleAssetsAndTags(const FGameplayTagContainer& InSourceTagContainer, const TArray<UInteractionArchitectAsset*>& InArchitectAssets, const TArray<FGameplayTagContainer>& InArchitectTags, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void GetAbilityWithMultipleAssets(const FGameplayTagContainer& InSourceTagContainer, const TArray<UInteractionArchitectAsset*>& InArchitectAssets, const FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void GetAbilityFromInteractionArchitect(const FGameplayTagContainer& InSourceTagContainer, class UInteractionArchitectAsset* InArchitectAsset, const FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void ExecuteAbilityOnChannelByClass(FName ChannelName, UClass* InAblAbilitClass, class AActor* InInstigator);
    void ExecuteAbilityByClass(UClass* InAblAbilitClass, class AActor* InInstigator);
    void CancelAbilityByContext(class UAblAbilityContext* InAblAbilityContext);
    void CancelAbilityByChannel(FName InAbilityChannelName);
}; // Size: 0x540

class AAble_GameMode : public AGameMode
{
    FAble_GameModeOnPauseGameEvent OnPauseGameEvent;                                  // 0x0330 (size: 0x10)
    void OnPauseEvent();
    FAble_GameModeOnClearPauseGameEvent OnClearPauseGameEvent;                        // 0x0340 (size: 0x10)
    void OnPauseEvent();

}; // Size: 0x350

class IAble_AnimInstance_Interface : public IInterface
{

    void Set_LastDesiredWorldDirection(FVector InWorldDirection);
    void Set_DesiredWorldSpeed(float InSpeed);
    void Set_DesiredWorldDirection(FVector InWorldDirection);
    void GoToLoco2();
    void GoToLoco1();
    void Get_LastDesiredWorldDirection(FVector& OutWorldDirection);
    void Get_DesiredWorldSpeed(float& OutSpeed);
    void Get_DesiredWorldDirection(FVector& OutWorldDirection);
}; // Size: 0x28

class IAble_Character_Interface : public IInterface
{

    void PlayAbilityByClass(FName InAbilityChannelName, UClass* InAblAbilitClass, class AActor* InInstigator);
    void GetAbilityWithMultipleAssetsAndTags(const FGameplayTagContainer& InSourceTagContainer, const TArray<UInteractionArchitectAsset*>& InArchitectAssets, const TArray<FGameplayTagContainer>& InArchitectTags, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void GetAbilityWithMultipleAssets(const FGameplayTagContainer& InSourceTagContainer, const TArray<UInteractionArchitectAsset*>& InArchitectAssets, const FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void GetAbilityFromInteractionArchitect(const FGameplayTagContainer& InSourceTagContainer, class UInteractionArchitectAsset* InArchitectAsset, const FGameplayTagContainer& InArchitectTagContainer, EInteractionProject Project, bool& bOutIsAdditive, TSubclassOf<class UAblAbility>& OutAbilityClass);
    void ExecuteAbilityOnChannelByClass(FName ChannelName, UClass* InAblAbilitClass, class AActor* InInstigator);
    void ExecuteAbilityByClass(UClass* InAblAbilitClass, class AActor* InInstigator);
    void CancelAbilityByContext(class UAblAbilityContext* InAblAbilityContext);
    void CancelAbilityByChannel(FName InAbilityChannelName);
}; // Size: 0x28

class UAblAbility : public UObject
{
    float m_Length;                                                                   // 0x0028 (size: 0x4)
    float m_Cooldown;                                                                 // 0x002C (size: 0x4)
    float m_PlayRate;                                                                 // 0x0030 (size: 0x4)
    bool m_bOverrideGlobalPlayRate;                                                   // 0x0034 (size: 0x1)
    bool m_IsPassive;                                                                 // 0x0035 (size: 0x1)
    int32 m_MaxStacks;                                                                // 0x0038 (size: 0x4)
    bool m_RefreshDurationOnNewStack;                                                 // 0x003C (size: 0x1)
    bool m_AlwaysRefreshDuration;                                                     // 0x003D (size: 0x1)
    bool m_OnlyRefreshLoopTime;                                                       // 0x003E (size: 0x1)
    bool m_RequiresAllTasksComplete;                                                  // 0x003F (size: 0x1)
    bool m_Loop;                                                                      // 0x0040 (size: 0x1)
    float m_LoopStart;                                                                // 0x0044 (size: 0x4)
    float m_LoopEnd;                                                                  // 0x0048 (size: 0x4)
    uint32 m_LoopMaxIterations;                                                       // 0x004C (size: 0x4)
    bool m_RequiresTarget;                                                            // 0x0050 (size: 0x1)
    class UAblTargetingBase* m_Targeting;                                             // 0x0058 (size: 0x8)
    bool m_IsChanneled;                                                               // 0x0060 (size: 0x1)
    TArray<UAblChannelingBase*> m_ChannelConditions;                                  // 0x0068 (size: 0x10)
    bool m_MustPassAllChannelConditions;                                              // 0x0078 (size: 0x1)
    FGameplayTagContainer m_TagContainer;                                             // 0x0080 (size: 0x20)
    TArray<UAblAbilityTask*> m_Tasks;                                                 // 0x00A0 (size: 0x10)
    TArray<UAblAbilityEvent*> m_Events;                                               // 0x00B0 (size: 0x10)
    uint32 m_AbilityNameHash;                                                         // 0x00C0 (size: 0x4)
    EAblAbilityTaskRealm m_AbilityRealm;                                              // 0x00C4 (size: 0x1)

    void RequiresTarget();
    void RequiresAllTasksComplete();
    void RefreshLoopTimeOnly();
    void RefreshDurationOnNewStack();
    void OnSpawnedActorEvent(const class UAblAbilityContext* Context, const FName& EventName, class AActor* SpawnedActor);
    void OnRaycastEvent(const class UAblAbilityContext* Context, const FName& EventName, const TArray<FHitResult>& HitResults);
    void OnGetBranchAbility(const class UAblAbilityContext* Context, const FName& EventName);
    void OnCustomEvent(const class UAblAbilityContext* Context, const FName& EventName);
    void OnCollisionEvent(const class UAblAbilityContext* Context, const FName& EventName, const TArray<FAblQueryResult>& HitEntities);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void MustPassAllChannelConditions();
    void IsPassive();
    void IsLooping();
    void IsChanneled();
    void GetRange();
    void GetMaxStacks(const class UAblAbilityContext* Context);
    void GetLoopRange();
    void GetLoopMaxIterationsBP();
    void GetLength();
    void GetDisplayName();
    void GetCooldown();
    void GetBasePlayRate();
    void GetBaseMaxStacks();
    void GetBaseCooldown();
    void GetAbilityTagContainer();
    void CustomTargetingFindTargets(const class UAblAbilityContext* Context, TArray<AActor*>& FoundTargets);
    void CustomFilterCondition(const class UAblAbilityContext* Context, const FName& EventName, class AActor* Actor);
    void CustomCanLoopExecute(const class UAblAbilityContext* Context);
    void CustomCanBranchTo(const class UAblAbilityContext* Context);
    void CustomCanAbilityExecute(const class UAblAbilityContext* Context);
    void CheckCustomChannelConditional(const class UAblAbilityContext* Context, const FName& EventName);
    void CanInterruptAbility(const class UAblAbilityContext* Context, const class UAblAbility* CurrentAbility);
    void CalculateDamageForActor(const class UAblAbilityContext* Context, const FName& EventName, float BaseDamage, class AActor* Actor);
    void CalculateCooldown(const class UAblAbilityContext* Context);
    void AlwaysRefreshDuration();
}; // Size: 0xC8

class UAblAbilityAnimNotifyEventScratchPad : public UAblAbilityEventScratchPad
{

    void OnAnimationPlayed(float InCurrentTime, const class UAnimationAsset* InAnimationAsset, const class UAblAbilityContext* Context);
}; // Size: 0x48

class UAblAbilityAsset : public UDataAsset
{
    TMap<FName, FAblAbilityChannel> AbilityChannelMap;                                // 0x0030 (size: 0x50)

}; // Size: 0x80

class UAblAbilityBaseScratchPad : public UObject
{
}; // Size: 0x28

class UAblAbilityBlueprint : public UBlueprint
{
}; // Size: 0xA0

class UAblAbilityBlueprintGeneratedClass : public UBlueprintGeneratedClass
{
}; // Size: 0x328

class UAblAbilityBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void SetDrawCollisionQueries(bool Enable);
    void IsSuccessfulStartResult(EAblAbilityStartResult Result);
    void GetDrawCollisionQueries();
    void GetAbilityObjectFromClass(UClass* Class);
    void CreateCustomScratchPad(class UAblAbilityContext* Context, TSubclassOf<class UAblCustomTaskScratchPad> ScratchPadClass);
    void CreateAbilityContext(const class UAblAbility* Ability, class UAblAbilityComponent* AbilityComponent, class AActor* Owner, class AActor* Instigator);
    void ActivateAbility(class UAblAbilityContext* Context);
}; // Size: 0x28

class UAblAbilityChannelingScratchPad : public UAblAbilityBaseScratchPad
{
}; // Size: 0x28

class UAblAbilityComponent : public UActorComponent
{
    float GlobalPlayRate;                                                             // 0x00D8 (size: 0x4)
    float GlobalMeshScale;                                                            // 0x00DC (size: 0x4)
    bool m_Verbose;                                                                   // 0x00E0 (size: 0x1)
    class UAblAbilityAsset* AblAbilityAsset;                                          // 0x0100 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0108 (size: 0x8)
    TWeakObjectPtr<class UAbleSettings> m_Settings;                                   // 0x0110 (size: 0x8)
    FGameplayTagContainer m_TagContainer;                                             // 0x0118 (size: 0x20)
    FAblUberAbility AblUberAbility;                                                   // 0x0180 (size: 0x20)

    void UnpauseAllAbilities();
    void TriggerAbleEvent(const class AActor* AbleOwner, const class AActor* AbleSender, const FName EventName);
    void SetIgnorePlayAbility(bool bFlag);
    void RemoveTag(const FGameplayTag Tag);
    void PauseAllAbilities();
    void PauseAbility(bool bEnable, const class UAblAbility* Abilit);
    void MatchesQuery(const FGameplayTagQuery Query);
    void MatchesAnyTag(const FGameplayTagContainer Container);
    void MatchesAllTags(const FGameplayTagContainer Container);
    void IsPlayingAbility();
    void IsPassiveActive(const class UAblAbility* Ability);
    void IsAbilityPaused(const class UAblAbility* Ability);
    void HasTag(const FGameplayTag Tag);
    void HasAbilityAnimation();
    void GetGameplayTagContainerBP();
    void GetActiveAbility_New(const FName ChannelName);
    void GetActiveAbility();
    void CancelAllAbilities(TEnumAsByte<EAblAbilityTaskResult> ResultToUse, bool bHideActor);
    void CancelAbilityChannel(const FName& ChannelName, TEnumAsByte<EAblAbilityTaskResult> ResultToUse, bool bHideActor);
    void CancelAbility(const class UAblAbility* Ability, TEnumAsByte<EAblAbilityTaskResult> ResultToUse);
    void CanActivateAbility(class UAblAbilityContext* Context);
    void BranchAbility(class UAblAbilityContext* Context);
    void AddTag(const FGameplayTag Tag);
    void ActorHiddenTimeout();
    void ActivateAbility(class UAblAbilityContext* Context);
}; // Size: 0x1B8

class UAblAbilityContext : public UObject
{
    class UAblAbility* m_Ability;                                                     // 0x0038 (size: 0x8)
    class UAblAbilityComponent* m_AbilityComponent;                                   // 0x0040 (size: 0x8)
    int32 m_StackCount;                                                               // 0x0048 (size: 0x4)
    float m_CurrentTime;                                                              // 0x004C (size: 0x4)
    TWeakObjectPtr<class AActor> m_Owner;                                             // 0x0050 (size: 0x8)
    TWeakObjectPtr<class AActor> m_Instigator;                                        // 0x0058 (size: 0x8)
    TArray<TWeakObjectPtr<class AActor>> m_TargetActors;                              // 0x0060 (size: 0x10)
    TMap<uint32, UAblAbilityTaskScratchPad*> m_TaskScratchPadMap;                     // 0x0070 (size: 0x50)
    TMap<uint32, UAblAbilityEventScratchPad*> m_EventScratchPadMap;                   // 0x00C0 (size: 0x50)
    TMap<uint32, UAblAbilityChannelingScratchPad*> m_ChannelingScratchPadMap;         // 0x0110 (size: 0x50)
    FTransform m_AsyncQueryTransform;                                                 // 0x0170 (size: 0x30)
    FAlphaBlend m_TransitionBlendIn;                                                  // 0x01A0 (size: 0x30)
    FAlphaBlend m_TransitionBlendOut;                                                 // 0x01D0 (size: 0x30)
    class UAblAbilityBaseScratchPad* AbilityScratchPad;                               // 0x0200 (size: 0x8)
    TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion;                    // 0x0208 (size: 0x1)
    TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion;                      // 0x0209 (size: 0x1)
    EAnimBlendTickStyle m_BlendTickStyle;                                             // 0x020A (size: 0x1)

    void SetStackCount(int32 Stack);
    void GetTargetActors();
    void GetSelfActor();
    void GetSelfAbilityComponent();
    void GetOwner();
    void GetInstigator();
    void GetCurrentTimeRatio();
    void GetCurrentTime();
    void GetCurrentStackCount();
}; // Size: 0x220

class UAblAbilityEvent : public UAblAbilityNode
{
    FRelativeTime m_StartTime;                                                        // 0x0028 (size: 0x18)
    FName m_EventName;                                                                // 0x0040 (size: 0x8)
    bool m_Verbose;                                                                   // 0x0048 (size: 0x1)
    bool m_IsDone;                                                                    // 0x0049 (size: 0x1)

}; // Size: 0x50

class UAblAbilityEventScratchPad : public UAblAbilityBaseScratchPad
{
    TWeakObjectPtr<class UAblAbilityEvent> AbilityEventPtr;                           // 0x0028 (size: 0x8)

    void EventReceived(const class UObject* Caller);
}; // Size: 0x48

class UAblAbilityInstance : public UObject
{
    uint32 m_CurrentIteration;                                                        // 0x0028 (size: 0x4)
    TArray<UAblAbilityTask*> m_AsyncTasks;                                            // 0x0030 (size: 0x10)
    TArray<UAblAbilityTask*> m_ActiveAsyncTasks;                                      // 0x0040 (size: 0x10)
    TArray<UAblAbilityTask*> m_FinishedASyncTasks;                                    // 0x0050 (size: 0x10)
    TArray<UAblAbilityTask*> m_SyncTasks;                                             // 0x0060 (size: 0x10)
    TArray<UAblAbilityTask*> m_ActiveSyncTasks;                                       // 0x0070 (size: 0x10)
    TArray<UAblAbilityTask*> m_FinishedSyncTasks;                                     // 0x0080 (size: 0x10)
    class UAblAbility* m_Ability;                                                     // 0x0090 (size: 0x8)
    class UAblAbilityContext* m_Context;                                              // 0x0098 (size: 0x8)
    TArray<TWeakObjectPtr<class AActor>> m_AdditionalTargets;                         // 0x00A0 (size: 0x10)
    TArray<UAblAbilityTask*> m_FadingTasks;                                           // 0x00E0 (size: 0x10)

}; // Size: 0xF8

class UAblAbilityNode : public UObject
{
}; // Size: 0x28

class UAblAbilityTargetingFilter : public UObject
{
}; // Size: 0x28

class UAblAbilityTargetingFilterClass : public UAblAbilityTargetingFilter
{
    UClass* m_Class;                                                                  // 0x0028 (size: 0x8)
    bool m_Negate;                                                                    // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblAbilityTargetingFilterCustom : public UAblAbilityTargetingFilter
{
    FName m_EventName;                                                                // 0x0028 (size: 0x8)
    bool m_UseAsync;                                                                  // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblAbilityTargetingFilterInstigator : public UAblAbilityTargetingFilter
{
}; // Size: 0x28

class UAblAbilityTargetingFilterMaxTargets : public UAblAbilityTargetingFilter
{
    int32 m_MaxTargets;                                                               // 0x0028 (size: 0x4)

}; // Size: 0x30

class UAblAbilityTargetingFilterOwner : public UAblAbilityTargetingFilter
{
}; // Size: 0x28

class UAblAbilityTargetingFilterSelf : public UAblAbilityTargetingFilter
{
}; // Size: 0x28

class UAblAbilityTargetingFilterSortByDistance : public UAblAbilityTargetingFilter
{
    bool m_Use2DDistance;                                                             // 0x0028 (size: 0x1)
    TEnumAsByte<EAblTargetingFilterSort> m_SortDirection;                             // 0x0029 (size: 0x1)

}; // Size: 0x30

class UAblAbilityTask : public UAblAbilityNode
{
    FRelativeTime m_StartTime;                                                        // 0x0028 (size: 0x18)
    FRelativeTime m_EndTime;                                                          // 0x0040 (size: 0x18)
    TArray<TEnumAsByte<EAblAbilityTargetType>> m_TaskTargets;                         // 0x0058 (size: 0x10)
    bool m_Verbose;                                                                   // 0x0068 (size: 0x1)
    bool m_IsDone;                                                                    // 0x0069 (size: 0x1)

}; // Size: 0x70

class UAblAbilityTaskScratchPad : public UAblAbilityBaseScratchPad
{
}; // Size: 0x28

class UAblAnimNotify : public UAnimNotify
{
    FName EventName;                                                                  // 0x0038 (size: 0x8)

}; // Size: 0x40

class UAblAnimNotifyEvent : public UAblGeneratedEvent
{
}; // Size: 0x58

class UAblAnimNotifyPure : public UAblAnimNotify
{
}; // Size: 0x40

class UAblAnimNotifyPureEvent : public UAblAnimNotifyEvent
{
}; // Size: 0x58

class UAblAnimRateGetter : public UObject
{
}; // Size: 0x28

class UAblAnimRateGetter_Random : public UAblAnimRateGetter
{
    float MinPlayRate;                                                                // 0x0028 (size: 0x4)
    float MaxPlayRate;                                                                // 0x002C (size: 0x4)

}; // Size: 0x30

class UAblAnimTransitionInOverriderer : public UObject
{
}; // Size: 0x28

class UAblAnimationAssetChooser : public UObject
{
    TArray<UAnimationAsset*> AnimationAssets;                                         // 0x0028 (size: 0x10)
    TArray<FGameplayTagContainer> AnimationTags;                                      // 0x0038 (size: 0x10)

}; // Size: 0x48

class UAblAnimationEndCallback : public UObject
{
}; // Size: 0x28

class UAblAnimationModifier : public UObject
{
}; // Size: 0x28

class UAblAnimationModifier_SpeedWarping : public UAblAnimationModifier
{
    TArray<FKIKBone> FKIKBranches;                                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblAnimationTagChooser : public UObject
{
    TArray<UAnimationAsset*> AnimationAssets;                                         // 0x0028 (size: 0x10)
    TArray<FGameplayTagContainer> AnimationTags;                                      // 0x0038 (size: 0x10)
    bool bAppendAnimationTags;                                                        // 0x0048 (size: 0x1)

}; // Size: 0x50

class UAblAnimationTagChooser_AppendToBase : public UAblAnimationTagChooser
{
    FGameplayTagContainer BaseAnimationTag;                                           // 0x0050 (size: 0x20)
    TArray<UAblAnimationTagChooser_AppendToBaseChooser*> Choosers;                    // 0x0070 (size: 0x10)

}; // Size: 0x80

class UAblAnimationTagChooser_AppendToBaseChooser : public UObject
{
}; // Size: 0x28

class UAblAvaAnimationTask : public UAblAbilityTask
{
    class UAnimationProvider* AnimationProvider;                                      // 0x0078 (size: 0x8)
    FAnimationRequestLayerReference Layer;                                            // 0x0080 (size: 0x8)
    FAbleAvaAnimationPlacementOptions PlacementOptions;                               // 0x0088 (size: 0x30)
    FAbleAvaAnimationClipRange ClipRange;                                             // 0x00B8 (size: 0x10)
    FAblAvaAnimationPlaybackOptions PlaybackOptions;                                  // 0x00C8 (size: 0x18)
    class UBoolProvider* ReselectOnLoopBoundaries;                                    // 0x00E0 (size: 0x8)
    class UFloatProvider* weight;                                                     // 0x00E8 (size: 0x8)
    class UFloatProvider* BlendInTime;                                                // 0x00F0 (size: 0x8)
    class UFloatProvider* BlendOutTime;                                               // 0x00F8 (size: 0x8)
    class UBoolProvider* LoopIndefinitely;                                            // 0x0100 (size: 0x8)

}; // Size: 0x108

class UAblAvaAnimationTaskScratchPad : public UAblAbilityTaskScratchPad
{
    FAnimationTrack AnimationTrack;                                                   // 0x0050 (size: 0x1D0)
    TWeakObjectPtr<class AActor> OwningActor;                                         // 0x0220 (size: 0x8)
    TWeakObjectPtr<class USkeletalMeshComponent> SkeletalMeshComponent;               // 0x0228 (size: 0x8)
    float CurrentBlendWeight;                                                         // 0x0230 (size: 0x4)

}; // Size: 0x240

class UAblBTCustomActionTask : public UAblAbilityTask
{
    FBTCustomAction BTCustomAction;                                                   // 0x0070 (size: 0xC)
    TEnumAsByte<EBTCustomActionType::Type> BTCustomActionType;                        // 0x007C (size: 0x1)
    TMap<FName, bool> VarMapKeyedBools;                                               // 0x0080 (size: 0x50)
    TMap<FName, int32> VarMapKeyedInts;                                               // 0x00D0 (size: 0x50)
    TMap<FName, float> VarMapKeyedFloats;                                             // 0x0120 (size: 0x50)
    TMap<FName, FName> VarMapKeyedNames;                                              // 0x0170 (size: 0x50)
    TMap<FName, FVector2D> VarMapKeyedVector2Ds;                                      // 0x01C0 (size: 0x50)
    TMap<FName, FVector> VarMapKeyedVectors;                                          // 0x0210 (size: 0x50)
    TMap<FName, FString> VarMapKeyedStrings;                                          // 0x0260 (size: 0x50)
    FBTCustomAction EndBTCustomAction;                                                // 0x02B0 (size: 0xC)
    TEnumAsByte<EBTCustomActionType::Type> EndBTCustomActionType;                     // 0x02BC (size: 0x1)

}; // Size: 0x2C0

class UAblBTCustomActionTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<FBTCustomActionTaskEntry> InProgressMessage;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblBlendSpaceParameterGetter : public UObject
{
}; // Size: 0x28

class UAblBlendWeightMultiplierGetter : public UObject
{
}; // Size: 0x28

class UAblBoneBlendWeightAsset : public UDataAsset
{
    float DefaultBoneWeight;                                                          // 0x0030 (size: 0x4)
    class USkeleton* Skeleton;                                                        // 0x0038 (size: 0x8)
    TArray<FPerBoneBlendWeight> PerBoneBlendWeights;                                  // 0x0040 (size: 0x10)
    TArray<FPerBoneBlendWeight> InversePerBoneBlendWeights;                           // 0x0050 (size: 0x10)
    FGuid SkeletonGuid;                                                               // 0x0060 (size: 0x10)
    FGuid VirtualBoneGuid;                                                            // 0x0070 (size: 0x10)
    bool bMeshSpaceRotationBlend;                                                     // 0x0080 (size: 0x1)
    bool BlendWeightsDirty;                                                           // 0x0081 (size: 0x1)

}; // Size: 0x88

class UAblBranchCondition : public UObject
{
    bool m_Negate;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class UAblBranchConditionAlways : public UAblBranchCondition
{
}; // Size: 0x30

class UAblBranchConditionAnimNotify : public UAblBranchCondition
{
    FName Name;                                                                       // 0x0030 (size: 0x8)
    bool bResultIfNotifyDoesNotExist;                                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UAblBranchConditionAnimNotify_New : public UAblTaskCondition
{
    TSet<FName> Names;                                                                // 0x0028 (size: 0x50)
    bool bResultIfNotifyDoesNotExist;                                                 // 0x0078 (size: 0x1)

}; // Size: 0x80

class UAblBranchConditionCustom : public UAblBranchCondition
{
}; // Size: 0x30

class UAblBranchConditionLogicalOR : public UAblBranchCondition
{
    TArray<UAblBranchCondition*> Conditions;                                          // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAblBranchConditionOnInput : public UAblBranchCondition
{
    TArray<FName> m_InputActions;                                                     // 0x0030 (size: 0x10)
    bool m_MustBeRecentlyPressed;                                                     // 0x0040 (size: 0x1)
    float m_RecentlyPressedTimeLimit;                                                 // 0x0044 (size: 0x4)

}; // Size: 0x48

class UAblBranchEvent : public UAblAbilityEvent
{
    TSubclassOf<class UAblAbility> m_BranchAbility;                                   // 0x0050 (size: 0x8)
    bool m_DynamicBranchAbility;                                                      // 0x0058 (size: 0x1)
    FName m_DynamicBranchEventName;                                                   // 0x005C (size: 0x8)
    TArray<UAblBranchCondition*> m_Conditions;                                        // 0x0068 (size: 0x10)
    bool m_MustPassAllConditions;                                                     // 0x0078 (size: 0x1)
    bool m_CopyTargetsOnBranch;                                                       // 0x0079 (size: 0x1)
    FAlphaBlend m_TransitionBlend;                                                    // 0x0080 (size: 0x30)
    FAlphaBlend m_TransitionBlendOut;                                                 // 0x00B0 (size: 0x30)

}; // Size: 0xE0

class UAblBranchEventScratchPad : public UAblAbilityEventScratchPad
{
    class UAblAbility* BranchAbility;                                                 // 0x0048 (size: 0x8)
    TArray<FKey> CachedKeys;                                                          // 0x0050 (size: 0x10)

}; // Size: 0x60

class UAblBranchFilterBlendWeightAsset : public UAblBoneBlendWeightAsset
{
    TArray<FMyInputBlendPose> LayerSetup;                                             // 0x0088 (size: 0x10)

}; // Size: 0x98

class UAblBranchTask : public UAblAbilityTask
{
    TSubclassOf<class UAblAbility> m_BranchAbility;                                   // 0x0070 (size: 0x8)
    TSubclassOf<class UAblBranchTaskScratchPad> m_BranchScratchpad;                   // 0x0078 (size: 0x8)
    bool m_DynamicBranchAbility;                                                      // 0x0080 (size: 0x1)
    FName m_DynamicBranchEventName;                                                   // 0x0084 (size: 0x8)
    TArray<UAblBranchCondition*> m_Conditions;                                        // 0x0090 (size: 0x10)
    bool m_MustPassAllConditions;                                                     // 0x00A0 (size: 0x1)
    bool m_CopyTargetsOnBranch;                                                       // 0x00A1 (size: 0x1)
    FAlphaBlend m_TransitionBlend;                                                    // 0x00A8 (size: 0x30)
    FAlphaBlend m_TransitionBlendOut;                                                 // 0x00D8 (size: 0x30)
    bool m_bOverrideTransitionBlend;                                                  // 0x0108 (size: 0x1)
    bool m_bOverrideTransitionBlendOut;                                               // 0x0109 (size: 0x1)
    bool bClampBlendOutTime;                                                          // 0x010A (size: 0x1)
    bool m_OverrideRootMotion;                                                        // 0x010B (size: 0x1)
    TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion;                    // 0x010C (size: 0x1)
    TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion;                      // 0x010D (size: 0x1)
    bool m_OverrideBlendTickStyle;                                                    // 0x010E (size: 0x1)
    EAnimBlendTickStyle m_BlendTickStyle;                                             // 0x010F (size: 0x1)
    bool bPreBranchTick;                                                              // 0x0110 (size: 0x1)

}; // Size: 0x118

class UAblBranchTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<FKey> CachedKeys;                                                          // 0x0028 (size: 0x10)
    bool bEventReceived;                                                              // 0x0048 (size: 0x1)
    bool bEventExists;                                                                // 0x0049 (size: 0x1)
    bool bCanEverPassConditions;                                                      // 0x004A (size: 0x1)

    void OnAnimationPlayed(float InCurrentTime, const class UAnimationAsset* InAnimationAsset, const class UAblAbilityContext* Context);
}; // Size: 0x50

class UAblCamShakeTask : public UAblAbilityTask
{
    TSubclassOf<class UCameraShakeBase> Shake;                                        // 0x0070 (size: 0x8)
    float InnerRadius;                                                                // 0x0078 (size: 0x4)
    float OuterRadius;                                                                // 0x007C (size: 0x4)
    FVector epicenter;                                                                // 0x0080 (size: 0xC)
    float Falloff;                                                                    // 0x008C (size: 0x4)
    bool bUseActorPositionAsEpicenter;                                                // 0x0090 (size: 0x1)
    bool bOrientShakeTowardsEpicenter;                                                // 0x0091 (size: 0x1)
    bool bPlayerOnly;                                                                 // 0x0092 (size: 0x1)
    TArray<UAblTaskCondition*> Conditions;                                            // 0x0098 (size: 0x10)
    bool bMustPassAllConditions;                                                      // 0x00A8 (size: 0x1)

}; // Size: 0xB0

class UAblCancelAnimationTask : public UAblAbilityTask
{
}; // Size: 0x70

class UAblChannelingBase : public UObject
{
    bool m_Negate;                                                                    // 0x0028 (size: 0x1)

}; // Size: 0x30

class UAblChannelingCustomConditional : public UAblChannelingBase
{
    FName m_EventName;                                                                // 0x0030 (size: 0x8)

}; // Size: 0x38

class UAblChannelingInputConditional : public UAblChannelingBase
{
    TArray<FName> m_InputActions;                                                     // 0x0030 (size: 0x10)

}; // Size: 0x50

class UAblChannelingObjectArchitectConditional : public UAblChannelingBase
{
    FGameplayTagContainer BranchTags;                                                 // 0x0030 (size: 0x20)
    TSubclassOf<class UAblAbility> BranchAbility;                                     // 0x0050 (size: 0x8)
    class UObjectArchitectAsset* ObjectArchitectAsset;                                // 0x0058 (size: 0x8)

}; // Size: 0x60

class UAblChannelingObjectArchitectScratchPad : public UAblAbilityChannelingScratchPad
{

    void TagsChanged(class AActor* Actor, FGameplayTag GameplayTag, TEnumAsByte<TagsChangedEvent> TagsChanged);
}; // Size: 0x48

class UAblChannelingVelocityConditional : public UAblChannelingBase
{
    float m_VelocityThreshold;                                                        // 0x0030 (size: 0x4)
    bool m_UseXYSpeed;                                                                // 0x0034 (size: 0x1)

}; // Size: 0x38

class UAblCollisionFilter : public UObject
{
}; // Size: 0x28

class UAblCollisionFilterByClass : public UAblCollisionFilter
{
    UClass* m_Class;                                                                  // 0x0028 (size: 0x8)
    bool m_Negate;                                                                    // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblCollisionFilterCustom : public UAblCollisionFilter
{
    FName m_EventName;                                                                // 0x0028 (size: 0x8)
    bool m_UseAsync;                                                                  // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblCollisionFilterInstigator : public UAblCollisionFilter
{
}; // Size: 0x28

class UAblCollisionFilterMaxResults : public UAblCollisionFilter
{
    int32 m_MaxEntities;                                                              // 0x0028 (size: 0x4)

}; // Size: 0x30

class UAblCollisionFilterOwner : public UAblCollisionFilter
{
}; // Size: 0x28

class UAblCollisionFilterSelf : public UAblCollisionFilter
{
}; // Size: 0x28

class UAblCollisionFilterSortByDistance : public UAblCollisionFilter
{
    TEnumAsByte<EAblCollisionFilterSort> m_SortDirection;                             // 0x0028 (size: 0x1)
    FAblAbilityTargetTypeLocation m_location;                                         // 0x002C (size: 0x28)
    bool m_Use2DDistance;                                                             // 0x0054 (size: 0x1)

}; // Size: 0x58

class UAblCollisionQueryTask : public UAblAbilityTask
{
    bool m_fireEvent;                                                                 // 0x0070 (size: 0x1)
    FName m_name;                                                                     // 0x0074 (size: 0x8)
    class UAblCollisionShape* m_QueryShape;                                           // 0x0080 (size: 0x8)
    TArray<UAblCollisionFilter*> m_Filters;                                           // 0x0088 (size: 0x10)
    bool m_CopyResultsToContext;                                                      // 0x0098 (size: 0x1)
    bool m_AllowDuplicateEntries;                                                     // 0x0099 (size: 0x1)
    EAblAbilityTaskRealm m_TaskRealm;                                                 // 0x009A (size: 0x1)

}; // Size: 0xA0

class UAblCollisionQueryTaskScratchPad : public UAblAbilityTaskScratchPad
{
    FTransform QueryTransform;                                                        // 0x0030 (size: 0x30)
    bool AsyncProcessed;                                                              // 0x0068 (size: 0x1)

}; // Size: 0x70

class UAblCollisionShape : public UObject
{
    FAblAbilityTargetTypeLocation m_QueryLocation;                                    // 0x0028 (size: 0x28)
    TEnumAsByte<ECollisionChannel> m_CollisionChannel;                                // 0x0050 (size: 0x1)
    bool m_UseAsyncQuery;                                                             // 0x0051 (size: 0x1)

}; // Size: 0x58

class UAblCollisionShapeBox : public UAblCollisionShape
{
    FVector m_HalfExtents;                                                            // 0x0058 (size: 0xC)

}; // Size: 0x68

class UAblCollisionShapeCapsule : public UAblCollisionShape
{
    float m_Height;                                                                   // 0x0058 (size: 0x4)
    float m_radius;                                                                   // 0x005C (size: 0x4)

}; // Size: 0x60

class UAblCollisionShapeCone : public UAblCollisionShape
{
    float m_FOV;                                                                      // 0x0058 (size: 0x4)
    float m_Length;                                                                   // 0x005C (size: 0x4)
    float m_Height;                                                                   // 0x0060 (size: 0x4)
    bool m_Is2DQuery;                                                                 // 0x0064 (size: 0x1)

}; // Size: 0x68

class UAblCollisionShapeSphere : public UAblCollisionShape
{
    float m_radius;                                                                   // 0x0058 (size: 0x4)

}; // Size: 0x60

class UAblCollisionSweepBox : public UAblCollisionSweepShape
{
    FVector m_HalfExtents;                                                            // 0x0058 (size: 0xC)

}; // Size: 0x68

class UAblCollisionSweepCapsule : public UAblCollisionSweepShape
{
    float m_radius;                                                                   // 0x0058 (size: 0x4)
    float m_Height;                                                                   // 0x005C (size: 0x4)

}; // Size: 0x60

class UAblCollisionSweepShape : public UObject
{
    FAblAbilityTargetTypeLocation m_SweepLocation;                                    // 0x0028 (size: 0x28)
    TEnumAsByte<ECollisionChannel> m_CollisionChannel;                                // 0x0050 (size: 0x1)
    bool m_OnlyReturnBlockingHit;                                                     // 0x0051 (size: 0x1)
    bool m_UseAsyncQuery;                                                             // 0x0052 (size: 0x1)

}; // Size: 0x58

class UAblCollisionSweepSphere : public UAblCollisionSweepShape
{
    float m_radius;                                                                   // 0x0058 (size: 0x4)

}; // Size: 0x60

class UAblCollisionSweepTask : public UAblAbilityTask
{
    class UAblCollisionSweepShape* m_SweepShape;                                      // 0x0070 (size: 0x8)
    bool m_fireEvent;                                                                 // 0x0078 (size: 0x1)
    FName m_name;                                                                     // 0x007C (size: 0x8)
    TArray<UAblCollisionFilter*> m_Filters;                                           // 0x0088 (size: 0x10)
    bool m_CopyResultsToContext;                                                      // 0x0098 (size: 0x1)
    bool m_AllowDuplicateEntries;                                                     // 0x0099 (size: 0x1)
    EAblAbilityTaskRealm m_TaskRealm;                                                 // 0x009A (size: 0x1)

}; // Size: 0xA0

class UAblCollisionSweepTaskScratchPad : public UAblAbilityTaskScratchPad
{
    FTransform SourceTransform;                                                       // 0x0030 (size: 0x30)
    bool AsyncProcessed;                                                              // 0x0068 (size: 0x1)

}; // Size: 0x70

class UAblConditionalBranchScratchpad : public UAblAbilityTaskScratchPad
{
    TArray<UAblTaskConditionScratchpad*> BranchConditionScratchpads;                  // 0x0028 (size: 0x10)

}; // Size: 0x40

class UAblConditionalBranchTask : public UAblConditionalBranchTaskBase
{
    TSubclassOf<class UAblAbility> BranchAbilityClass;                                // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class UAblConditionalBranchTaskBase : public UAblAbilityTask
{
    TArray<UAblTaskCondition*> BranchConditions;                                      // 0x0070 (size: 0x10)
    bool bMustPassAllConditions;                                                      // 0x0080 (size: 0x1)
    bool bOverrideAnimationBlendIn;                                                   // 0x0081 (size: 0x1)
    FAlphaBlend AnimationBlendInOverride;                                             // 0x0088 (size: 0x30)
    bool bClampBlendOutTime;                                                          // 0x00B8 (size: 0x1)
    bool bOverrideRootMotion;                                                         // 0x00B9 (size: 0x1)
    TEnumAsByte<EEvaluatorRootMotion::Type> SourceRootMotion;                         // 0x00BA (size: 0x1)
    TEnumAsByte<EEvaluatorRootMotion::Type> DestRootMotion;                           // 0x00BB (size: 0x1)
    bool bOverrideBlendTickStyle;                                                     // 0x00BC (size: 0x1)
    EAnimBlendTickStyle BlendTickStyleOverride;                                       // 0x00BD (size: 0x1)

}; // Size: 0xC0

class UAblCustomEventListenerOnceScratchpad : public UAblCustomEventListenerScratchpad
{
}; // Size: 0x38

class UAblCustomEventListenerOnceTask : public UAblCustomEventListenerTask
{
    FName EventName;                                                                  // 0x0070 (size: 0x8)

}; // Size: 0x78

class UAblCustomEventListenerScratchpad : public UAblAbilityTaskScratchPad
{

    void OnCustomEvent(const class UAblAbilityContext* Context, const class UAblAbilityContext* CallerContext, FName EventName);
}; // Size: 0x30

class UAblCustomEventListenerStartEndScratchpad : public UAblCustomEventListenerScratchpad
{
}; // Size: 0x38

class UAblCustomEventListenerStartEndTask : public UAblCustomEventListenerTask
{
    FName StartEventName;                                                             // 0x0070 (size: 0x8)
    FName EndEventName;                                                               // 0x0078 (size: 0x8)

}; // Size: 0x80

class UAblCustomEventListenerTask : public UAblAbilityTask
{
}; // Size: 0x70

class UAblCustomEventTask : public UAblAbilityTask
{
    FName m_EventName;                                                                // 0x0070 (size: 0x8)
    EAblAbilityTaskRealm m_TaskRealm;                                                 // 0x0078 (size: 0x1)
    bool bNotifyOtherAbilitiesOnChannel;                                              // 0x0079 (size: 0x1)

}; // Size: 0x80

class UAblCustomTask : public UAblAbilityTask
{

    void OnTaskTickBP(const class UAblAbilityContext* Context, float DeltaTime);
    void OnTaskStartBP(const class UAblAbilityContext* Context);
    void OnTaskEndBP(const class UAblAbilityContext* Context, const TEnumAsByte<EAblAbilityTaskResult> Result);
    void IsSingleFrameBP();
    void IsDoneBP(const class UAblAbilityContext* Context);
    void GetTaskRealmBP();
    void GetTaskNameBP();
    void GetTaskDescriptionBP();
    void GetTaskColorBP();
    void GetTaskCategoryBP();
    void GetScratchPad(class UAblAbilityContext* Context);
    void GetDescriptiveTaskNameBP();
    void GetActorsForTaskBP(const class UAblAbilityContext* Context, TArray<AActor*>& OutActorArray);
    void CreateScratchPadBP(class UAblAbilityContext* Context);
}; // Size: 0x70

class UAblCustomTaskScratchPad : public UAblAbilityTaskScratchPad
{
}; // Size: 0x28

class UAblDamageEventTask : public UAblAbilityTask
{
    float m_damage;                                                                   // 0x0070 (size: 0x4)
    TEnumAsByte<EAblAbilityTargetType> m_DamageSource;                                // 0x0074 (size: 0x1)
    TArray<TEnumAsByte<EAblAbilityTargetType>> m_DamageTargets;                       // 0x0078 (size: 0x10)
    FName m_EventName;                                                                // 0x0088 (size: 0x8)
    EAblAbilityTaskRealm m_TaskRealm;                                                 // 0x0090 (size: 0x1)
    bool m_UseAsyncCalculate;                                                         // 0x0091 (size: 0x1)

}; // Size: 0x98

class UAblDamageEventTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<float> DamageValues;                                                       // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblForceFeedbackTask : public UAblAbilityTask
{
    class UForceFeedbackEffect* ForceFeedbackEffect;                                  // 0x0070 (size: 0x8)
    FName FeedbackTagName;                                                            // 0x0078 (size: 0x8)
    bool bStopFeedbackAtTaskEnd;                                                      // 0x0080 (size: 0x1)
    bool bLoop;                                                                       // 0x0081 (size: 0x1)
    class UCurveFloat* AttenuateDistanceFromPlayerCurve;                              // 0x0088 (size: 0x8)
    class UCurveFloat* AttenuateDistanceFromCameraCurve;                              // 0x0090 (size: 0x8)
    bool bPlayerOnly;                                                                 // 0x0098 (size: 0x1)

}; // Size: 0xA0

class UAblGeneratedEvent : public UAblAbilityEvent
{
    bool bIsActive;                                                                   // 0x0050 (size: 0x1)
    bool bRemovable;                                                                  // 0x0051 (size: 0x1)

}; // Size: 0x58

class UAblHasTagTaskCondition : public UAblTaskCondition
{
    FName Tag;                                                                        // 0x0028 (size: 0x8)
    bool bInverse;                                                                    // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblHermesSendMessageToTask : public UAblAbilityTask
{
    TEnumAsByte<EAblAbilityTargetType> m_MessageSender;                               // 0x0070 (size: 0x1)
    TEnumAsByte<EAblAbilityTargetType> m_MessageTarget;                               // 0x0071 (size: 0x1)
    FName m_MessageName;                                                              // 0x0074 (size: 0x8)
    FName m_CleanupMessageName;                                                       // 0x007C (size: 0x8)

}; // Size: 0x88

class UAblHermesSendMessageToTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<FHermesSendMessageToTaskEntry> InProgressMessage;                          // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblHideActorScratchpad : public UAblAbilityTaskScratchPad
{
    TArray<UAblTaskConditionScratchpad*> TaskConditionScratchpads;                    // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAblHideActorTask : public UAblAbilityTask
{
    bool bHideThroughManagedState;                                                    // 0x0070 (size: 0x1)
    bool bIgnoreParticleEmitters;                                                     // 0x0071 (size: 0x1)
    bool bIgnoreStaticMeshes;                                                         // 0x0072 (size: 0x1)
    TArray<UAblTaskCondition*> Conditions;                                            // 0x0078 (size: 0x10)
    bool bMustPassAllConditions;                                                      // 0x0088 (size: 0x1)

}; // Size: 0x90

class UAblParticleEffectParam : public UObject
{
    FName m_ParameterName;                                                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAblParticleEffectParamContextActor : public UAblParticleEffectParam
{
    TEnumAsByte<EAblAbilityTargetType> m_ContextActor;                                // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblParticleEffectParamLocation : public UAblParticleEffectParam
{
    FAblAbilityTargetTypeLocation m_location;                                         // 0x0030 (size: 0x28)

}; // Size: 0x58

class UAblPhysicalBodyManager : public UObject
{
    TArray<float> GlobalBlendedWeights;                                               // 0x0030 (size: 0x10)
    TMap<int32, UPhysicalBodyBlendChannel*> PhysicalBodyBlendChannelMap;              // 0x0040 (size: 0x50)
    class USkeletalMeshComponent* SkeletalMeshComponent;                              // 0x0090 (size: 0x8)
    int32 NumBodies;                                                                  // 0x0098 (size: 0x4)

}; // Size: 0xA0

class UAblPlaceableEvent : public UAblAbilityEvent
{
}; // Size: 0x50

class UAblPlayAbilityByChannelScratchpad : public UAblAbilityTaskScratchPad
{
    TArray<UAblTaskConditionScratchpad*> TaskConditionScratchpads;                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblPlayAbilityByChannelTask : public UAblAbilityTask
{
    TSubclassOf<class UAblAbility> m_Ability;                                         // 0x0070 (size: 0x8)
    TEnumAsByte<EAblAbilityTargetType> m_Owner;                                       // 0x0078 (size: 0x1)
    TEnumAsByte<EAblAbilityTargetType> m_Instigator;                                  // 0x0079 (size: 0x1)
    FName m_ChannelName;                                                              // 0x007C (size: 0x8)
    TArray<UAblTaskCondition*> TaskConditions;                                        // 0x0088 (size: 0x10)

}; // Size: 0x98

class UAblPlayAbilityTask : public UAblAbilityTask
{
    TSubclassOf<class UAblAbility> m_Ability;                                         // 0x0070 (size: 0x8)
    TEnumAsByte<EAblAbilityTargetType> m_Owner;                                       // 0x0078 (size: 0x1)
    TEnumAsByte<EAblAbilityTargetType> m_Instigator;                                  // 0x0079 (size: 0x1)

}; // Size: 0x80

class UAblPlayAnimationArchitectTask : public UAblAbilityTask
{
    FGameplayTagContainer m_AnimationSet;                                             // 0x0070 (size: 0x20)
    class UAblAnimationAssetChooser* m_AnimationAssetChooser;                         // 0x0090 (size: 0x8)
    class UAblAnimTransitionInOverriderer* m_AnimTransitionInOverriderer;             // 0x0098 (size: 0x8)
    FGameplayTagContainer m_AnimationTags;                                            // 0x00A0 (size: 0x20)
    FGameplayTagContainer m_PreviewAnimationTags;                                     // 0x00C0 (size: 0x20)
    class UAblAnimationTagChooser* m_AnimationTagChooser;                             // 0x00E0 (size: 0x8)
    class UAblBlendSpaceParameterGetter* m_BlendSpaceParameterGetter;                 // 0x00E8 (size: 0x8)
    class UAblAnimRateGetter* m_AnimRateGetter;                                       // 0x00F0 (size: 0x8)
    class UAblStartPositionGetter* m_StartPositionGetter;                             // 0x00F8 (size: 0x8)
    class UAblBlendWeightMultiplierGetter* m_BlendWeightMultiplierGetter;             // 0x0100 (size: 0x8)
    TArray<UAblAnimationModifier*> m_AnimationModifiers;                              // 0x0108 (size: 0x10)
    FName m_StateMachineName;                                                         // 0x0118 (size: 0x8)
    FName m_AbilityStateName;                                                         // 0x0120 (size: 0x8)
    class UAblAnimationEndCallback* m_EndCallback;                                    // 0x0128 (size: 0x8)
    TArray<FBlendTrackInfo> m_BlendTracks;                                            // 0x0130 (size: 0x10)
    EAnimBlendTickStyle m_BlendTickStyle;                                             // 0x0140 (size: 0x1)
    FAlphaBlend m_BlendIn;                                                            // 0x0148 (size: 0x30)
    bool m_OverrideBlendOut;                                                          // 0x0178 (size: 0x1)
    FAlphaBlend m_BlendOut;                                                           // 0x0180 (size: 0x30)
    FAlphaBlend m_FadeOut;                                                            // 0x01B0 (size: 0x30)
    bool bFadeOutToEndOfAnimation;                                                    // 0x01E0 (size: 0x1)
    bool m_Loop;                                                                      // 0x01E1 (size: 0x1)
    float m_PlayRate;                                                                 // 0x01E4 (size: 0x4)
    bool m_ScaleWithAbilityPlayRate;                                                  // 0x01E8 (size: 0x1)
    bool m_MatchPhase;                                                                // 0x01E9 (size: 0x1)
    bool m_PlayOnServer;                                                              // 0x01EA (size: 0x1)
    FAblRootMode m_RootMode;                                                          // 0x01EC (size: 0x2)
    class UAblBoneBlendWeightAsset* m_BoneWeightAsset;                                // 0x01F0 (size: 0x8)
    bool m_RotationOffsetMeshSpace;                                                   // 0x01F8 (size: 0x1)
    bool m_IsAdditive;                                                                // 0x01F9 (size: 0x1)
    bool m_IsFacialAnimation;                                                         // 0x01FA (size: 0x1)

}; // Size: 0x200

class UAblPlayAnimationArchitectTaskScratchPad : public UAblAbilityTaskScratchPad
{
    class AActor* TargetActor;                                                        // 0x0028 (size: 0x8)
    FAblPlayAnimationArchitectTaskScratchPadOnAnimationPlayedDelegate OnAnimationPlayedDelegate; // 0x0030 (size: 0x10)
    void OnAnimationPlayed(float CurrentTime, const class UAnimationAsset* AnimationAsset, const class UAblAbilityContext* Context);
    class UAnimationAsset* AnimationAsset;                                            // 0x0040 (size: 0x8)
    TArray<UAnimationAsset*> BlendTrackAnimationAssets;                               // 0x0048 (size: 0x10)
    float AssetEndTimeAdjust;                                                         // 0x0058 (size: 0x4)
    FAlphaBlend BlendIn;                                                              // 0x0060 (size: 0x30)
    FAlphaBlend BlendOut;                                                             // 0x0090 (size: 0x30)

}; // Size: 0x128

class UAblPlayAnimationTask : public UAblAbilityTask
{
    class UAblAnimationAssetChooser* m_AnimationAssetChooser;                         // 0x0070 (size: 0x8)
    class UAnimationAsset* m_AnimationAsset;                                          // 0x0078 (size: 0x8)
    class UAblBlendSpaceParameterGetter* m_BlendSpaceParameterGetter;                 // 0x0080 (size: 0x8)
    class UAblAnimRateGetter* m_AnimRateGetter;                                       // 0x0088 (size: 0x8)
    class UAblStartPositionGetter* m_StartPositionGetter;                             // 0x0090 (size: 0x8)
    class UAblBlendWeightMultiplierGetter* m_BlendWeightMultiplierGetter;             // 0x0098 (size: 0x8)
    TArray<UAblAnimationModifier*> m_AnimationModifiers;                              // 0x00A0 (size: 0x10)
    TEnumAsByte<EAblPlayAnimationTaskAnimMode> m_AnimationMode;                       // 0x00B0 (size: 0x1)
    FName m_StateMachineName;                                                         // 0x00B4 (size: 0x8)
    FName m_AbilityStateName;                                                         // 0x00BC (size: 0x8)
    FAlphaBlend m_BlendIn;                                                            // 0x00C8 (size: 0x30)
    bool m_OverrideBlendOut;                                                          // 0x00F8 (size: 0x1)
    FAlphaBlend m_BlendOut;                                                           // 0x0100 (size: 0x30)
    FAlphaBlend m_FadeOut;                                                            // 0x0130 (size: 0x30)
    bool m_Loop;                                                                      // 0x0160 (size: 0x1)
    FAblBlendTimes m_DynamicMontageBlend;                                             // 0x0164 (size: 0x8)
    float m_PlayRate;                                                                 // 0x016C (size: 0x4)
    bool m_ScaleWithAbilityPlayRate;                                                  // 0x0170 (size: 0x1)
    bool m_StopAnimationOnInterrupt;                                                  // 0x0171 (size: 0x1)
    bool m_MatchPhase;                                                                // 0x0172 (size: 0x1)
    bool m_PlayOnServer;                                                              // 0x0173 (size: 0x1)
    bool m_bOverrideAnimGraphRootMotionProperties;                                    // 0x0174 (size: 0x1)
    FAblRootMode m_RootMode;                                                          // 0x0175 (size: 0x2)
    class UAblBoneBlendWeightAsset* m_BoneWeightAsset;                                // 0x0178 (size: 0x8)
    bool m_RotationOffsetMeshSpace;                                                   // 0x0180 (size: 0x1)
    bool m_IsAdditive;                                                                // 0x0181 (size: 0x1)

}; // Size: 0x188

class UAblPlayAnimationTaskScratchPad : public UAblAbilityTaskScratchPad
{
    FAblPlayAnimationTaskScratchPadOnAnimationPlayedDelegate OnAnimationPlayedDelegate; // 0x0028 (size: 0x10)
    void OnPlayAnimationPlayed(float CurrentTime, const class UAnimationAsset* AnimationAsset, const class UAblAbilityContext* Context);
    TArray<TWeakObjectPtr<class UAblAbilityComponent>> AbilityComponents;             // 0x0038 (size: 0x10)
    TArray<TWeakObjectPtr<class USkeletalMeshComponent>> SingleNodeSkeletalComponents; // 0x0048 (size: 0x10)
    float EndTimeAdjust;                                                              // 0x0058 (size: 0x4)

}; // Size: 0xD8

class UAblPlayParticleEffectTask : public UAblAbilityTask
{
    class UParticleSystem* m_EffectTemplate;                                          // 0x0070 (size: 0x8)
    FName m_SocketName;                                                               // 0x0078 (size: 0x8)
    bool m_AttachToSocket;                                                            // 0x0080 (size: 0x1)
    bool m_UseSocketRotation;                                                         // 0x0081 (size: 0x1)
    FVector m_LocationOffset;                                                         // 0x0084 (size: 0xC)
    FRotator m_RotationOffset;                                                        // 0x0090 (size: 0xC)
    float m_Scale;                                                                    // 0x009C (size: 0x4)
    bool m_DestroyAtEnd;                                                              // 0x00A0 (size: 0x1)
    TArray<UAblParticleEffectParam*> m_Parameters;                                    // 0x00A8 (size: 0x10)

}; // Size: 0xB8

class UAblPlayParticleEffectTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<TWeakObjectPtr<class UParticleSystemComponent>> SpawnedEffects;            // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblPlaySoundTask : public UAblAbilityTask
{
    class USoundBase* m_Sound;                                                        // 0x0070 (size: 0x8)
    bool m_2DSound;                                                                   // 0x0078 (size: 0x1)
    FVector m_LocationOffset;                                                         // 0x007C (size: 0xC)
    FName m_SocketName;                                                               // 0x0088 (size: 0x8)
    bool m_AttachToSocket;                                                            // 0x0090 (size: 0x1)
    bool m_DestroyOnEnd;                                                              // 0x0091 (size: 0x1)
    float m_DestroyFadeOutDuration;                                                   // 0x0094 (size: 0x4)

}; // Size: 0x98

class UAblPlaySoundTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<TWeakObjectPtr<class UAudioComponent>> AttachedSounds;                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblPossessionTask : public UAblAbilityTask
{
    TEnumAsByte<EAblAbilityTargetType> m_Possessor;                                   // 0x0070 (size: 0x1)
    TEnumAsByte<EAblAbilityTargetType> m_PossessionTarget;                            // 0x0071 (size: 0x1)
    bool m_UnPossessOnEnd;                                                            // 0x0072 (size: 0x1)

}; // Size: 0x78

class UAblPossessionTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TWeakObjectPtr<class APlayerController> PossessorController;                      // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAblPrintToScreenTask : public UAblAbilityTask
{
    FString DebugMessage;                                                             // 0x0070 (size: 0x10)

}; // Size: 0x80

class UAblRayCastQueryTask : public UAblAbilityTask
{
    float m_Length;                                                                   // 0x0070 (size: 0x4)
    bool m_OnlyReturnBlockingHit;                                                     // 0x0074 (size: 0x1)
    FAblAbilityTargetTypeLocation m_QueryLocation;                                    // 0x0078 (size: 0x28)
    TEnumAsByte<ECollisionChannel> m_CollisionChannel;                                // 0x00A0 (size: 0x1)
    bool m_fireEvent;                                                                 // 0x00A1 (size: 0x1)
    FName m_name;                                                                     // 0x00A4 (size: 0x8)
    bool m_CopyResultsToContext;                                                      // 0x00AC (size: 0x1)
    bool m_AllowDuplicateEntries;                                                     // 0x00AD (size: 0x1)
    EAblAbilityTaskRealm m_TaskRealm;                                                 // 0x00AE (size: 0x1)
    bool m_UseAsyncQuery;                                                             // 0x00AF (size: 0x1)

}; // Size: 0xB0

class UAblRayCastQueryTaskScratchPad : public UAblAbilityTaskScratchPad
{
    bool AsyncProcessed;                                                              // 0x0030 (size: 0x1)

}; // Size: 0x38

class UAblReactionAbility : public UAblAbility
{
    FName AbleAbilityChannelName;                                                     // 0x00C8 (size: 0x8)
    EAblNpcReactChannelType ChannelType;                                              // 0x00D0 (size: 0x1)
    float PlayerInstigatorTicketTimeIncrease;                                         // 0x00D4 (size: 0x4)
    bool bAddDeadTagIfDead;                                                           // 0x00D8 (size: 0x1)
    bool bWarmUpRagdollPhysics;                                                       // 0x00D9 (size: 0x1)
    bool bBranchToRagdollInWater;                                                     // 0x00DA (size: 0x1)

    void GetReactionData(const class UAblAbilityContext* Context);
}; // Size: 0xE0

class UAblReactionAbilityScratchPad : public UAblAbilityBaseScratchPad
{
    class UAblReactionData* ReactionData;                                             // 0x0028 (size: 0x8)
    FAblReactionAbilityScratchPadOnReactionAbilityStart OnReactionAbilityStart;       // 0x0030 (size: 0x10)
    void AblReactionContextDelegate(const class UAblAbilityContext* Context);
    FAblReactionAbilityScratchPadOnReactionAbilityInterrupt OnReactionAbilityInterrupt; // 0x0040 (size: 0x10)
    void AblReactionContextDelegate(const class UAblAbilityContext* Context);
    FAblReactionAbilityScratchPadOnReactionAbilityEnd OnReactionAbilityEnd;           // 0x0050 (size: 0x10)
    void AblReactionContextDelegate(const class UAblAbilityContext* Context);
    FAblReactionAbilityScratchPadOnReactionAbilityBranched OnReactionAbilityBranched; // 0x0060 (size: 0x10)
    void AblReactionBranchDelegate(const class UAblAbilityContext* CurrentContext, const class UAblAbilityContext* NextContext);

}; // Size: 0x70

class UAblReactionComponent : public UActorComponent
{
    FAblReactionComponentOnReactionReceived OnReactionReceived;                       // 0x00D0 (size: 0x10)
    void ReactionParamsDelegate(const FQueueReactionParams& ReactionParams, class UAblReactionComponent* ReactionComponent);
    FAblReactionComponentOnReactionQueued OnReactionQueued;                           // 0x00E0 (size: 0x10)
    void ReactionDataDelegate(class UAblReactionData* ReactionData, class UAblReactionComponent* ReactionComponent);
    FAblReactionComponentOnReactionFinished OnReactionFinished;                       // 0x00F0 (size: 0x10)
    void ReactionDataDelegate(class UAblReactionData* ReactionData, class UAblReactionComponent* ReactionComponent);
    class UAblAbilityComponent* AbleAbilityComp;                                      // 0x0100 (size: 0x8)
    class UAnimationArchitectComponent* AnimationArchitectComp;                       // 0x0108 (size: 0x8)
    TMap<FName, FAblReactionsList> QueuedReactions;                                   // 0x0110 (size: 0x50)
    TMap<FName, FAblReactionsList> RunningReactions;                                  // 0x0160 (size: 0x50)

    void QueueReaction(const FQueueReactionParams& ReactionParams);
    void QueueGivenReactionAbility(TSubclassOf<class UAblReactionAbility> ReactionAbility, const FQueueReactionParams& ReactionParams);
    void QueueGivenReactionAbilities(TArray<TSubclassOf<class UAblReactionAbility>> ReactionAbilities, const FQueueReactionParams& ReactionParams);
    void MakeReactionParamsFromReactionData(const class UAblReactionData* ReactionData);
    void IsAnyReactionRunning();
    void HandleReactionAbilityStart(const class UAblAbilityContext* Context);
    void HandleReactionAbilityInterrupt(const class UAblAbilityContext* Context);
    void HandleReactionAbilityEnd(const class UAblAbilityContext* Context);
    void HandleReactionAbilityBranch(const class UAblAbilityContext* CurrentContext, const class UAblAbilityContext* NextContext);
    void EnableReactions();
    void DisableReactions();
}; // Size: 0x1D8

class UAblReactionData : public UObject
{
    FGameplayTagContainer MunitionTags;                                               // 0x00B0 (size: 0x20)
    TWeakObjectPtr<class UActorComponent> ReactionEffectComponent;                    // 0x00D0 (size: 0x8)
    bool bDestroyEffectComponentOnReactionEnd;                                        // 0x00D8 (size: 0x1)

    void IsPassive();
    void GetTarget();
    void GetInstigator();
    void GetChannelName();
}; // Size: 0xE0

class UAblRemoveGameplayTagTask : public UAblAbilityTask
{
    TArray<FGameplayTag> m_TagList;                                                   // 0x0070 (size: 0x10)

}; // Size: 0x80

class UAblRenderStencil : public UAblAbilityTask
{
    FStencilManagerEffectName StencilEffect;                                          // 0x0070 (size: 0x8)
    bool resetStencilOnExit;                                                          // 0x0078 (size: 0x1)

}; // Size: 0x80

class UAblSetArchitectTagTask : public UAblAbilityTask
{
    FGameplayTag ArchitectTag;                                                        // 0x0070 (size: 0x8)
    bool RemoveTagAtEndOfTask;                                                        // 0x0078 (size: 0x1)
    bool AddThisTag;                                                                  // 0x0079 (size: 0x1)
    bool RemoveThisTag;                                                               // 0x007A (size: 0x1)
    TEnumAsByte<ArchitectType> Type;                                                  // 0x007B (size: 0x1)
    bool ApplyToAnimationArchitect;                                                   // 0x007C (size: 0x1)
    bool ApplyToInteractionArchitect;                                                 // 0x007D (size: 0x1)

}; // Size: 0x80

class UAblSetArchitectTagsTask : public UAblAbilityTask
{
    FGameplayTagContainer ArchitectTags;                                              // 0x0070 (size: 0x20)
    bool RemoveTagsAtEndOfTask;                                                       // 0x0090 (size: 0x1)
    bool AddTheseTags;                                                                // 0x0091 (size: 0x1)
    bool RemoveTheseTags;                                                             // 0x0092 (size: 0x1)
    TEnumAsByte<ArchitectType> Type;                                                  // 0x0093 (size: 0x1)

}; // Size: 0x98

class UAblSetCollisionChannelResponseTask : public UAblAbilityTask
{
    TEnumAsByte<ECollisionChannel> m_Channel;                                         // 0x0070 (size: 0x1)
    TEnumAsByte<ECollisionResponse> m_Response;                                       // 0x0071 (size: 0x1)
    bool m_SetAllChannelsToResponse;                                                  // 0x0072 (size: 0x1)
    bool m_RestoreOnEnd;                                                              // 0x0073 (size: 0x1)

}; // Size: 0x78

class UAblSetCollisionChannelResponseTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<FCollisionLayerResponseEntry> PreviousCollisionValues;                     // 0x0028 (size: 0x10)

}; // Size: 0x38

class UAblSetCollisionChannelTask : public UAblAbilityTask
{
    TEnumAsByte<ECollisionChannel> m_Channel;                                         // 0x0070 (size: 0x1)
    bool m_RestoreOnEnd;                                                              // 0x0071 (size: 0x1)

}; // Size: 0x78

class UAblSetCollisionChannelTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TMap<TWeakObjectPtr<UPrimitiveComponent>, TEnumAsByte<ECollisionChannel>> PrimitiveToChannelMap; // 0x0028 (size: 0x50)

}; // Size: 0x78

class UAblSetGameplayTagTask : public UAblAbilityTask
{
    TArray<FGameplayTag> m_TagList;                                                   // 0x0070 (size: 0x10)
    bool m_RemoveOnEnd;                                                               // 0x0080 (size: 0x1)

}; // Size: 0x88

class UAblSetParameterValue : public UObject
{
}; // Size: 0x30

class UAblSetScalarParameterValue : public UAblSetParameterValue
{
    float m_Scalar;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

class UAblSetShaderParameterTask : public UAblAbilityTask
{
    FName m_ParameterName;                                                            // 0x0070 (size: 0x8)
    class UAblSetParameterValue* m_value;                                             // 0x0078 (size: 0x8)
    FAlphaBlend m_BlendIn;                                                            // 0x0080 (size: 0x30)
    bool m_RestoreValueOnEnd;                                                         // 0x00B0 (size: 0x1)
    FAlphaBlend m_BlendOut;                                                           // 0x00B8 (size: 0x30)

}; // Size: 0xE8

class UAblSetShaderParameterTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<UMaterialInstanceDynamic*> DynamicMaterials;                               // 0x0028 (size: 0x10)
    TArray<UAblSetParameterValue*> PreviousValues;                                    // 0x0038 (size: 0x10)
    FAlphaBlend BlendIn;                                                              // 0x0048 (size: 0x30)
    FAlphaBlend BlendOut;                                                             // 0x0078 (size: 0x30)

}; // Size: 0xB0

class UAblSetTextureParameterValue : public UAblSetParameterValue
{
    class UTexture* m_Texture;                                                        // 0x0030 (size: 0x8)

}; // Size: 0x38

class UAblSetVectorParameterValue : public UAblSetParameterValue
{
    FLinearColor m_Vector;                                                            // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAblSimpleBlendWeightAsset : public UAblBoneBlendWeightAsset
{
    TMap<FName, float> BlendWeightMap;                                                // 0x0088 (size: 0x50)

}; // Size: 0xD8

class UAblSpawnActorTask : public UAblAbilityTask
{
    TSubclassOf<class AActor> m_actorClass;                                           // 0x0070 (size: 0x8)
    FAblAbilityTargetTypeLocation m_SpawnLocation;                                    // 0x0078 (size: 0x28)
    FVector m_InitialVelocity;                                                        // 0x00A0 (size: 0xC)
    bool m_SetOwner;                                                                  // 0x00AC (size: 0x1)
    TEnumAsByte<EAblAbilityTargetType> m_OwnerTargetType;                             // 0x00AD (size: 0x1)
    bool m_AttachToOwnerSocket;                                                       // 0x00AE (size: 0x1)
    EAttachmentRule m_AttachmentRule;                                                 // 0x00AF (size: 0x1)
    FName m_SocketName;                                                               // 0x00B0 (size: 0x8)
    FVector m_Offset;                                                                 // 0x00B8 (size: 0xC)
    bool m_InheritOwnerLinearVelocity;                                                // 0x00C4 (size: 0x1)
    bool m_MarkAsTransient;                                                           // 0x00C5 (size: 0x1)
    bool m_DestroyAtEnd;                                                              // 0x00C6 (size: 0x1)
    bool m_fireEvent;                                                                 // 0x00C7 (size: 0x1)
    FName m_name;                                                                     // 0x00C8 (size: 0x8)

}; // Size: 0xD0

class UAblSpawnActorTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TWeakObjectPtr<class AActor> SpawnedActor;                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class UAblSpeedCompensateBlendSpaceParameterGetter : public UAblBlendSpaceParameterGetter
{
}; // Size: 0x28

class UAblStartPositionGetter : public UObject
{
}; // Size: 0x28

class UAblTargetingBase : public UObject
{
    bool m_AutoCalculateRange;                                                        // 0x0028 (size: 0x1)
    float m_Range;                                                                    // 0x002C (size: 0x4)
    bool m_CalculateAs2DRange;                                                        // 0x0030 (size: 0x1)
    FAblAbilityTargetTypeLocation m_location;                                         // 0x0034 (size: 0x28)
    TEnumAsByte<ECollisionChannel> m_CollisionChannel;                                // 0x005C (size: 0x1)
    TArray<UAblAbilityTargetingFilter*> m_Filters;                                    // 0x0060 (size: 0x10)
    bool m_UseAsync;                                                                  // 0x0070 (size: 0x1)

}; // Size: 0x78

class UAblTargetingBox : public UAblTargetingBase
{
    FVector m_HalfExtents;                                                            // 0x0078 (size: 0xC)

}; // Size: 0x88

class UAblTargetingCapsule : public UAblTargetingBase
{
    float m_Height;                                                                   // 0x0078 (size: 0x4)
    float m_radius;                                                                   // 0x007C (size: 0x4)

}; // Size: 0x80

class UAblTargetingCone : public UAblTargetingBase
{
    float m_FOV;                                                                      // 0x0078 (size: 0x4)
    float m_Length;                                                                   // 0x007C (size: 0x4)
    float m_Height;                                                                   // 0x0080 (size: 0x4)
    bool m_2DQuery;                                                                   // 0x0084 (size: 0x1)

}; // Size: 0x88

class UAblTargetingCustom : public UAblTargetingBase
{
}; // Size: 0x78

class UAblTargetingInstigator : public UAblTargetingBase
{
}; // Size: 0x78

class UAblTargetingOwner : public UAblTargetingBase
{
}; // Size: 0x78

class UAblTargetingRaycast : public UAblTargetingBase
{
    float m_Length;                                                                   // 0x0078 (size: 0x4)
    bool m_OnlyWantBlockingObject;                                                    // 0x007C (size: 0x1)

}; // Size: 0x80

class UAblTargetingSelf : public UAblTargetingBase
{
}; // Size: 0x78

class UAblTargetingSphere : public UAblTargetingBase
{
    float m_radius;                                                                   // 0x0078 (size: 0x4)

}; // Size: 0x80

class UAblTaskCondition : public UObject
{
}; // Size: 0x28

class UAblTaskConditionAnimNotifyScratchpad : public UAblTaskConditionScratchpad
{
    TSet<FName> EventNames;                                                           // 0x0030 (size: 0x50)
    bool bEventReceived;                                                              // 0x0088 (size: 0x1)
    bool bEventExists;                                                                // 0x0089 (size: 0x1)

    void OnAnimationPlayed(float InCurrentTime, const class UAnimationAsset* InAnimationAsset, const class UAblAbilityContext* Context);
}; // Size: 0x90

class UAblTaskConditionScratchpad : public UObject
{
}; // Size: 0x30

class UAblTimeDilationTask : public UAblAbilityTask
{
    TEnumAsByte<ETimeDilationTarget::Type> TimeDilationTarget;                        // 0x0070 (size: 0x1)
    class UCurveFloat* TimeDilationCurve;                                             // 0x0078 (size: 0x8)
    float TimeDilation;                                                               // 0x0080 (size: 0x4)
    float EaseInDuration;                                                             // 0x0084 (size: 0x4)
    bool bCounterWorld;                                                               // 0x0088 (size: 0x1)
    bool bEndTaskOnReactionDone;                                                      // 0x0089 (size: 0x1)
    bool bTestAgainstWorldTime;                                                       // 0x008A (size: 0x1)

}; // Size: 0x90

class UAblTurnToTask : public UAblAbilityTask
{
    TEnumAsByte<EAblAbilityTargetType> m_RotationTarget;                              // 0x0070 (size: 0x1)
    bool m_TrackTarget;                                                               // 0x0071 (size: 0x1)
    FRotator m_RotationOffset;                                                        // 0x0074 (size: 0xC)
    bool m_SetYaw;                                                                    // 0x0080 (size: 0x1)
    bool m_SetPitch;                                                                  // 0x0081 (size: 0x1)
    FAlphaBlend m_Blend;                                                              // 0x0088 (size: 0x30)

}; // Size: 0xB8

class UAblTurnToTaskScratchPad : public UAblAbilityTaskScratchPad
{
    TArray<FTurnToTaskEntry> InProgressTurn;                                          // 0x0028 (size: 0x10)
    FAlphaBlend TurningBlend;                                                         // 0x0038 (size: 0x30)

}; // Size: 0x68

class UAbleHUDWidgetStyle : public USlateWidgetStyleContainerBase
{
    FAbleHUDStyle AbleHUDWidgetStyle;                                                 // 0x0030 (size: 0x2C80)

}; // Size: 0x2CB0

class UAbleSettings : public UObject
{
    bool m_EnableAsync;                                                               // 0x0028 (size: 0x1)
    bool m_AllowAsyncAbilityUpdate;                                                   // 0x0029 (size: 0x1)
    bool m_AllowAsyncCooldownUpdate;                                                  // 0x002A (size: 0x1)
    bool m_LogAbilityFailues;                                                         // 0x002B (size: 0x1)
    bool m_LogVerbose;                                                                // 0x002C (size: 0x1)
    bool m_EchoVerboseToScreen;                                                       // 0x002D (size: 0x1)
    float m_VerboseScreenOutputLifetime;                                              // 0x0030 (size: 0x4)

}; // Size: 0x38

class UAble_AnimInstance : public UAnimationArchitect_AnimInstance
{
    TMap<UAnimSequence*, float> MapSequenceToPhaseVote;                               // 0x02C0 (size: 0x50)
    bool InIdle;                                                                      // 0x0310 (size: 0x1)
    TArray<UAblAnimationModifier*> AnimationModifiers;                                // 0x0318 (size: 0x10)
    FVector DesiredWorldDirection;                                                    // 0x0328 (size: 0xC)
    FVector LastDesiredWorldDirection;                                                // 0x0334 (size: 0xC)
    float DesiredWorldSpeed;                                                          // 0x0340 (size: 0x4)
    float RateMultiplierOverride;                                                     // 0x0344 (size: 0x4)
    float FixedYawRemaining;                                                          // 0x0348 (size: 0x4)
    float FixedYawOffset;                                                             // 0x034C (size: 0x4)
    float FixedYawSampleTime;                                                         // 0x0350 (size: 0x4)
    class UAblAbilityComponent* AbleAbilityComponent;                                 // 0x04F8 (size: 0x8)

    void Set_LastDesiredWorldDirection(FVector InWorldDirection);
    void Set_FixedYaw(const float InFixedYawRemaining, const float InFixedYawOffset, const float SampleTime);
    void Set_DesiredWorldSpeed(float InSpeed);
    void Set_DesiredWorldDirection(FVector InWorldDirection);
    void Get_LastDesiredWorldDirection(FVector& OutWorldDirection);
    void Get_FixedYawSampleTime(float& OutFixedYawSampleTime);
    void Get_FixedYawRemaining(float& OutFixedYawRemaining);
    void Get_FixedYawOffset(float& OutFixedYawOffset);
    void Get_DesiredWorldSpeed(float& OutSpeed);
    void Get_DesiredWorldDirection(FVector& OutWorldDirection);
}; // Size: 0x510

class UAble_MovementComponent : public UCharacterMovementComponent
{
    TArray<URootMotionModifier*> RootMotionModifierArray;                             // 0x0B30 (size: 0x10)

    void RemoveRootMotionModifier(class URootMotionModifierProperties* InRootMotionModifierProperties);
    void AddRootMotionModifier(class URootMotionModifierProperties* InRootMotionModifierProperties, class AActor* Instigator, float Duration);
}; // Size: 0xB40

class UAnimNotify_AbilityBranch : public UAnimNotify
{
    FName Name;                                                                       // 0x0038 (size: 0x8)
    TSet<FName> Names;                                                                // 0x0040 (size: 0x50)

}; // Size: 0x90

class UAnimationClip_AblAbility : public UAnimationClipProvider
{
}; // Size: 0x28

class UBTDecorator_HasActivePassiveAbility : public UBTDecorator
{
    FBlackboardKeySelector ActorToCheck;                                              // 0x0068 (size: 0x28)
    TSubclassOf<class UAblAbility> Ability;                                           // 0x0090 (size: 0x8)

}; // Size: 0x98

class UBTDecorator_IsAbilityOnCooldown : public UBTDecorator
{
    FBlackboardKeySelector ActorToCheck;                                              // 0x0068 (size: 0x28)
    TSubclassOf<class UAblAbility> Ability;                                           // 0x0090 (size: 0x8)

}; // Size: 0x98

class UBTDecorator_IsInAbilityRange : public UBTDecorator
{
    FBlackboardKeySelector PointA;                                                    // 0x0068 (size: 0x28)
    FBlackboardKeySelector PointB;                                                    // 0x0090 (size: 0x28)
    TSubclassOf<class UAblAbility> Ability;                                           // 0x00B8 (size: 0x8)
    bool XYDistance;                                                                  // 0x00C0 (size: 0x1)

}; // Size: 0xC8

class UBTDecorator_IsPlayingAbility : public UBTDecorator
{
    FBlackboardKeySelector ActorToCheck;                                              // 0x0068 (size: 0x28)

}; // Size: 0x90

class UBTTask_PlayAbility : public UBTTask_PlayAbilityBase
{
    TSubclassOf<class UAblAbility> Ability;                                           // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class UBTTask_PlayAbilityBase : public UBTTaskNode
{
    FName AbilityChannelName;                                                         // 0x0070 (size: 0x8)
    bool MarkAsInProgressDuringExecution;                                             // 0x0078 (size: 0x1)
    bool bWaitForHermesMessage;                                                       // 0x0079 (size: 0x1)
    FName MessageName;                                                                // 0x007C (size: 0x8)

}; // Size: 0xC0

class UBTTask_PlayArchitectAbility : public UBTTask_PlayAbilityBase
{
    class UInteractionArchitectAsset* InteractionArchitectAsset;                      // 0x00C0 (size: 0x8)
    EInteractionProject Project;                                                      // 0x00C8 (size: 0x1)
    FGameplayTagContainer SourceTags;                                                 // 0x00D0 (size: 0x20)
    FGameplayTagContainer TargetTags;                                                 // 0x00F0 (size: 0x20)

}; // Size: 0x110

class UBTTask_StopAbility : public UBTTaskNode
{
    bool CancelActive;                                                                // 0x0070 (size: 0x1)
    TSubclassOf<class UAblAbility> Ability;                                           // 0x0078 (size: 0x8)
    TEnumAsByte<EAblAbilityTaskResult> ResultToUse;                                   // 0x0080 (size: 0x1)

}; // Size: 0x88

class UDefault__AblAbilityBlueprintGeneratedClass
{
}; // Size: 0x0

class UIKDriver_GroundAdjustment_Able : public UIKDriver_GroundAdjustment
{
}; // Size: 0x390

class UObjectTrackerManager : public UObject
{
}; // Size: 0x88

class UPhysicalBodyBlendChannel : public UObject
{
    TArray<float> ChannelBlendedWeights;                                              // 0x0028 (size: 0x10)
    TArray<float> ChannelFadeWeights;                                                 // 0x0038 (size: 0x10)
    TArray<UPhysicalBodyBlendInfo*> PhysicalBodyBlendArray;                           // 0x0048 (size: 0x10)

}; // Size: 0x58

class UPhysicalBodyBlendInfo : public UObject
{
    TArray<float> SourceBodyWeights;                                                  // 0x0028 (size: 0x10)
    TArray<float> DestBodyWeights;                                                    // 0x0038 (size: 0x10)
    EPhysicalBodyBlendState BlendState;                                               // 0x0048 (size: 0x1)
    FAlphaBlend BlendFilter;                                                          // 0x0050 (size: 0x30)
    int32 ChannelIndex;                                                               // 0x0080 (size: 0x4)
    bool bContinuous;                                                                 // 0x0084 (size: 0x1)
    bool bMarkedForDestroy;                                                           // 0x0085 (size: 0x1)

}; // Size: 0x88

class URootMotionModifier : public UObject
{
    class URootMotionModifierProperties* RootMotionModifierProperties;                // 0x0028 (size: 0x8)
    class AActor* Instigator;                                                         // 0x0030 (size: 0x8)
    ERootMotionModifierOrder RootMotionModifierOrder;                                 // 0x0038 (size: 0x1)
    float Duration;                                                                   // 0x003C (size: 0x4)

}; // Size: 0x50

class URootMotionModifierProperties : public UObject
{
    ERootMotionModifierOrder RootMotionModifierOrder;                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class URootMotionModifierUltimate : public URootMotionModifier
{
}; // Size: 0x50

class UablTimeDilationTaskScratchPad : public UAblAbilityTaskScratchPad
{
}; // Size: 0x30

#endif
