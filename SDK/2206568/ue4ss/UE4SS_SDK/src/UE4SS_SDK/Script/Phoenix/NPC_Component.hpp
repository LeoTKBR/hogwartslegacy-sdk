#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathExistanceQueryType.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingRequestResult.hpp>
#include <UE4SS_SDK/Script/AbleCore/QueueReactionParams.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAnimState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AnimMainState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_BBKey.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_InitTreeTimeoutAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryButtonPressed.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_TargetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_AbilityChannel.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_CrouchContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_MoveDataState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_SidekickUpdateState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_SpawnState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetAwareState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Tether.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_WaterResponse.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_LimitAttackOnTargetData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ParryParamData.hpp>
#include <UE4SS_SDK/Script/Phoenix/FinisherData.hpp>
#include <UE4SS_SDK/Script/Phoenix/FinisherRequirementData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_AbilityChannel.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_AbilityChannelMap.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_ActionParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Character.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_JumpSplineData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_LosingTarget.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityDataContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityTransition.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityUberData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_NavPath.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_SpawnData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_SpawnLocationMap.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TurnAssistDataContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/NpcTimers.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class ACharacter;
    class ANPC_Character;
    class ANPC_Controller;
    class ANPC_Spline;
    class UAblAbility;
    class UAblAbilityComponent;
    class UAblReactionAbility;
    class UAblReactionComponent;
    class UAblReactionData;
    class UAmbulatory_MovementComponent;
    class UAnimInstance;
    class UAnimationArchitectComponent;
    class UBehaviorTreeComponent;
    class UBlackboardComponent;
    class UCapsuleComponent;
    class UCurveFloat;
    class UCustomizableCharacterComponent;
    class UDynamicBranchComponent;
    class UInteractionArchitectAsset;
    class UMeshComponent;
    class UNPC_AbilityTaskScratchPad;
    class UNPC_AnimInstance;
    class UNPC_MobilityDataContainerAsset;
    class UNPC_PerceptionChoice;
    class UNPC_ReactionComponent;
    class UNavigationQueryFilter;
    class URagdollControlComponent;
    class USkeletalMeshComponent;
    class USpellToolRecord;

    // Super Size: 0xD0
    // Size: 0x1F10 (unaligned: 0x1F10, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UNPC_Component : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        UInteractionArchitectAsset* DefaultMunitionInteractionArchitectAsset{}; // 0xD8
        bool bEnableAnimationTickOptimization{}; // 0xE0
        bool bEnableShutdownOptimization{}; // 0xE1
        uint8 padding_2[0x2]{}; // 0xE2
        float FootprintSize{}; // 0xE4
        bool bDestroyOnDeath{}; // 0xE8
        bool bRespondsToDistractions{}; // 0xE9
        bool bSidekick{}; // 0xEA
        bool bAllowBackLight{}; // 0xEB
        uint8 padding_3[0x4]{}; // 0xEC
        TArray<FNPC_SpawnLocationMap> SpawnLocationMap{}; // 0xF0
        ENPC_Spawn SpawnType{}; // 0x100
        bool bPerceptionCanInterruptSpawn{}; // 0x101
        uint8 padding_4[0x6]{}; // 0x102
        UInteractionArchitectAsset* SpawnInteractionArchitectAsset{}; // 0x108
        TArray<FNPC_SpawnData> SpawnList{}; // 0x110
        float SpawnCollisionRadius{}; // 0x120
        float SpawnCollisionImpulse{}; // 0x124
        float SpawnCollisionScaledForce{}; // 0x128
        uint8 padding_5[0x4]{}; // 0x12C
        TArray<FNPC_AbilityChannelMap> AbilityChannelMap{}; // 0x130
        ENPC_AbilityChannel DefaultChannel{}; // 0x140
        uint8 padding_6[0x7]{}; // 0x141
        TArray<FNPC_AbilityChannel> AbilityChannelList{}; // 0x148
        TSubclassOf<UAblAbility> IdleAbility{}; // 0x158
        TSubclassOf<UAblAbility> WanderIdleAbility{}; // 0x160
        TSubclassOf<UAblAbility> SpawnStartAbility{}; // 0x168
        TSubclassOf<UAblAbility> MoveAbility{}; // 0x170
        TSubclassOf<UAblAbility> MoveStopAbility{}; // 0x178
        TSubclassOf<UAblAbility> MoveStartAbility{}; // 0x180
        TSubclassOf<UAblAbility> MovePivotAbility{}; // 0x188
        TSubclassOf<UAblAbility> SecondaryAttackAbility{}; // 0x190
        TSubclassOf<UAblAbility> HealAttackAbility{}; // 0x198
        TSubclassOf<UAblAbility> ReparoAttackAbility{}; // 0x1A0
        TSubclassOf<UAblAbility> JumpSplineAbility{}; // 0x1A8
        TSubclassOf<UAblAbility> CustomSpellAbility{}; // 0x1B0
        TSubclassOf<UAblAbility> NeutralEmotionAbility{}; // 0x1B8
        TSubclassOf<UAblAbility> FollowSplineAbility{}; // 0x1C0
        TSubclassOf<UAblAbility> FollowSplineIdleAbility{}; // 0x1C8
        TSubclassOf<UAblReactionAbility> WoundedKneelAbility{}; // 0x1D0
        TSubclassOf<UAblReactionAbility> DazedAbility{}; // 0x1D8
        TSubclassOf<UAblReactionAbility> DeadAbility{}; // 0x1E0
        TSubclassOf<UAblAbility> DisillusionmentAbilityEnter{}; // 0x1E8
        TSubclassOf<UAblAbility> DisillusionmentAbilityExit{}; // 0x1F0
        bool bIdleTimeoutFailsafe{}; // 0x1F8
        uint8 padding_7[0x7]{}; // 0x1F9
        USpellToolRecord* HealSpellToolRecord{}; // 0x200
        USpellToolRecord* ReparoSpellToolRecord{}; // 0x208
        USpellToolRecord* CustomSpellToolRecord{}; // 0x210
        USpellToolRecord* DisillusionmentSpellToolRecord{}; // 0x218
        TArray<FNPC_TurnAssistDataContainer> TurnAssistDataContainer{}; // 0x220
        TArray<FNPC_MobilityUberData> MobilityUberDataArray{}; // 0x230
        TArray<FNPC_MobilityTransition> MobilityTransitionArray{}; // 0x240
        TArray<UNPC_MobilityDataContainerAsset*> MobilityDataContainerAsset{}; // 0x250
        TArray<FNPC_MobilityDataContainer> MobilityDataContainer{}; // 0x260
        bool bRegisterAsTargetSource{}; // 0x270
        uint8 padding_8[0x7]{}; // 0x271
        UNPC_PerceptionChoice* PerceptionChoice{}; // 0x278
        bool bRandomizeScaleOnSpawn{}; // 0x280
        uint8 padding_9[0x3]{}; // 0x281
        float MinScale{}; // 0x284
        float MaxScale{}; // 0x288
        float OppositeDirectionFleeValidDistance{}; // 0x28C
        bool bEnterOnFireState{}; // 0x290
        bool bUseOnFireStateBehavior{}; // 0x291
        bool bBroadcastAudioHeartbeat{}; // 0x292
        uint8 padding_10[0x1]{}; // 0x293
        float AudioHeartbeatDist{}; // 0x294
        bool bDoDirectionAvoidance{}; // 0x298
        uint8 padding_11[0x3]{}; // 0x299
        float RepulsorRadiusMultiplier{}; // 0x29C
        float RepulsorRadiusCushionMultiplier{}; // 0x2A0
        float RepulsorDetectionRadiusMultiplier{}; // 0x2A4
        float ResolveBlockedAllowableAngle{}; // 0x2A8
        bool bUseDirectionFilter{}; // 0x2AC
        uint8 padding_12[0x3]{}; // 0x2AD
        float DirectionFilterRate{}; // 0x2B0
        float DirectionFilterRateMin{}; // 0x2B4
        float DirectionFilterRateMax{}; // 0x2B8
        float DirectionAvoidanceInterval{}; // 0x2BC
        float AvoidanceSlowdownScale{}; // 0x2C0
        FGameplayTag MoveTag{}; // 0x2C4
        FGameplayTag MoveStopTag{}; // 0x2CC
        FGameplayTag MoveStartTag{}; // 0x2D4
        FGameplayTag MovePivotTag{}; // 0x2DC
        float MovePivotMinAngle{}; // 0x2E4
        float OverrideNavRadius{}; // 0x2E8
        float NavFitRadius{}; // 0x2EC
        float NavFitVerticalRadius{}; // 0x2F0
        float NavFitMoveTolerance{}; // 0x2F4
        float NavReachableDownRadius{}; // 0x2F8
        float NavReachableUpRadius{}; // 0x2FC
        float NavReachableRadius{}; // 0x300
        ENPC_WaterResponse WaterResponse{}; // 0x304
        uint8 padding_13[0x3]{}; // 0x305
        float LOSRadius{}; // 0x308
        float AlertUIRate{}; // 0x30C
        float TASSenseHoldTime{}; // 0x310
        FGameplayTag DeadGameplayTag{}; // 0x314
        uint8 padding_14[0x4]{}; // 0x31C
        FGameplayTagContainer NPCTypeTagContainer{}; // 0x320
        TArray<FNPC_LosingTarget> LosingTargetList{}; // 0x340
        bool bUseNavigator{}; // 0x350
        uint8 padding_15[0x7]{}; // 0x351
        UNPC_AbilityTaskScratchPad* AbilityScratchPad{}; // 0x358
        bool bGlobalVulnerability{}; // 0x360
        bool bUseExpliciteProtegoStart{}; // 0x361
        bool bProtegoStaysUpWhileAttacking{}; // 0x362
        uint8 padding_16[0x1]{}; // 0x363
        float ProtegoCooldownTime{}; // 0x364
        float ProtegoBrokeTime{}; // 0x368
        float ProtegoWaitTime{}; // 0x36C
        float ProtegoOnOffEffectAdjustment{}; // 0x370
        int32 VulnerableAbilities{}; // 0x374
        FEnemy_ParryParamData ParryParamData{}; // 0x378
        FEnemy_LimitAttackOnTargetData LimitAttackOnTargetParamData{}; // 0x388
        uint8 padding_17[0x78]{}; // 0x390
        bool bHeadTrackToAttackTarget{}; // 0x408
        uint8 padding_18[0x7]{}; // 0x409
        FMulticastScriptDelegate NPCAudioStateHeartbeatDelegate{}; // 0x410
        FMulticastScriptDelegate NPCEventDelegate{}; // 0x420
        FMulticastScriptDelegate NPCMobilityChangedDelegate{}; // 0x430
        FMulticastScriptDelegate NPCCharacterLoadedDelegate{}; // 0x440
        FMulticastScriptDelegate NPC_AnimEventDelegate{}; // 0x450
        FMulticastScriptDelegate CharacterSpawnFinishedDelegate{}; // 0x460
        FMulticastScriptDelegate OnParryWindowBeginDelegate{}; // 0x470
        FMulticastScriptDelegate OnParryWindowEndDelegate{}; // 0x480
        uint8 padding_19[0x10]{}; // 0x490
        FMulticastScriptDelegate OnResurrectionFinished{}; // 0x4A0
        FMulticastScriptDelegate OnStateChanged{}; // 0x4B0
        FMulticastScriptDelegate ActionDoneDelegate{}; // 0x4C0
        uint8 padding_20[0xC]{}; // 0x4D0
        float ReactionParrySuccessTimeDilation{}; // 0x4DC
        float ReactionParrySuccessTimeDilationDuration{}; // 0x4E0
        uint8 padding_21[0xC]{}; // 0x4E4
        URagdollControlComponent* RagdollControlComp{}; // 0x4F0
        uint8 padding_22[0xAA8]{}; // 0x4F8
        TWeakObjectPtr<AActor> WanderActorOwner{}; // 0xFA0
        TWeakObjectPtr<AActor> WanderActorFollower{}; // 0xFA8
        uint8 padding_23[0xF0]{}; // 0xFB0
        ANPC_Controller* UpdateNPCControllerPtr{}; // 0x10A0
        UBlackboardComponent* m_pBlackboardComp{}; // 0x10A8
        UDynamicBranchComponent* DynamicBranchComp{}; // 0x10B0
        UNPC_ReactionComponent* NPCReactionComponent{}; // 0x10B8
        UCapsuleComponent* CapsuleComp{}; // 0x10C0
        UMeshComponent* MeshComponent{}; // 0x10C8
        UAmbulatory_MovementComponent* AmbulatoryMoveComp{}; // 0x10D0
        UCustomizableCharacterComponent* CCComponent{}; // 0x10D8
        UAnimationArchitectComponent* AAComponent{}; // 0x10E0
        UAblAbilityComponent* AbilityComponent{}; // 0x10E8
        UBehaviorTreeComponent* BehaviorTreeComponent{}; // 0x10F0
        uint8 padding_24[0x5E7]{}; // 0x10F8
        EEnemyAIState DefaultState{}; // 0x16DF
        bool bSetLockedStateForScheduledEntityMode{}; // 0x16E0
        uint8 padding_25[0x27F]{}; // 0x16E1
        FMulticastScriptDelegate JumpSplineDone{}; // 0x1960
        uint8 padding_26[0x98]{}; // 0x1970
        TSubclassOf<UAblAbility> EmoDefaultAbility{}; // 0x1A08
        bool bCriticalFinisherAllowTimeDilation{}; // 0x1A10
        uint8 padding_27[0x7]{}; // 0x1A11
        TSoftClassPtr<AActor> TransformIntoCreature{}; // 0x1A18
        uint8 padding_28[0x10]{}; // 0x1A40
        TArray<FFinisherRequirementData> FinisherData{}; // 0x1A50
        bool bFinisherDisabled{}; // 0x1A60
        uint8 padding_29[0x7]{}; // 0x1A61
        FFinisherData DebugFinisher{}; // 0x1A68
        uint8 padding_30[0x2F8]{}; // 0x1AB8
        FNpcTimers NpcTimers{}; // 0x1DB0
        uint8 padding_31[0x70]{}; // 0x1EA0

        // Functions.
        bool WasActionASuccess(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:WasActionASuccess", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool UpdateTetheredLoc(FVector& OutLoc, bool& OutDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:UpdateTetheredLoc", 14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLoc, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDone, bool, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        void UnchainAction(EEnemyAIAction ChainFromAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:UnchainAction", 1)
            UE_COPY_PROPERTY_CUSTOM(ChainFromAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
        }
        bool TreeWaitUpdate(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:TreeWaitUpdate", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        FVector TetheredWanderLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:TetheredWanderLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void StopSpeedScaleAdjust()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StopSpeedScaleAdjust", 0)
            UE_CALL_FUNCTION()
        }
        void StopMove()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StopMove", 0)
            UE_CALL_FUNCTION()
        }
        void StopActionOnUpdate(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StopActionOnUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopAction(EEnemyAIAction InAction, bool bSuccess, bool bTimeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StopAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bTimeout, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void StartupAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StartupAbility", 0)
            UE_CALL_FUNCTION()
        }
        void StartSpeedScaleAdjust(float InScale, float DurationSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StartSpeedScaleAdjust", 8)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DurationSeconds, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void StartLoadingFinisherAbilities()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StartLoadingFinisherAbilities", 0)
            UE_CALL_FUNCTION()
        }
        void StartDynamicBranch(EEnemy_Ability InAbility, EEnemy_Ability InNextAbility, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StartDynamicBranch", 3)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNextAbility, EEnemy_Ability, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void StartCustomPause(bool bCleanupWhenCustomAbilityFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StartCustomPause", 1)
            UE_COPY_PROPERTY_CUSTOM(bCleanupWhenCustomAbilityFinished, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool StartAction(EEnemyAIAction InAction, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:StartAction", 9)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool SidekickUpdateStateUpdate(ENPC_SidekickUpdateState InUpdateState, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SidekickUpdateStateUpdate", 9)
            UE_COPY_PROPERTY_CUSTOM(InUpdateState, ENPC_SidekickUpdateState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetWanderStartLocation(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetWanderStartLocation", 12)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetSightedEnable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetTargetSightedEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetLocationTurnInPlace(FVector InTargetLoc_TurnInPlace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetTargetLocationTurnInPlace", 12)
            UE_COPY_VECTOR(InTargetLoc_TurnInPlace, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTarget(AActor* pTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(pTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStealthContext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetStealthContext", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedScale(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetSpeedScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedChooserScale(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetSpeedChooserScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpawnAnimOffset(float InOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetSpawnAnimOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(InOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverrideMobility(ENPC_Mobility InMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetOverrideMobility", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobility, ENPC_Mobility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOnStairs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetOnStairs", 0)
            UE_CALL_FUNCTION()
        }
        void SetOnSlope()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetOnSlope", 0)
            UE_CALL_FUNCTION()
        }
        void SetOnFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetOnFire", 0)
            UE_CALL_FUNCTION()
        }
        void SetMoveGoal(FVector InGoal, bool bNavReachable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetMoveGoal", 13)
            UE_COPY_VECTOR(InGoal, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNavReachable, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetJumpSplineData(FNPC_JumpSplineData& InData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetJumpSplineData", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InData, FNPC_JumpSplineData, 0x0)
        }
        void SetJumpSpline(ANPC_Spline* InSplinePtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetJumpSpline", 8)
            UE_COPY_PROPERTY_CUSTOM(InSplinePtr, ANPC_Spline*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInvincibility(bool InIsInvincible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetInvincibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsInvincible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForcedPerceptionTarget(AActor* InTargetPtr, ENPC_TargetAwareState InTAS, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetForcedPerceptionTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTAS, ENPC_TargetAwareState, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFleeTargetPos(FVector InPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetFleeTargetPos", 12)
            UE_COPY_VECTOR(InPos, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFireExtinguished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetFireExtinguished", 0)
            UE_CALL_FUNCTION()
        }
        void SetFinisherTagFilter(FGameplayTag InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetFinisherTagFilter", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCustomPauseExitConditions(bool bCleanupWhenAlert, bool CleanupWhenAttack, AActor* TargetToAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetCustomPauseExitConditions", 16)
            UE_COPY_PROPERTY_CUSTOM(bCleanupWhenAlert, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CleanupWhenAttack, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(TargetToAllow, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCrouching()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetCrouching", 0)
            UE_CALL_FUNCTION()
        }
        void SetCrouchContextFlag(ENPC_CrouchContext CrouchContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetCrouchContextFlag", 1)
            UE_COPY_PROPERTY_CUSTOM(CrouchContext, ENPC_CrouchContext, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetCharred", 0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterRootMotionScale(float RootMotionScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetCharacterRootMotionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(RootMotionScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlackboardKey(EEnemy_BBKey InKey, bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetBlackboardKey", 2)
            UE_COPY_PROPERTY_CUSTOM(InKey, EEnemy_BBKey, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetBlackboardFloat(FName& InBBName, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetBlackboardFloat", 12)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBBName, FName, 0x0)
        }
        void SetBlackboardBool(FName& InBBName, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetBlackboardBool", 9)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBBName, FName, 0x0)
        }
        void SetBlackboard(UBlackboardComponent* pBlackboardComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetBlackboard", 8)
            UE_COPY_PROPERTY_CUSTOM(pBlackboardComp, UBlackboardComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackCustomFlag(bool FlagIsSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAttackCustomFlag", 1)
            UE_COPY_PROPERTY_CUSTOM(FlagIsSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimState(EEnemyAIAnimState InAnimState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAnimState", 1)
            UE_COPY_PROPERTY_CUSTOM(InAnimState, EEnemyAIAnimState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimSpawnState(ENPC_SpawnState InSpawnState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAnimSpawnState", 1)
            UE_COPY_PROPERTY_CUSTOM(InSpawnState, ENPC_SpawnState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimMainState(EEnemy_AnimMainState InAnimState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAnimMainState", 1)
            UE_COPY_PROPERTY_CUSTOM(InAnimState, EEnemy_AnimMainState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActionParams(FNPC_ActionParams InParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetActionParams", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InParams.ActorPtr, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InParams.Loc, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, InParams.TagContainer, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetAction(EEnemyAIAction InAction, bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAbilityScratchpadVelocity(FVector InVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAbilityScratchpadVelocity", 12)
            UE_COPY_VECTOR(InVelocity, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAbilityActive(EEnemy_Ability InState, bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:SetAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InState, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        int32 PickRandomPath(AAIController* AIOwner, TArray<FVector> Targets, float TopPercent, TEnumAsByte<EPathExistanceQueryType::Type> PathQueryType, TSubclassOf<UNavigationQueryFilter> FilterClass, bool AllowPartialPaths, FVector& outTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:PickRandomPath", 60)
            UE_COPY_PROPERTY_CUSTOM(AIOwner, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Targets, TArray<FVector>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TopPercent, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PathQueryType, TEnumAsByte<EPathExistanceQueryType::Type>, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AllowPartialPaths, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outTarget, FVector, 0x2C)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x38)
        }
        bool PathExists(AAIController* AIOwner, FVector Target, TEnumAsByte<EPathExistanceQueryType::Type> PathQueryType, TSubclassOf<UNavigationQueryFilter> FilterClass, bool AllowPartialPaths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:PathExists", 34)
            UE_COPY_PROPERTY_CUSTOM(AIOwner, AAIController*, 0x0)
            UE_COPY_VECTOR(Target, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PathQueryType, TEnumAsByte<EPathExistanceQueryType::Type>, 0x14)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AllowPartialPaths, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        void ParryEvent(EEnemy_ParryButtonPressed InButtonPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ParryEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(InButtonPressed, EEnemy_ParryButtonPressed, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStationOnFinishedExit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnStationOnFinishedExit", 0)
            UE_CALL_FUNCTION()
        }
        void OnStationOnFinishedEnter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnStationOnFinishedEnter", 0)
            UE_CALL_FUNCTION()
        }
        void OnReactionReceived(FQueueReactionParams& ReactionParams, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnReactionReceived", 128)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x78)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReactionParams, FQueueReactionParams, 0x0)
        }
        void OnReactionQueued(UAblReactionData* ReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnReactionQueued", 16)
            UE_COPY_PROPERTY_CUSTOM(ReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnReactionEnd(UAblReactionData* ReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnReactionEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(ReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMovementModeChange(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnMovementModeChange", 10)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PreviousCustomMode, uint8, 0x9)
            UE_CALL_FUNCTION()
        }
        void OnLoadComplete(AActor* LoadedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFullRagdollStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnFullRagdollStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnFullRagdollEndEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnFullRagdollEndEvent", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitAliveVolume(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnExitAliveVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnterKillVolume(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnEnterKillVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDestroyed(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:OnDestroyed", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NPCRemoveFromManager(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:NPCRemoveFromManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NPCAddToManager(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:NPCAddToManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool NeedsStayInVolumeConstrain(FVector& InLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:NeedsStayInVolumeConstrain", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLoc, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool MoveToOnFire(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:MoveToOnFire", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool MoveToLocation(FVector Loc, UCurveFloat* CurveFloatPtr, float InterpSpeed, float DeltaTime, bool bStopOnOverlap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:MoveToLocation", 34)
            UE_COPY_VECTOR(Loc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurveFloatPtr, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bStopOnOverlap, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        TEnumAsByte<EPathFollowingRequestResult::Type> MoveTo(FVector Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, TSubclassOf<UNavigationQueryFilter> FilterClass, bool bAllowPartialPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:MoveTo", 34)
            UE_COPY_VECTOR(Dest, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AcceptanceRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bStopOnOverlap, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUsePathfinding, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bProjectDestinationToNavigation, bool, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bCanStrafe, bool, 0x13)
            UE_COPY_PROPERTY_CUSTOM(FilterClass, TSubclassOf<UNavigationQueryFilter>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAllowPartialPath, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingRequestResult::Type>, 0x21)
        }
        void Kill()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:Kill", 0)
            UE_CALL_FUNCTION()
        }
        void K2_SetTargetableByPlayer(bool bTargetableByPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:K2_SetTargetableByPlayer", 1)
            UE_COPY_PROPERTY_CUSTOM(bTargetableByPlayer, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void JumpSplineStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:JumpSplineStart", 0)
            UE_CALL_FUNCTION()
        }
        bool IsVulnerable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsVulnerable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTargetSightedEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsTargetSightedEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSwimming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsSwimming", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStationary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsStationary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpawnFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsSpawnFinished", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsReactionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsReactionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOnStairs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsOnStairs", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOnSlope()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsOnSlope", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOnFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsOnFire", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNearDeathKneeling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsNearDeathKneeling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMoveDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsMoveDone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsJumpSplineDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsJumpSplineDone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInvincible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsInvincible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInStealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsInStealth", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInStation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsInStation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInjured()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsInjured", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFlying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsFlying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsDead", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCrouching()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsCrouching", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsCompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsCharred", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBlind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsBlind", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActionDone(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsActionDone", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsActionActive(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsActionActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsAbilityVulnerable(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsAbilityVulnerable", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsAbilitySupported(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsAbilitySupported", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsAbilityActive(EEnemy_Ability InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:IsAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InState, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        FGameplayTagContainer InsertIATagsToSpawnData(ENPC_Spawn InSpawnType, FGameplayTagContainer InTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InsertIATagsToSpawnData", 72)
            UE_COPY_PROPERTY_CUSTOM(InSpawnType, ENPC_Spawn, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InTagContainer.GameplayTags, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InTagContainer.ParentTags, 0x8, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x28)
        }
        void InitTreeWait(FGameplayTag& TreeTag, TArray<EEnemy_Ability>& InAbilityList, float Timeout, EEnemy_InitTreeTimeoutAction TimeoutAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InitTreeWait", 29)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TimeoutAction, EEnemy_InitTreeTimeoutAction, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TreeTag, FGameplayTag, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InAbilityList, TArray<EEnemy_Ability>, 0x8)
        }
        void InitTetheredLoc(float InTetherDist, FVector& InStartVec, bool bUseStartVec, float InMaxAngle, int32 InDivisions, bool bInApplyTether, ENPC_Tether InTetherType, float randomDistFloor, float randomDistCeiling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InitTetheredLoc", 40)
            UE_COPY_PROPERTY_CUSTOM(InTetherDist, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseStartVec, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMaxAngle, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InDivisions, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bInApplyTether, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InTetherType, ENPC_Tether, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(randomDistFloor, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(randomDistCeiling, float, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStartVec, FVector, 0x4)
        }
        bool InitMoveToOnFire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InitMoveToOnFire", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InitMoveToLocation(FVector DestinationLoc, float Timeout, ENPC_Mobility InMobility, bool bOverrideMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InitMoveToLocation", 19)
            UE_COPY_VECTOR(DestinationLoc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InMobility, ENPC_Mobility, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bOverrideMobility, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x12)
        }
        bool InitMoveToFleePos(FVector InPos, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InitMoveToFleePos", 17)
            UE_COPY_VECTOR(InPos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void InitMoveData(ENPC_MoveDataState InState, AActor* TargetPtr, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:InitMoveData", 20)
            UE_COPY_PROPERTY_CUSTOM(InState, ENPC_MoveDataState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetPtr, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x10)
            UE_CALL_FUNCTION()
        }
        bool HasSightedTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:HasSightedTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasFinisherWithRunningRequirementsMet(AActor* Attacker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:HasFinisherWithRunningRequirementsMet", 9)
            UE_COPY_PROPERTY_CUSTOM(Attacker, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetYaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetYaw", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetWanderStartLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetWanderStartLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetTreeWaitResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetTreeWaitResult", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetTetheredLoc(float InDist, FVector& InStartVec, bool bUseStartVec, float InMaxAngle, int32 InDivisions, bool bInApplyTether, ENPC_Tether InTetherType, float randomDistFloor, float randomDistCeiling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetTetheredLoc", 52)
            UE_COPY_PROPERTY_CUSTOM(InDist, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseStartVec, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMaxAngle, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InDivisions, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bInApplyTether, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InTetherType, ENPC_Tether, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(randomDistFloor, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(randomDistCeiling, float, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStartVec, FVector, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x28)
        }
        EEnemy_TargetType GetTargetType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetTargetType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_TargetType, 0x0)
        }
        float GetTargetLookatApha()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetTargetLookatApha", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AActor* GetTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetSpeedScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetSpeedScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSpeedChooserScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetSpeedChooserScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ENPC_SidekickUpdateState GetSidekickUpdateState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetSidekickUpdateState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_SidekickUpdateState, 0x0)
        }
        float GetScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TSubclassOf<UAblAbility> GetPlayerCriticalFinisherAbility(FGameplayTagContainer& MunitionsTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetPlayerCriticalFinisherAbility", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionsTags, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, 0x20)
        }
        TSubclassOf<UAblAbility> GetPlayerCriticalDamageAbility(FGameplayTagContainer& MunitionsTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetPlayerCriticalDamageAbility", 40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionsTags, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, 0x20)
        }
        bool GetPerceptionSuspended()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetPerceptionSuspended", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetPerceptionEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetPerceptionEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ENPC_Mobility GetOverrideMobility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetOverrideMobility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_Mobility, 0x0)
        }
        bool GetOnGround()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetOnGround", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UNPC_AnimInstance* GetNPCAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetNPCAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNPC_AnimInstance*, 0x0)
        }
        FVector GetMyLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMyLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetMyGroundLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMyGroundLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetMoveToLocationSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMoveToLocationSuccess", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<EPathFollowingRequestResult::Type> GetMoveToLocationResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMoveToLocationResult", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPathFollowingRequestResult::Type>, 0x0)
        }
        float GetMoveTolerance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMoveTolerance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetMoveToDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMoveToDone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetMoveDataSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMoveDataSuccess", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ENPC_Mobility GetMobility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMobility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_Mobility, 0x0)
        }
        USkeletalMeshComponent* GetMeshComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetMeshComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshComponent*, 0x0)
        }
        ENPC_TargetAwareState GetKilledTAS()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetKilledTAS", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_TargetAwareState, 0x0)
        }
        AActor* GetForcedPerceptionTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetForcedPerceptionTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetFleeTargetPos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetFleeTargetPos", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetFleeDistLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetFleeDistLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        EEnemyAIAction GetChainedAction(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetChainedAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIAction, 0x1)
        }
        float GetCapsuleRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetCapsuleRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCapsuleHalfHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetCapsuleHalfHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetAUXRecoverLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAUXRecoverLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        EEnemyAIAnimState GetAnimState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAnimState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIAnimState, 0x0)
        }
        ENPC_SpawnState GetAnimSpawnState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAnimSpawnState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_SpawnState, 0x0)
        }
        EEnemy_AnimMainState GetAnimMainState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAnimMainState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_AnimMainState, 0x0)
        }
        UAnimInstance* GetAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x0)
        }
        EEnemy_Ability GetActiveAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetActiveAbility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_Ability, 0x0)
        }
        bool GetAction(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        UNPC_AbilityTaskScratchPad* GetAbilityScratchpad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:GetAbilityScratchpad", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNPC_AbilityTaskScratchPad*, 0x0)
        }
        void ForcePerceptionUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ForcePerceptionUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void FinishReactionParrySuccessTimeDilation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:FinishReactionParrySuccessTimeDilation", 0)
            UE_CALL_FUNCTION()
        }
        FVector FindValidLocation(FVector InPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:FindValidLocation", 24)
            UE_COPY_VECTOR(InPos, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        bool ExecuteAbility(TSubclassOf<UAblAbility> InAbilityPtr, ENPC_AbilityChannel InChannel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ExecuteAbility", 10)
            UE_COPY_PROPERTY_CUSTOM(InAbilityPtr, TSubclassOf<UAblAbility>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel, ENPC_AbilityChannel, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void EnterTree(FGameplayTag& TreeTag, bool InAbortMove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:EnterTree", 9)
            UE_COPY_PROPERTY_CUSTOM(InAbortMove, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TreeTag, FGameplayTag, 0x0)
        }
        void EndCustomPause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:EndCustomPause", 0)
            UE_CALL_FUNCTION()
        }
        void EnablePerception(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:EnablePerception", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableAbilityChannel(ENPC_AbilityChannel InChannel, bool bInEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:EnableAbilityChannel", 2)
            UE_COPY_PROPERTY_CUSTOM(InChannel, ENPC_AbilityChannel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInEnable, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        bool CriticalFinisherAllowTimeDilation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:CriticalFinisherAllowTimeDilation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FNPC_NavPath CreateNavPath(AAIController* InControllerPtr, FVector& InStartLoc, FVector& InEndLoc, float InToleranceRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:CreateNavPath", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Component")
            UE_COPY_PROPERTY_CUSTOM(InControllerPtr, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InToleranceRadius, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStartLoc, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(InEndLoc, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(FNPC_NavPath, 0x28)
        }
        void ClearStealthContext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ClearStealthContext", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCrouchContextFlag(ENPC_CrouchContext CrouchContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ClearCrouchContextFlag", 1)
            UE_COPY_PROPERTY_CUSTOM(CrouchContext, ENPC_CrouchContext, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChainAction(EEnemyAIAction ChainFromAction, EEnemyAIAction ChainToAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ChainAction", 2)
            UE_COPY_PROPERTY_CUSTOM(ChainFromAction, EEnemyAIAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChainToAction, EEnemyAIAction, 0x1)
            UE_CALL_FUNCTION()
        }
        float CalcFleeMoveToLocationTime(FVector InDestination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:CalcFleeMoveToLocationTime", 16)
            UE_COPY_VECTOR(InDestination, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        void BroadcastNPC_AnimEvent(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:BroadcastNPC_AnimEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* AttemptToFindUniqueOwnerForFollower_SoftPtr(TSoftClassPtr<ANPC_Character> OwnerClass, ANPC_Character* InFollower, float FindDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:AttemptToFindUniqueOwnerForFollower_SoftPtr", 64)
            UE_COPY_PROPERTY_CUSTOM(OwnerClass, TSoftClassPtr<ANPC_Character>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFollower, ANPC_Character*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FindDistance, float, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x38)
        }
        AActor* AttemptToFindUniqueOwnerForFollower(TSubclassOf<ANPC_Character> OwnerClass, ANPC_Character* InFollower, float FindDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:AttemptToFindUniqueOwnerForFollower", 32)
            UE_COPY_PROPERTY_CUSTOM(OwnerClass, TSubclassOf<ANPC_Character>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFollower, ANPC_Character*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FindDistance, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
        AActor* AttemptToFindPackOwnerForFollower(ANPC_Character* InFollower, float FindDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:AttemptToFindPackOwnerForFollower", 24)
            UE_COPY_PROPERTY_CUSTOM(InFollower, ANPC_Character*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FindDistance, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x10)
        }
        void ActionUpdate(EEnemyAIAction InAction, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:ActionUpdate", 8)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void AbortAction(EEnemyAIAction InAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Component:AbortAction", 1)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
