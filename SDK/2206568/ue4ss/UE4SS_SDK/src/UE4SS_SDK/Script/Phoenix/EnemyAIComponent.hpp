#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/AttackCollisionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClimbSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/EActor_LoadDBProcessingType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEEnemyAISizeCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AbilityEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackLocSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackResetSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackUpdateState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackingState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ProtegoLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_HitDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_QBUpdate.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetAwareState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyEvadeData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyGameEventData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyVulnerableData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AccuracyData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AlertData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ApparateData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ApparateToData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackLocUpdateData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_EnergyData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_IdleBreak.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_IdleData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_MeleeAttackOverlapData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_MoveStopData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_NextDecisionWait.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_NextMoveWait.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_Shuffle.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ShuffleData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_Taunt.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TurnInPlaceData.hpp>
#include <UE4SS_SDK/Script/Phoenix/LadderSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialParameterSetter.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Component.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_GameChangerState.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_PerceptionInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_ShowUI.hpp>
#include <UE4SS_SDK/Script/Phoenix/RipApartFinisherData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SlideSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/VaultSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AEnemyAIWeapon;
    class ANPC_Character;
    class APathNode;
    class ASpellCasterTool;
    class ASpellTool;
    class UAblAbility;
    class UAblReactionComponent;
    class UAblReactionData;
    class UBehaviorTree;
    class UCurveFloat;
    class UEnemyAIAttackData;
    class UEnemyAIPathCheckPropertyData;
    class UEnemyAISpawnData;
    class UEnemyCorruptionData;
    class UEnemyHiddenTeleportAttackComponent;
    class UEnemy_AnimInstance;
    class UEnemy_AttackComponent;
    class UEnemy_InstanceQBUpdateData;
    class UEnemy_QBUpdateData;
    class UEnemy_TargetSenseAsset;
    class UEnemy_WeaponComponent;
    class UInteractionArchitectAsset;
    class ULadderNavLinkComponent;
    class USlideNavLinkComponent;
    class USpellToolRecord;

    // Super Size: 0x1F10
    // Size: 0x3970 (unaligned: 0x3970, alignment: 0x10)
    class RC_UE4SS_SDK_API UEnemyAIComponent : public WSDK::UNPC_Component
    {
    public:
        // Properties.
        bool m_damageDestructables{}; // 0x1F10
        uint8 padding_1[0x3]{}; // 0x1F11
        float MoveMaxAngle{}; // 0x1F14
        float MaxAngleFromCamera{}; // 0x1F18
        float TooCloseToTargetDist{}; // 0x1F1C
        bool bImmuneToCCIncapacition{}; // 0x1F20
        uint8 padding_2[0x7]{}; // 0x1F21
        FRipApartFinisherData RipApartFinisherData{}; // 0x1F28
        float ProximityAttackDist{}; // 0x1F38
        float ProximityMoveDist{}; // 0x1F3C
        float ProximityAttackDistCooldown{}; // 0x1F40
        float ProximityAttackMinTimeSinceLastAttack{}; // 0x1F44
        float CounterAttackWindow{}; // 0x1F48
        float CounterAttackCooldown{}; // 0x1F4C
        bool bAttackDisable{}; // 0x1F50
        bool bAttackWithoutRestrictions{}; // 0x1F51
        bool bAlwaysMyTurn{}; // 0x1F52
        bool bNoAttackExecuteCooldown{}; // 0x1F53
        bool bNoAttackSelectCooldown{}; // 0x1F54
        bool bAlwaysInRange{}; // 0x1F55
        bool bAlwaysAccurate{}; // 0x1F56
        bool bAllAttacksRequireTickets{}; // 0x1F57
        bool bStationaryAttackAllowedOutOfRange{}; // 0x1F58
        bool bAttackExitAsSoonAsFired{}; // 0x1F59
        bool bIgnoreCorridors{}; // 0x1F5A
        uint8 padding_3[0x1]{}; // 0x1F5B
        FEnemy_AttackLocUpdateData AttackLocUpdateData{}; // 0x1F5C
        UBehaviorTree* AttackSplitBehaviorTree{}; // 0x1F60
        UBehaviorTree* AttackCounterBehaviorTree{}; // 0x1F68
        float RetaliatePauseTicketRecoverTime{}; // 0x1F70
        float TeammateLOSCorridorHalfWidth{}; // 0x1F74
        float TeammateLOSUpdateInterval{}; // 0x1F78
        bool TeammateLOSRequireForNPCAttack{}; // 0x1F7C
        bool bAbruptDestinationChangeCheck{}; // 0x1F7D
        uint8 padding_4[0x2]{}; // 0x1F7E
        float AbruptDestinationChangeAngle{}; // 0x1F80
        float CombatLocSearchAngleWidth{}; // 0x1F84
        float CombatFootprintSize{}; // 0x1F88
        uint8 padding_5[0x4]{}; // 0x1F8C
        TArray<UEnemy_QBUpdateData*> QBUpdateData{}; // 0x1F90
        TArray<UEnemy_InstanceQBUpdateData*> QBInstanceUpdateData{}; // 0x1FA0
        uint8 padding_6[0x8]{}; // 0x1FB0
        UEnemyAIPathCheckPropertyData* PathCheckPtr{}; // 0x1FB8
        EEEnemyAISizeCategory SizeCategory{}; // 0x1FC0
        uint8 padding_7[0x3]{}; // 0x1FC1
        float RotationRate{}; // 0x1FC4
        uint8 padding_8[0x8]{}; // 0x1FC8
        FEnemy_TurnInPlaceData TurnInPlaceData{}; // 0x1FD0
        bool bEnableEnergyDrain{}; // 0x2008
        uint8 padding_9[0x7]{}; // 0x2009
        TArray<FEnemy_EnergyData> EnergyDataList{}; // 0x2010
        bool bEnableBreaks{}; // 0x2020
        uint8 padding_10[0x3]{}; // 0x2021
        float BreakChance{}; // 0x2024
        float BreakIntervalBetween{}; // 0x2028
        bool bEnableBreakIntervalDecay{}; // 0x202C
        uint8 padding_11[0x3]{}; // 0x202D
        float BreakIntervalBetweenDeviation{}; // 0x2030
        float BreakDuration{}; // 0x2034
        float BreakDurationDeviation{}; // 0x2038
        uint8 padding_12[0x4]{}; // 0x203C
        TSubclassOf<UAblAbility> BecomeAlertAbility{}; // 0x2040
        TSubclassOf<UAblAbility> AlertFaceAbility{}; // 0x2048
        TSubclassOf<UAblAbility> AlertWaitAbility{}; // 0x2050
        TSubclassOf<UAblAbility> LoseAlertAbility{}; // 0x2058
        TSubclassOf<UAblAbility> BecomeAwareAbility{}; // 0x2060
        TSubclassOf<UAblAbility> LoseAwareAbility{}; // 0x2068
        TSubclassOf<UAblAbility> TurnInPlaceAbility{}; // 0x2070
        TSubclassOf<UAblAbility> IdleBreakAbility{}; // 0x2078
        TSubclassOf<UAblAbility> ShuffleAbility{}; // 0x2080
        TSubclassOf<UAblAbility> TauntAbility{}; // 0x2088
        TSubclassOf<UAblAbility> ApparateOutAbility{}; // 0x2090
        TSubclassOf<UAblAbility> ApparateWaitAbility{}; // 0x2098
        TSubclassOf<UAblAbility> ApparateInAbility{}; // 0x20A0
        TSubclassOf<UAblAbility> WeaponEquipAbility{}; // 0x20A8
        TSubclassOf<UAblAbility> WeaponStoreAbility{}; // 0x20B0
        TSubclassOf<UAblAbility> WeaponPickupAbility{}; // 0x20B8
        TSubclassOf<UAblAbility> WeaponLostAbility{}; // 0x20C0
        TSubclassOf<UAblAbility> WeaponRecoveredAbility{}; // 0x20C8
        TSubclassOf<UAblAbility> JumpDownAbility{}; // 0x20D0
        TSubclassOf<UAblAbility> JumpStraightAbility{}; // 0x20D8
        TSubclassOf<UAblAbility> JumpSoftLandAbility{}; // 0x20E0
        TSubclassOf<UAblAbility> JumpLandPT{}; // 0x20E8
        TSubclassOf<UAblAbility> DeathTauntAbility{}; // 0x20F0
        TSubclassOf<UAblAbility> FlourishAbility{}; // 0x20F8
        TSubclassOf<UAblAbility> FlyingAbility{}; // 0x2100
        TSubclassOf<UAblAbility> StartDrainedAbility{}; // 0x2108
        TSubclassOf<UAblAbility> DrainedAbility{}; // 0x2110
        TSubclassOf<UAblAbility> StopDrainedAbility{}; // 0x2118
        TSubclassOf<UAblAbility> InvestigateStartAbility{}; // 0x2120
        TSubclassOf<UAblAbility> InvestigateMoveAbility{}; // 0x2128
        TSubclassOf<UAblAbility> InvestigateIdleAbility{}; // 0x2130
        TSubclassOf<UAblAbility> InvestigateStopAbility{}; // 0x2138
        TSubclassOf<UAblAbility> ReflectionIdleAbility{}; // 0x2140
        ENPC_TargetAwareState ForceTargetAwareState{}; // 0x2148
        uint8 padding_13[0x3]{}; // 0x2149
        float ForceTargetAwareStateTimer{}; // 0x214C
        bool bTASForceIntoAttack{}; // 0x2150
        bool bTASEnable{}; // 0x2151
        bool bPlayBecomeAware{}; // 0x2152
        uint8 padding_14[0x1]{}; // 0x2153
        float PlayBecomeAwareChance{}; // 0x2154
        float TeammatesPlayBecomeAwareChance{}; // 0x2158
        bool bPlayLoseAware{}; // 0x215C
        bool bSetDesiredDirectionInAlertFace{}; // 0x215D
        bool bAllowAwareTurnAround{}; // 0x215E
        uint8 padding_15[0x1]{}; // 0x215F
        FClimbSettings ClimbSettings{}; // 0x2160
        FLadderSettings LadderSettings{}; // 0x2190
        FSlideSettings SlideSettings{}; // 0x2238
        FVaultSettings VaultSettings{}; // 0x2278
        bool bRequireStationaryForIdleChance{}; // 0x2298
        uint8 padding_16[0x7]{}; // 0x2299
        FEnemy_IdleData IdleData{}; // 0x22A0
        TArray<FEnemy_NextDecisionWait> NextDecisionWaitList{}; // 0x2300
        TArray<FEnemy_NextMoveWait> NextMoveWaitList{}; // 0x2310
        TArray<FEnemy_MoveStopData> MoveStopDataList{}; // 0x2320
        bool bUseCreatureMoveToStopPrediction{}; // 0x2330
        bool bUseCreatureMoveToStopBranching{}; // 0x2331
        bool bUpdateMobilityInBecomeOrLoseAware{}; // 0x2332
        ENPC_Mobility MobilityForAlarmedInvestigate{}; // 0x2333
        uint8 padding_17[0x4]{}; // 0x2334
        FEnemy_IdleData TauntData{}; // 0x2338
        TArray<FEnemy_Taunt> TauntList{}; // 0x2398
        FEnemy_IdleData IdleBreakData{}; // 0x23A8
        TArray<FEnemy_IdleBreak> IdleBreakList{}; // 0x2408
        FEnemy_ShuffleData ShuffleIdleData{}; // 0x2418
        FEnemy_IdleData ShuffleData{}; // 0x2480
        int32 ShuffleSupportedDirections{}; // 0x24E0
        int32 ShuffleDistance{}; // 0x24E4
        TArray<FEnemy_Shuffle> ShuffleList{}; // 0x24E8
        bool bAllowShuffleWhenTooClose{}; // 0x24F8
        bool bAllowShuffleWithoutWeapon{}; // 0x24F9
        uint8 padding_18[0x2]{}; // 0x24FA
        float EvadeBeingTargetedThreshold{}; // 0x24FC
        int32 ChanceToEvade{}; // 0x2500
        uint8 padding_19[0x4]{}; // 0x2504
        TArray<FEnemyEvadeData> EnemyEvadeData{}; // 0x2508
        bool bFavorEvade{}; // 0x2518
        uint8 padding_20[0x3]{}; // 0x2519
        float HealAmountPerEvent{}; // 0x251C
        TArray<TSubclassOf<AEnemyAIWeapon>> ProtegoRequiredWeaponList{}; // 0x2520
        EEnemy_ProtegoLevel ProtegoDefenseLevel{}; // 0x2530
        uint8 padding_21[0x3]{}; // 0x2531
        int32 ChanceToProtego{}; // 0x2534
        int32 ChanceToProtegoLightAttack{}; // 0x2538
        int32 ChanceToProtegoMediumAttack{}; // 0x253C
        int32 ChanceToProtegoHeavyAttack{}; // 0x2540
        int32 ProtegoDeflectedAttack{}; // 0x2544
        int32 BlockAttack{}; // 0x2548
        int32 DeflectBackAttack{}; // 0x254C
        int32 DeflectToTarget{}; // 0x2550
        float ProtegoDeflectionTimeOut{}; // 0x2554
        float DeflectedAttackTimeOut{}; // 0x2558
        bool bPowerupEligible{}; // 0x255C
        uint8 padding_22[0x3]{}; // 0x255D
        float PowerupTimeout{}; // 0x2560
        uint8 padding_23[0x4]{}; // 0x2564
        TArray<FEnemyVulnerableData> EnemyStrengthData{}; // 0x2568
        TArray<FEnemyVulnerableData> EnemyWeaknessData{}; // 0x2578
        TArray<FEnemyVulnerableData> EnemyAttackStrengthData{}; // 0x2588
        TArray<FEnemyVulnerableData> EnemyAttackWeaknessData{}; // 0x2598
        TArray<FEnemyGameEventData> EnemyGameEventData{}; // 0x25A8
        UInteractionArchitectAsset* GameEvenetInteractionArchitectAssetPtr{}; // 0x25B8
        bool bBuffAllowHealth{}; // 0x25C0
        bool bBuffAllowWeapon{}; // 0x25C1
        uint8 padding_24[0x2]{}; // 0x25C2
        float DisarmRespawnTime{}; // 0x25C4
        USpellToolRecord* ProtegoAttackPtr{}; // 0x25C8
        TSubclassOf<UAblAbility> ProtegoAbilityPtr{}; // 0x25D0
        TSubclassOf<UAblAbility> ProtegoStartupAbilityPtr{}; // 0x25D8
        bool bProtegoAdditive{}; // 0x25E0
        uint8 padding_25[0x3]{}; // 0x25E1
        FName ProtegoChannelName{}; // 0x25E4
        uint8 padding_26[0x4]{}; // 0x25EC
        UInteractionArchitectAsset* ProtegoInteractionArchitectAssetPtr{}; // 0x25F0
        float ProtegoHoldTimeout{}; // 0x25F8
        bool bProtegoPlayDeflection{}; // 0x25FC
        bool bProtegoShowShieldPulseWhenHit{}; // 0x25FD
        bool bProtegoShowOnOffShieldEffects{}; // 0x25FE
        bool bAllowProtegoToInterrupAttack{}; // 0x25FF
        bool bAllowProtegoToInterrupReactions{}; // 0x2600
        uint8 padding_27[0x3]{}; // 0x2601
        int32 ProtegoDeflectionChance{}; // 0x2604
        uint8 padding_28[0x1]{}; // 0x2608
        bool bOnlyUseDOTReactionForCrucio{}; // 0x2609
        uint8 padding_29[0xE]{}; // 0x260A
        USpellToolRecord* LumosPtr{}; // 0x2618
        TSubclassOf<UAblAbility> LumosAbilityPtr{}; // 0x2620
        bool bLumosAdditive{}; // 0x2628
        uint8 padding_30[0x3]{}; // 0x2629
        FName LumosChannelName{}; // 0x262C
        bool bCanApparateIfUnreachableLoc{}; // 0x2634
        bool bCanApparateToMove{}; // 0x2635
        bool bCanApparateToRecoverWeapon{}; // 0x2636
        bool bApparateUsingFixedTime{}; // 0x2637
        float ApparateSpeed{}; // 0x2638
        float ApparateFixedTime{}; // 0x263C
        TArray<FEnemy_ApparateData> ApparateData{}; // 0x2640
        UEnemy_TargetSenseAsset* LeaderTargetSenseAsset{}; // 0x2650
        UEnemy_TargetSenseAsset* CompanionTargetSenseAsset{}; // 0x2658
        float CompanionPerceptionMinTimeSincePlayerAttacked{}; // 0x2660
        uint8 padding_31[0x4]{}; // 0x2664
        TSoftClassPtr<AActor> BabyNPCClass{}; // 0x2668
        FString BabySpawnObjectName{}; // 0x2690
        FEnemy_AccuracyData Accuracy{}; // 0x26A0
        uint8 padding_32[0x48]{}; // 0x26D0
        bool bAllowTooCloseCounterAttack{}; // 0x2718
        bool bAllowCreateAggroHideTrigger{}; // 0x2719
        bool bAllowApparateMoveWithInvalidMoveLoc{}; // 0x271A
        uint8 padding_33[0x1]{}; // 0x271B
        float TeleportMoveRangeOffset{}; // 0x271C
        float TeleportMoveStuckRangeOffset{}; // 0x2720
        float DamageBuffMultiplier{}; // 0x2724
        bool m_onGround{}; // 0x2728
        bool m_lastOnGround{}; // 0x2729
        bool bSpawnSpellCaster{}; // 0x272A
        bool bSpawnProtegoCaster{}; // 0x272B
        FName SpellCasterSocket{}; // 0x272C
        uint8 padding_34[0x4]{}; // 0x2734
        TSubclassOf<AActor> SpellCasterClass{}; // 0x2738
        FMulticastScriptDelegate m_attackBeginDelegate{}; // 0x2740
        FMulticastScriptDelegate m_attackEndDelegate{}; // 0x2750
        FMulticastScriptDelegate m_spawnEndDelegate{}; // 0x2760
        FMulticastScriptDelegate m_actorHitDelegate{}; // 0x2770
        FMulticastScriptDelegate m_onDeathDelegate{}; // 0x2780
        FMulticastScriptDelegate OnDeadDelegate{}; // 0x2790
        FMulticastScriptDelegate m_onSpawnFinishedDelegate{}; // 0x27A0
        FMulticastScriptDelegate m_weaponsLoadedDelegate{}; // 0x27B0
        FMulticastScriptDelegate m_arrivedDelegate{}; // 0x27C0
        uint8 padding_35[0x28]{}; // 0x27D0
        FMulticastScriptDelegate OnThreatChangedDelegate{}; // 0x27F8
        FMulticastScriptDelegate m_onAlertStateChangedDelegate{}; // 0x2808
        uint8 padding_36[0x18]{}; // 0x2818
        UEnemyHiddenTeleportAttackComponent* HiddenTeleportAttackComp{}; // 0x2830
        uint8 padding_37[0x8]{}; // 0x2838
        FMulticastScriptDelegate m_onAlertSenseChangedDelegate{}; // 0x2840
        FMulticastScriptDelegate m_FOnDodgeDelegate{}; // 0x2850
        float KeepAwayFromTargetDist{}; // 0x2860
        bool bUseFootMatching{}; // 0x2864
        bool bApparateAfterReactions{}; // 0x2865
        uint8 padding_38[0x2]{}; // 0x2866
        FEnemy_ApparateToData ApparateAfterReactionsData{}; // 0x2868
        uint8 padding_39[0x10]{}; // 0x2890
        UEnemyCorruptionData* AggroCorruption{}; // 0x28A0
        UEnemyCorruptionData* AggroCorruptionInstance{}; // 0x28A8
        FMaterialParameterSetter Corruption{}; // 0x28B0
        uint8 padding_40[0xE0]{}; // 0x2948
        FGameplayTagContainer EscapeExceptionTags{}; // 0x2A28
        uint8 padding_41[0x300]{}; // 0x2A48
        ANPC_Character* GameChangerForm{}; // 0x2D48
        uint8 padding_42[0x18]{}; // 0x2D50
        AActor* CustTargetPtr{}; // 0x2D68
        uint8 padding_43[0x630]{}; // 0x2D70
        UEnemy_AttackComponent* AttackComp{}; // 0x33A0
        UEnemy_WeaponComponent* WeaponComp{}; // 0x33A8
        uint8 padding_44[0x2E0]{}; // 0x33B0
        TSubclassOf<UAblAbility> CurrentClimbAbility{}; // 0x3690
        TSubclassOf<UAblAbility> CurrentJumpToClimbAbility{}; // 0x3698
        uint8 padding_45[0x8]{}; // 0x36A0
        ULadderNavLinkComponent* CurrentLadder{}; // 0x36A8
        USlideNavLinkComponent* CurrentSlide{}; // 0x36B0
        uint8 padding_46[0x120]{}; // 0x36B8
        TSubclassOf<UAblAbility> CurrentVaultAbility{}; // 0x37D8
        uint8 padding_47[0xF8]{}; // 0x37E0
        TSubclassOf<AActor> AnimagusPreloadClass{}; // 0x38D8
        uint8 padding_48[0x1]{}; // 0x38E0
        bool bEnableAnimagusFormPreloading{}; // 0x38E1
        uint8 padding_49[0x8E]{}; // 0x38E2

        // Functions.
        bool WasAttackParried(AActor* InVictimPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:WasAttackParried", 9)
            UE_COPY_PROPERTY_CUSTOM(InVictimPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool WaitForCreatureStance(ECreatureStance InWaitForStance, bool bWaitForStationary, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:WaitForCreatureStance", 9)
            UE_COPY_PROPERTY_CUSTOM(InWaitForStance, ECreatureStance, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWaitForStationary, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool WaitForAbility(EEnemy_Ability InWaitForState, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:WaitForAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(InWaitForState, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void UpdateHealthRTPCCallback(AActor* InActor, float Delta, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:UpdateHealthRTPCCallback", 13)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        bool UpdateFollowSpline(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:UpdateFollowSpline", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void UpdateFacingToLoc(FVector Loc, UCurveFloat* CurvePtr, float InterpSpeed, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:UpdateFacingToLoc", 32)
            UE_COPY_VECTOR(Loc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurvePtr, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        void UpdateAttackLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:UpdateAttackLocation", 0)
            UE_CALL_FUNCTION()
        }
        void UnhideActiveWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:UnhideActiveWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void TrackMeleePoints(FVector& InMeleeLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:TrackMeleePoints", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMeleeLoc, FVector, 0x0)
        }
        void ThrowWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ThrowWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void TeamChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:TeamChanged", 0)
            UE_CALL_FUNCTION()
        }
        bool StoreWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StoreWeapon", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void StopWandLinkCowerDelayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StopWandLinkCowerDelayed", 0)
            UE_CALL_FUNCTION()
        }
        void StopProtegoSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StopProtegoSpell", 0)
            UE_CALL_FUNCTION()
        }
        void StopGameChanger()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StopGameChanger", 0)
            UE_CALL_FUNCTION()
        }
        void StopCastSpell(USpellToolRecord* SpellToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StopCastSpell", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartProtegoSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StartProtegoSpell", 0)
            UE_CALL_FUNCTION()
        }
        void StartGameChanger()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StartGameChanger", 0)
            UE_CALL_FUNCTION()
        }
        void StartFollowSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StartFollowSpline", 0)
            UE_CALL_FUNCTION()
        }
        bool StartAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StartAttack", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StartApparateInEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:StartApparateInEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SplineSpawnDoneEvent(AActor* InApparateActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SplineSpawnDoneEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(InApparateActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SplineSpawnArrivedEvent(AActor* InApparateActor, FVector InLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SplineSpawnArrivedEvent", 20)
            UE_COPY_PROPERTY_CUSTOM(InApparateActor, AActor*, 0x0)
            UE_COPY_VECTOR(InLoc, 0x8)
            UE_CALL_FUNCTION()
        }
        AEnemyAIWeapon* SpawnWeapon(TSubclassOf<AEnemyAIWeapon> SpawnWeaponClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SpawnWeapon", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnWeaponClass, TSubclassOf<AEnemyAIWeapon>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x8)
        }
        void SpawnLoot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SpawnLoot", 0)
            UE_CALL_FUNCTION()
        }
        AActor* SpawnChild_BP(FString& ObjectToSpawn, ENPC_Spawn InSpawnType, FString& TeamName, FTransform SpawnTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SpawnChild_BP", 104)
            UE_COPY_PROPERTY_CUSTOM(ObjectToSpawn, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSpawnType, ENPC_Spawn, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TeamName, FString, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, SpawnTransform.Rotation, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, SpawnTransform.Translation, 0x30, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, SpawnTransform.Scale3D, 0x30, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x60)
        }
        void SpawnAnimagusForm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SpawnAnimagusForm", 0)
            UE_CALL_FUNCTION()
        }
        void SetWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWanderMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetWanderMode", 0)
            UE_CALL_FUNCTION()
        }
        void SetUnblockableTags(FGameplayTagContainer& InOutTagContainer, UEnemyAIAttackData* attackDataPtr, bool bForceUnblockable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetUnblockableTags", 41)
            UE_COPY_PROPERTY_CUSTOM(attackDataPtr, UEnemyAIAttackData*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bForceUnblockable, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutTagContainer, FGameplayTagContainer, 0x0)
        }
        void SetToDie(AActor* InstigatorPtr, UInteractionArchitectAsset* InMunitionDataAssetPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetToDie", 16)
            UE_COPY_PROPERTY_CUSTOM(InstigatorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMunitionDataAssetPtr, UInteractionArchitectAsset*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTASEnabled(bool inEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetTASEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(inEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStationaryMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetStationaryMode", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpellCaster(ASpellCasterTool* InSpellCaster)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetSpellCaster", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpellCaster, ASpellCasterTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowShieldWhenHit(bool bShowWhenHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetShowShieldWhenHit", 1)
            UE_COPY_PROPERTY_CUSTOM(bShowWhenHit, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowOnOffShieldEffects(bool bShowShieldEffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetShowOnOffShieldEffects", 1)
            UE_COPY_PROPERTY_CUSTOM(bShowShieldEffects, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShieldToAcquire(AEnemyAIWeapon* InShieldPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetShieldToAcquire", 8)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShieldSpellDeflectionIfEquipped(bool bShouldDeflect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetShieldSpellDeflectionIfEquipped", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldDeflect, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShield(AEnemyAIWeapon* InShieldPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetShield", 8)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScaredMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetScaredMode", 0)
            UE_CALL_FUNCTION()
        }
        void SetResurrectedEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetResurrectedEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayProtegoDeflection(bool bPlay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetPlayProtegoDeflection", 1)
            UE_COPY_PROPERTY_CUSTOM(bPlay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPathMode(APathNode* pPathNode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetPathMode", 8)
            UE_COPY_PROPERTY_CUSTOM(pPathNode, APathNode*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetParentToActors(TArray<AActor*>& InActorList, AActor* InParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetParentToActors", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__EnemyAIComponent")
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InActorList, TArray<AActor*>, 0x0)
        }
        void SetNoAttackSelectCooldown(bool bNo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetNoAttackSelectCooldown", 1)
            UE_COPY_PROPERTY_CUSTOM(bNo, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNoAttackExecuteCooldown(bool bNo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetNoAttackExecuteCooldown", 1)
            UE_COPY_PROPERTY_CUSTOM(bNo, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNewAlertUIData(FNPC_ShowUI NewShowUI)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetNewAlertUIData", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewShowUI.bShowName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewShowUI.bShowHealthBar, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewShowUI.bShowBadge, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewShowUI.bShowCallout, 0x0, 0x3)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewShowUI.bShowDamage, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, NewShowUI.bShowPerceptionIndicator, 0x0, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENPC_ShowUIPerceptionIndicatorMode, NewShowUI.ShowPerceptionIndicatorMode, 0x0, 0x6)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewShowUI.ShowMiniMapPerceptionCone, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetInAttackWindow(bool bin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetInAttackWindow", 1)
            UE_COPY_PROPERTY_CUSTOM(bin, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreAttackCorridors(bool bIgnore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetIgnoreAttackCorridors", 1)
            UE_COPY_PROPERTY_CUSTOM(bIgnore, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameChangerState(NPC_GameChangerState InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetGameChangerState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, NPC_GameChangerState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameChangerObjectName(FString& inObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetGameChangerObjectName", 16)
            UE_COPY_PROPERTY_CUSTOM(inObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameChangerForm(ANPC_Character* inGameChangerForm)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetGameChangerForm", 8)
            UE_COPY_PROPERTY_CUSTOM(inGameChangerForm, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceIntoAttackTAS(bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetForceIntoAttackTAS", 1)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void SetDeadMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetDeadMode", 0)
            UE_CALL_FUNCTION()
        }
        void SetDeadEvent(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetDeadEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDamagedEvent(float InAmount, AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetDamagedEvent", 16)
            UE_COPY_PROPERTY_CUSTOM(InAmount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCustomAttackData(UEnemyAIAttackData* InCustAttackPtr, AActor* InCustTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetCustomAttackData", 16)
            UE_COPY_PROPERTY_CUSTOM(InCustAttackPtr, UEnemyAIAttackData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCustTarget, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCantMoveDuringAttack(bool disableMove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetCantMoveDuringAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(disableMove, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanAttack(bool canAttack)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetCanAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(canAttack, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackWithoutRestrictions(bool bInWithoutRestrictions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAttackWithoutRestrictions", 1)
            UE_COPY_PROPERTY_CUSTOM(bInWithoutRestrictions, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackMode(AActor* pTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAttackMode", 8)
            UE_COPY_PROPERTY_CUSTOM(pTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackLocation(FVector InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAttackLocation", 12)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackingState(EEnemy_AttackingState InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAttackingState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, EEnemy_AttackingState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackExitAsSoonAsFired(bool bExit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAttackExitAsSoonAsFired", 1)
            UE_COPY_PROPERTY_CUSTOM(bExit, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackCollisionType(AttackCollisionType InCollisionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAttackCollisionType", 1)
            UE_COPY_PROPERTY_CUSTOM(InCollisionType, AttackCollisionType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimagusWolfPerceivedTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAnimagusWolfPerceivedTarget", 0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysMyTurn(bool bInAlwaysMyTurn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAlwaysMyTurn", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAlwaysMyTurn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysInRange(bool bAlways)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAlwaysInRange", 1)
            UE_COPY_PROPERTY_CUSTOM(bAlways, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysAccurate(bool bAlways)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAlwaysAccurate", 1)
            UE_COPY_PROPERTY_CUSTOM(bAlways, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllowProtegoToInterruptAttack(bool bAllowProtegoInterrupt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAllowProtegoToInterruptAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllowProtegoInterrupt, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlertMode(AActor* pTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SetAlertMode", 8)
            UE_COPY_PROPERTY_CUSTOM(pTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        float SendMunitionImpact(FHitResult& HitResult, AActor* pVictim, AActor* pOriginator, UInteractionArchitectAsset* pMunitionDataAsset, FName InMunitionImpactType, FGameplayTagContainer& InMunitionTagContainer, bool bForceUnblockable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:SendMunitionImpact", 208)
            UE_COPY_PROPERTY_CUSTOM(pVictim, AActor*, 0x88)
            UE_COPY_PROPERTY_CUSTOM(pOriginator, AActor*, 0x90)
            UE_COPY_PROPERTY_CUSTOM(pMunitionDataAsset, UInteractionArchitectAsset*, 0x98)
            UE_COPY_PROPERTY_CUSTOM(InMunitionImpactType, FName, 0xA0)
            UE_COPY_PROPERTY_CUSTOM(bForceUnblockable, bool, 0xC8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTagContainer, FGameplayTagContainer, 0xA8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0xCC)
        }
        void RotateToLoc(FVector Loc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:RotateToLoc", 12)
            UE_COPY_VECTOR(Loc, 0x0)
            UE_CALL_FUNCTION()
        }
        void RotateToAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:RotateToAttack", 0)
            UE_CALL_FUNCTION()
        }
        void RespawnWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:RespawnWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void ResetDisengagedState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ResetDisengagedState", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAttack(EEnemy_AttackResetSource InResetSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ResetAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(InResetSource, EEnemy_AttackResetSource, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseWeapon(AEnemyAIWeapon* InWeaponPtr, bool bForceDestroy, bool bSetDropVel, bool bIsThrown, bool bForceDrop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ReleaseWeapon", 12)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceDestroy, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSetDropVel, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bIsThrown, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bForceDrop, bool, 0xB)
            UE_CALL_FUNCTION()
        }
        void ReleaseSpellCaster(ASpellCasterTool* InSpellCasterPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ReleaseSpellCaster", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpellCasterPtr, ASpellCasterTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseShield(AEnemyAIWeapon* InShieldPtr, bool bSetDropVel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ReleaseShield", 9)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSetDropVel, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReactionStart(UAblReactionData* ReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ReactionStart", 16)
            UE_COPY_PROPERTY_CUSTOM(ReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PublishAttackStateToBlackboard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:PublishAttackStateToBlackboard", 0)
            UE_CALL_FUNCTION()
        }
        void PreparePotentialSpawnLocations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:PreparePotentialSpawnLocations", 0)
            UE_CALL_FUNCTION()
        }
        void PreloadAnimagusForm(TSoftClassPtr<AActor> AnimalForm)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:PreloadAnimagusForm", 40)
            UE_COPY_PROPERTY_CUSTOM(AnimalForm, TSoftClassPtr<AActor>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool PreAttack(EEnemy_AttackSource InSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:PreAttack", 2)
            UE_COPY_PROPERTY_CUSTOM(InSource, EEnemy_AttackSource, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void PathNodeArrival()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:PathNodeArrival", 0)
            UE_CALL_FUNCTION()
        }
        bool OverlapMeleeCapsule(AActor* InVictim, FHitResult InHitResult, ENPC_HitDirection InForceDirection, FEnemy_MeleeAttackOverlapData& OutOverlapData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OverlapMeleeCapsule", 321)
            UE_COPY_PROPERTY_CUSTOM(InVictim, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InHitResult.FaceIndex, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHitResult.Time, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHitResult.Distance, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.Location, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.ImpactPoint, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, InHitResult.normal, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantizeNormal, InHitResult.ImpactNormal, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.TraceStart, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize, InHitResult.TraceEnd, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHitResult.PenetrationDepth, 0x8, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InHitResult.Item, 0x8, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InHitResult.ElementIndex, 0x8, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InHitResult.bBlockingHit, 0x8, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InHitResult.bStartPenetrating, 0x8, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPhysicalMaterial>, InHitResult.PhysMaterial, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, InHitResult.Actor, 0x8, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<UPrimitiveComponent>, InHitResult.Component, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InHitResult.BoneName, 0x8, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InHitResult.MyBoneName, 0x8, 0x80)
            UE_COPY_PROPERTY_CUSTOM(InForceDirection, ENPC_HitDirection, 0x90)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutOverlapData, FEnemy_MeleeAttackOverlapData, 0x98)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x140)
        }
        void OnReplicatedFormDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnReplicatedFormDeath", 0)
            UE_CALL_FUNCTION()
        }
        void OnObjectLoaded(FString& ObjectToLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnObjectLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectToLoad, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnJumpSplineDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnJumpSplineDone", 0)
            UE_CALL_FUNCTION()
        }
        void OnAttackDBLoaded(AActor* LoadActor, TEnumAsByte<EActor_LoadDBProcessingType> LoadType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnAttackDBLoaded", 9)
            UE_COPY_PROPERTY_CUSTOM(LoadActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LoadType, TEnumAsByte<EActor_LoadDBProcessingType>, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAnimagusFormTransformed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnAnimagusFormTransformed", 0)
            UE_CALL_FUNCTION()
        }
        void OnAnimagusFormTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnAnimagusFormTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void OnAnimagusFormDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnAnimagusFormDeath", 0)
            UE_CALL_FUNCTION()
        }
        void OnAnimagusFormAvadaKedavra()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnAnimagusFormAvadaKedavra", 0)
            UE_CALL_FUNCTION()
        }
        void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        void OnActorDamaged(AActor* InActor, AActor* InInstigator, float InDamage, FHitResult& InHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:OnActorDamaged", 156)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHit, FHitResult, 0x14)
        }
        bool MoveToAttackRunTo(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:MoveToAttackRunTo", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool MoveToAttackLocation(FVector DestinationLoc, UCurveFloat* CurveFloatPtr, float InterpSpeed, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:MoveToAttackLocation", 33)
            UE_COPY_VECTOR(DestinationLoc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurveFloatPtr, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void LogBehaviorTree(FName TaskName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:LogBehaviorTree", 8)
            UE_COPY_PROPERTY_CUSTOM(TaskName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsUsingNavLink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:IsUsingNavLink", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRequiredWeaponStored(UEnemyAIAttackData* AttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:IsRequiredWeaponStored", 9)
            UE_COPY_PROPERTY_CUSTOM(AttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsFacingToLoc(FVector Loc, float MinAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:IsFacingToLoc", 17)
            UE_COPY_VECTOR(Loc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MinAngle, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsCharacterDisengaged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:IsCharacterDisengaged", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAttacking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:IsAttacking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InRangeToLoc(FVector TestLoc, FVector Loc, float MinRange, float MaxRange, float Tolerance, bool bAllowIfTooClose, float& OutDistFromRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:InRangeToLoc", 45)
            UE_COPY_VECTOR(TestLoc, 0x0)
            UE_COPY_VECTOR(Loc, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MinRange, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxRange, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Tolerance, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bAllowIfTooClose, bool, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDistFromRange, float, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2C)
        }
        void InitWaitForCreatureStance(ECreatureStance InWaitForStance, bool bWaitForStationary, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:InitWaitForCreatureStance", 8)
            UE_COPY_PROPERTY_CUSTOM(InWaitForStance, ECreatureStance, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWaitForStationary, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void InitWaitForAbility(float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:InitWaitForAbility", 4)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool InitMoveToAttackRunTo(float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:InitMoveToAttackRunTo", 5)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool InitMoveToAttackLocation(FVector DestinationLoc, float Timeout)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:InitMoveToAttackLocation", 17)
            UE_COPY_VECTOR(DestinationLoc, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timeout, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void InitFollowSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:InitFollowSpline", 0)
            UE_CALL_FUNCTION()
        }
        void HideProtegoSpell(bool bInHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HideProtegoSpell", 1)
            UE_COPY_PROPERTY_CUSTOM(bInHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideActiveWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HideActiveWeapon", 0)
            UE_CALL_FUNCTION()
        }
        bool HasWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HasWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasStoredWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HasStoredWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleSpellSuccess(AActor* Target, ASpellTool* Spell, FName SpellType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HandleSpellSuccess", 24)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Spell, ASpellTool*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SpellType, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        bool HandleOnActorHit(AActor* pOtherActor, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HandleOnActorHit", 145)
            UE_COPY_PROPERTY_CUSTOM(pOtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        void HandleOnActorEndHit(AActor* pOtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HandleOnActorEndHit", 8)
            UE_COPY_PROPERTY_CUSTOM(pOtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleAttackDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HandleAttackDone", 0)
            UE_CALL_FUNCTION()
        }
        void HandleAbilityAnimEvent(EEnemy_AbilityEvent inAnimEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HandleAbilityAnimEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(inAnimEvent, EEnemy_AbilityEvent, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HandleAbilityActorHit(AActor* InOtherActor, FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:HandleAbilityActorHit", 145)
            UE_COPY_PROPERTY_CUSTOM(InOtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        AEnemyAIWeapon* GetWeaponToAcquire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetWeaponToAcquire", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        float GetWeaponRequiredPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetWeaponRequiredPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AEnemyAIWeapon* GetWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetWeapon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        bool GetUnblockable(AActor* InVictimPtr, bool bForceUnblockable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetUnblockable", 10)
            UE_COPY_PROPERTY_CUSTOM(InVictimPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceUnblockable, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        AEnemyAIWeapon* GetTransientWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetTransientWeapon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        ASpellCasterTool* GetSpellCaster()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetSpellCaster", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellCasterTool*, 0x0)
        }
        FVector GetSpawnLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetSpawnLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UEnemyAISpawnData* GetSpawnData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetSpawnData", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemyAISpawnData*, 0x0)
        }
        FString GetSizeCategoryString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetSizeCategoryString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        EEEnemyAISizeCategory GetSizeCategory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetSizeCategory", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEEnemyAISizeCategory, 0x0)
        }
        UEnemy_QBUpdateData* GetQBUpdateData(EEnemy_AttackLocSource InSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetQBUpdateData", 16)
            UE_COPY_PROPERTY_CUSTOM(InSource, EEnemy_AttackLocSource, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemy_QBUpdateData*, 0x8)
        }
        ASpellTool* GetProtegoSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetProtegoSpellTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x0)
        }
        EEnemy_ProtegoLevel GetProtegoSpellLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetProtegoSpellLevel", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_ProtegoLevel, 0x0)
        }
        APathNode* GetPathNode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetPathNode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APathNode*, 0x0)
        }
        UEnemy_InstanceQBUpdateData* GetOrCreateQBUpdateInstanceData(ENPC_QBUpdate InUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetOrCreateQBUpdateInstanceData", 16)
            UE_COPY_PROPERTY_CUSTOM(InUpdate, ENPC_QBUpdate, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemy_InstanceQBUpdateData*, 0x8)
        }
        FNPC_PerceptionInfo GetNPCPerceptionInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetNPCPerceptionInfo", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNPC_PerceptionInfo, 0x0)
        }
        bool GetMoveToAttackRunToSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetMoveToAttackRunToSuccess", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetLastKnownTargetLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetLastKnownTargetLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetIsStealthAttackCurrentlyDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetIsStealthAttackCurrentlyDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetInAttackWindow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetInAttackWindow", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        NPC_GameChangerState GetGameChangerState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetGameChangerState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(NPC_GameChangerState, 0x0)
        }
        FString GetGameChangerObjectName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetGameChangerObjectName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        ANPC_Character* GetGameChangerForm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetGameChangerForm", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ANPC_Character*, 0x0)
        }
        FGameplayTagContainer GetEnemyWeaponTagContainer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetEnemyWeaponTagContainer", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        UInteractionArchitectAsset* GetEnemyWeaponDataAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetEnemyWeaponDataAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInteractionArchitectAsset*, 0x0)
        }
        UEnemy_AnimInstance* GetEnemyAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetEnemyAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemy_AnimInstance*, 0x0)
        }
        float GetDamage(AActor* InVictimPtr, AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetDamage", 20)
            UE_COPY_PROPERTY_CUSTOM(InVictimPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetCriticalHealthPercept()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetCriticalHealthPercept", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetCanAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetCanAttack", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAttackWaitingForDesynchronization()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackWaitingForDesynchronization", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAttackUpdateStateSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackUpdateStateSuccess", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EEnemy_AttackUpdateState GetAttackUpdateState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackUpdateState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_AttackUpdateState, 0x0)
        }
        EEnemyAIAttackState GetAttackStateRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackStateRange", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIAttackState, 0x0)
        }
        EEnemyAIAttackState GetAttackState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIAttackState, 0x0)
        }
        FVector GetAttackLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        AttackCollisionType GetAttackCollisionType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAttackCollisionType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AttackCollisionType, 0x0)
        }
        float GetAlertSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAlertSense", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FEnemy_AlertData GetAlert()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetAlert", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEnemy_AlertData, 0x0)
        }
        AEnemyAIWeapon* GetActiveSpawnMeteorData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:GetActiveSpawnMeteorData", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        void ForceQBDataForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceQBDataForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void ForceNextAttack(UEnemyAIAttackData* InAttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceNextAttack", 8)
            UE_COPY_PROPERTY_CUSTOM(InAttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceExecuteDelayedAttack(UEnemyAIAttackData* InAttackPtr, float InDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceExecuteDelayedAttack", 12)
            UE_COPY_PROPERTY_CUSTOM(InAttackPtr, UEnemyAIAttackData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDelay, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ForceExecuteAttack(UEnemyAIAttackData* InAttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceExecuteAttack", 8)
            UE_COPY_PROPERTY_CUSTOM(InAttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceDisengagedState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceDisengagedState", 0)
            UE_CALL_FUNCTION()
        }
        void ForceChooseAttack(UEnemyAIAttackData* InAttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceChooseAttack", 8)
            UE_COPY_PROPERTY_CUSTOM(InAttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceAttackState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceAttackState", 0)
            UE_CALL_FUNCTION()
        }
        void ForceAttack(UEnemyAIAttackData* InAttackPtr, bool bBypassPerception)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ForceAttack", 9)
            UE_COPY_PROPERTY_CUSTOM(InAttackPtr, UEnemyAIAttackData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBypassPerception, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void FireWeaponAOE1(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:FireWeaponAOE1", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool FindAvailableStoredWeaponSocket(AEnemyAIWeapon* InWeaponPtr, FName& OutSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:FindAvailableStoredWeaponSocket", 17)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSocketName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void EnemyRemoveFromManager(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnemyRemoveFromManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnemyAddToManager(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnemyAddToManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EndAttack", 0)
            UE_CALL_FUNCTION()
        }
        void EnableWeaponCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnableWeaponCollision", 0)
            UE_CALL_FUNCTION()
        }
        void EnableTrackMeleePoints(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnableTrackMeleePoints", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableShieldCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnableShieldCollision", 0)
            UE_CALL_FUNCTION()
        }
        void EnableProvidedWeaponCollision(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnableProvidedWeaponCollision", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableImmediateAttack(bool ShouldEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:EnableImmediateAttack", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* DisarmWeapon(float ScaleForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DisarmWeapon", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleForce, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        AActor* DisarmShield(float ScaleForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DisarmShield", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleForce, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void DisableWeaponCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DisableWeaponCollision", 0)
            UE_CALL_FUNCTION()
        }
        void DisableShieldCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DisableShieldCollision", 0)
            UE_CALL_FUNCTION()
        }
        void DisableProvidedWeaponCollision(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DisableProvidedWeaponCollision", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroySpawnedChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DestroySpawnedChildren", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyAnimagusForm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:DestroyAnimagusForm", 0)
            UE_CALL_FUNCTION()
        }
        void ComboEnd(int32 ComboCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ComboEnd", 4)
            UE_COPY_PROPERTY_CUSTOM(ComboCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ChooseCounterAttackSplit(FGameplayTagContainer& InTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ChooseCounterAttackSplit", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool ChooseAttackUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ChooseAttackUpdate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UEnemyAIAttackData* ChooseAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ChooseAttack", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemyAIAttackData*, 0x0)
        }
        void CastSpellAtRandom(USpellToolRecord* SpellToolRecord, FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CastSpellAtRandom", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void CastSpellAtLocation(FVector& TargetLocation, USpellToolRecord* SpellToolRecord, FName& InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CastSpellAtLocation", 32)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InSocketName, FName, 0x18)
        }
        void CastSpellAtActor(AActor* InTargetPtr, USpellToolRecord* SpellToolRecord, FName InSocketName, bool bAlwaysHitTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CastSpellAtActor", 25)
            UE_COPY_PROPERTY_CUSTOM(InTargetPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bAlwaysHitTargetActor, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void CastSpell(USpellToolRecord* SpellToolRecord, FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CastSpell", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void CastProtegoSpell(USpellToolRecord* SpellToolRecord, FName InSocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CastProtegoSpell", 16)
            UE_COPY_PROPERTY_CUSTOM(SpellToolRecord, USpellToolRecord*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocketName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        bool CanStoreWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CanStoreWeapon", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CanAnyStoredWeaponBeThrown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:CanAnyStoredWeaponBeThrown", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BroadcastOnDeath(AActor* pActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:BroadcastOnDeath", 8)
            UE_COPY_PROPERTY_CUSTOM(pActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroadcastOnAlertSenseChanged(float alertSense)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:BroadcastOnAlertSenseChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(alertSense, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroadcastAlertState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:BroadcastAlertState", 0)
            UE_CALL_FUNCTION()
        }
        void BroadcastAlertSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:BroadcastAlertSense", 0)
            UE_CALL_FUNCTION()
        }
        bool AttackUpdateStateUpdate(EEnemy_AttackUpdateState AttackUpdateState, float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AttackUpdateStateUpdate", 9)
            UE_COPY_PROPERTY_CUSTOM(AttackUpdateState, EEnemy_AttackUpdateState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void AttackTreeUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AttackTreeUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void AttackExecuteBTInject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AttackExecuteBTInject", 0)
            UE_CALL_FUNCTION()
        }
        void AttackedEvent(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AttackedEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackChooseBTInject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AttackChooseBTInject", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyDesynchronization()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ApplyDesynchronization", 0)
            UE_CALL_FUNCTION()
        }
        void ApparateDoneEvent(AActor* InApparateActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ApparateDoneEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(InApparateActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApparateArrivedEvent(AActor* InApparateActor, FVector InLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ApparateArrivedEvent", 20)
            UE_COPY_PROPERTY_CUSTOM(InApparateActor, AActor*, 0x0)
            UE_COPY_VECTOR(InLoc, 0x8)
            UE_CALL_FUNCTION()
        }
        void AllWeaponsLifetimeToZero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AllWeaponsLifetimeToZero", 0)
            UE_CALL_FUNCTION()
        }
        void AllowSingleAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AllowSingleAttack", 0)
            UE_CALL_FUNCTION()
        }
        void AllowHideBlindWeapon(bool bInAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AllowHideBlindWeapon", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAllow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AdvancePath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AdvancePath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AdjustAttackWeightsByID(FString& InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AdjustAttackWeightsByID", 16)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddQBUpdateData(EEnemy_AttackLocSource InSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AddQBUpdateData", 1)
            UE_COPY_PROPERTY_CUSTOM(InSource, EEnemy_AttackLocSource, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateRequiredWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:ActivateRequiredWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void AcquireWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AcquireWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AcquireSpellCaster(ASpellCasterTool* InSpellCasterPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AcquireSpellCaster", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpellCasterPtr, ASpellCasterTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AcquireShield(AEnemyAIWeapon* InShieldPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AcquireShield", 8)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortAUS(bool bBranchToIdle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AbortAUS", 1)
            UE_COPY_PROPERTY_CUSTOM(bBranchToIdle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIComponent:AbortAttack", 0)
            UE_CALL_FUNCTION()
        }
    };


}
