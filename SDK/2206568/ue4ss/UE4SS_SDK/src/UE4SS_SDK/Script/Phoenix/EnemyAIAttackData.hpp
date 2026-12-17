#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackTier.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_BuffType_DEPRECATED.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_LimitAttackOnTarget.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryMunitionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_SelectCooldownType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAIAttackBaseData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ApparateToData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackRangeData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_BallisticData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_FlourishData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_RunToData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_WeaponAttackData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UBehaviorTree;
    class UEnemyAIAttackData;
    class UEnemy_AttackChoice;
    class UEnemy_AttackExtraData;
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;
    class USpellToolRecord;

    // Super Size: 0x68
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIAttackData : public WSDK::UEnemyAIAttackBaseData
    {
    public:
        // Properties.
        bool bAttackDisable{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FDbSingleColumnInfo InstanceOverrideKey{}; // 0x70
        EEnemy_AttackType AttackType{}; // 0xF8
        EEnemy_ParryMunitionType ParryMunitionType{}; // 0xF9
        uint8 padding_2[0x2]{}; // 0xFA
        FGameplayTag AttackTypeTag{}; // 0xFC
        bool bTicketRequired{}; // 0x104
        uint8 padding_3[0x3]{}; // 0x105
        FDbSingleColumnInfo AttackTicket{}; // 0x108
        float TicketTimeoutOverride{}; // 0x190
        uint8 padding_4[0x4]{}; // 0x194
        TSubclassOf<UAblAbility> AttackAbilityPtr{}; // 0x198
        UEnemy_AttackExtraData* extraData{}; // 0x1A0
        USpellToolRecord* SpellToolRecord{}; // 0x1A8
        FName FireSocket{}; // 0x1B0
        UInteractionArchitectAsset* MunitionDataAsset{}; // 0x1B8
        FGameplayTagContainer MunitionTagContainer{}; // 0x1C0
        UBehaviorTree* AttackBehaviorTree{}; // 0x1E0
        UBehaviorTree* AttackSplitBehaviorTree{}; // 0x1E8
        UBehaviorTree* AttackCounterBehaviorTree{}; // 0x1F0
        EEnemyAIAction AttackCounterBehaviorAction{}; // 0x1F8
        uint8 padding_5[0x3]{}; // 0x1F9
        float m_damage{}; // 0x1FC
        bool bUnblockable{}; // 0x200
        bool bCanDamageEvenAfterDodge{}; // 0x201
        uint8 padding_6[0x6]{}; // 0x202
        FGameplayTagContainer DotMunitionTagContainer{}; // 0x208
        TArray<UMultiFX2_Base*> DotMultiFx{}; // 0x228
        float DotDamageTickRate{}; // 0x238
        float EnergyCost{}; // 0x23C
        bool bCanAttackWhenEnergyDrained{}; // 0x240
        bool bCannotAttackWhenTargetParrying{}; // 0x241
        bool bContinueMoveWhenAttackStarts{}; // 0x242
        uint8 padding_7[0x1]{}; // 0x243
        int32 NumSubAttacks{}; // 0x244
        float DistanceScale{}; // 0x248
        bool bCanWorldScale{}; // 0x24C
        bool bCanPerceptionPointVolumeScale{}; // 0x24D
        ENPC_GameAttackState GameAttackState{}; // 0x24E
        uint8 padding_8[0x1]{}; // 0x24F
        FGameplayTagContainer SpellOverrideTagContainer{}; // 0x250
        bool bPairedWeapons{}; // 0x270
        uint8 padding_9[0x7]{}; // 0x271
        UEnemy_AttackChoice* AttackChoice{}; // 0x278
        EEnemy_AttackTier SelectTier{}; // 0x280
        EEnemy_AttackTier OffNavSelectTier{}; // 0x281
        bool bRequirePathForPosAndAttack{}; // 0x282
        bool bRequireStraightLinePathForAttack{}; // 0x283
        bool bRequireStayInVolume{}; // 0x284
        uint8 padding_10[0x3]{}; // 0x285
        float ProbabilityScale{}; // 0x288
        bool bImmediateAttackOnly{}; // 0x28C
        bool bCanChooseBetterAttack{}; // 0x28D
        uint8 padding_11[0x2]{}; // 0x28E
        float CanChooseBetterAttackMovementMinTime{}; // 0x290
        bool bHeightDeltaRequirement{}; // 0x294
        uint8 padding_12[0x3]{}; // 0x295
        float HeightRequirement{}; // 0x298
        bool bChooseAgainOnceInRange{}; // 0x29C
        uint8 padding_13[0x3]{}; // 0x29D
        TArray<UEnemyAIAttackData*> InRangeChooseAgainList{}; // 0x2A0
        bool bCanChooseFromSplit{}; // 0x2B0
        bool bCanOnlyChooseFromSplit{}; // 0x2B1
        bool bCounterAttackAddContextTag{}; // 0x2B2
        uint8 padding_14[0x5]{}; // 0x2B3
        FGameplayTagContainer RequiredTagContainer{}; // 0x2B8
        FGameplayTagContainer ExcludeTagContainer{}; // 0x2D8
        ENPC_GameContext RequiredGameContext{}; // 0x2F8
        ENPC_GameContext ExcludeGameContext{}; // 0x2F9
        uint8 padding_15[0x6]{}; // 0x2FA
        TArray<ENPC_GameContext> ExcludeGameContextList{}; // 0x300
        ENPC_GameContext RequiredTargetGameContext{}; // 0x310
        ENPC_GameContext ExcludeTargetGameContext{}; // 0x311
        uint8 padding_16[0x6]{}; // 0x312
        TArray<ENPC_GameContext> ExcludeTargetGameContextList{}; // 0x318
        float RandomWeight{}; // 0x328
        float SelectWeight{}; // 0x32C
        bool bAttackExcludeWeight{}; // 0x330
        EEnemy_SelectCooldownType SelectCooldownType{}; // 0x331
        uint8 padding_17[0x2]{}; // 0x332
        float SelectCooldown{}; // 0x334
        float SelectCooldownDeviation{}; // 0x338
        float SelectCooldownIncrement{}; // 0x33C
        float SelectCooldownIncrementThreshold{}; // 0x340
        float SelectCooldownIncrementThresholdDeviation{}; // 0x344
        TArray<UEnemyAIAttackData*> SelectCooldownAttacks{}; // 0x348
        float SelectGroupCooldown{}; // 0x358
        int32 MinTeammates{}; // 0x35C
        int32 MaxTeammates{}; // 0x360
        uint8 padding_18[0x4]{}; // 0x364
        FEnemy_WeaponAttackData WeaponData{}; // 0x368
        TArray<FEnemy_AttackRangeData> SelectionRangeData{}; // 0x398
        EEnemy_BuffType_DEPRECATED BuffType{}; // 0x3A8
        uint8 padding_19[0x3]{}; // 0x3A9
        float BuffRadius{}; // 0x3AC
        float NeedBuffRatio{}; // 0x3B0
        bool bRequireGround{}; // 0x3B4
        uint8 padding_20[0x3]{}; // 0x3B5
        float MinAttackAngle{}; // 0x3B8
        bool m_attackIfTooClose{}; // 0x3BC
        bool bCanApproach{}; // 0x3BD
        bool bCanRetreat{}; // 0x3BE
        bool bCanMoveIfInRange{}; // 0x3BF
        bool bCanWaitIfNotInRange{}; // 0x3C0
        EEnemy_LimitAttackOnTarget LimitAttackOnTarget{}; // 0x3C1
        bool bStopReqPriorToAttack{}; // 0x3C2
        bool bExecutionRequiresLoS{}; // 0x3C3
        bool bRequireTeamateLOSForPos{}; // 0x3C4
        uint8 padding_21[0x3]{}; // 0x3C5
        float MinRangedHeightDelta{}; // 0x3C8
        float MinMeleeHeightDelta{}; // 0x3CC
        float MinBallisticHeightDelta{}; // 0x3D0
        bool bRequireCorridorCheck{}; // 0x3D4
        uint8 padding_22[0x3]{}; // 0x3D5
        float RequireLOSCorridorHalfWidth{}; // 0x3D8
        float RangedCorridorHalfWidth{}; // 0x3DC
        float RequireCorridorDist{}; // 0x3E0
        float RequireCorridorStartDist{}; // 0x3E4
        float RequireCorridorStopDist{}; // 0x3E8
        float Timeout{}; // 0x3EC
        float TimeoutDelta{}; // 0x3F0
        float AbortDeltaPlus{}; // 0x3F4
        float AbortDeltaMinus{}; // 0x3F8
        bool bCanAttackWhileTargetIsReacting{}; // 0x3FC
        bool bFlourishSplit{}; // 0x3FD
        uint8 padding_23[0x2]{}; // 0x3FE
        TArray<FEnemy_FlourishData> FlourishData{}; // 0x400
        TArray<FEnemy_RunToData> RunToData{}; // 0x410
        TArray<FEnemy_ApparateToData> ApparateToData{}; // 0x420
        TArray<FEnemy_BallisticData> BallisticDataList{}; // 0x430
        TArray<UEnemyAIAttackData*> PossibleSplits{}; // 0x440
        bool bHoldTicketOnSplit{}; // 0x450
        bool bRetreatSplit{}; // 0x451
        bool bRetreat{}; // 0x452
        uint8 padding_24[0x1]{}; // 0x453
        float RetreatMinDistFromTarget{}; // 0x454
        float RetreatMinTravelDist{}; // 0x458
        float RetreatThreshold{}; // 0x45C
        TArray<UMultiFX2_Base*> HitActorFX2{}; // 0x460
        TArray<UMultiFX2_Base*> BlockedActorFX2{}; // 0x470
        bool bIgnoreAttackWithTransientWeaponIfHasWeapon{}; // 0x480
        bool bCanReposition{}; // 0x481
        uint8 padding_25[0xE]{}; // 0x482

        // Functions.
    };


}
