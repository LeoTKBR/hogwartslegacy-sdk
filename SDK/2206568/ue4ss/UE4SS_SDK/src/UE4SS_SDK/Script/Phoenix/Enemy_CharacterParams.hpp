#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_CharacterState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_GameContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Tether.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackGroup.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_InflictedDamageOverTimeData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_JumpSplineSpawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawnAsleep.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawnFollowSpline.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawnFreeze.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSelectionData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_OptimizationSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_ShowUI.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class APathNode;
    class APerceptionPointArea;
    class UEnemyAIAttackData;
    class UEnemy_TargetSenseAsset;

    // Super Size: 0x0
    // Size: 0x4A8 (unaligned: 0x4A8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_CharacterParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4A8;
        }

        FEnemy_CharacterParams& operator=(const FEnemy_CharacterParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_Spawn SpawnType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString SpawnInLocation{}; // 0x8
        TArray<AActor*> SpawnIgnoreActors{}; // 0x18
        EEnemy_CharacterState State{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        float StationaryTimer{}; // 0x2C
        bool bOverrideShowUI{}; // 0x30
        uint8 padding_3[0x3]{}; // 0x31
        FNPC_ShowUI ShowUI{}; // 0x34
        bool AllowBeacon{}; // 0x40
        uint8 padding_4[0x7]{}; // 0x41
        TArray<FEnemy_SpawnFreeze> SpawnFreezeParams{}; // 0x48
        TArray<FEnemy_SpawnFollowSpline> SpawnSplineParams{}; // 0x58
        TArray<FEnemy_SpawnFollowSpline> SpawnSmokeSplineParams{}; // 0x68
        TArray<FEnemy_AttackGroup> AttackGroupParams{}; // 0x78
        TArray<FEnemy_SpawnAsleep> SpawnAsleepParams{}; // 0x88
        TArray<FEnemy_JumpSplineSpawn> SpawnJumpSplineParams{}; // 0x98
        APathNode* PathNodePtr{}; // 0xA8
        ENPC_PathSpec OverridePathSpec{}; // 0xB0
        bool bShutdownOptimizationAllowed{}; // 0xB1
        bool bOverrideOptimizationSettings{}; // 0xB2
        uint8 padding_5[0x1]{}; // 0xB3
        FNPC_OptimizationSettings OverrideOptimizationSettings{}; // 0xB4
        bool bNotDamageableUntilDistanceEnabled{}; // 0xDC
        uint8 padding_6[0x3]{}; // 0xDD
        float NotDamageableUntilDistance{}; // 0xE0
        ENPC_GameContext RequiredGameContext{}; // 0xE4
        bool bPerceptionEnable{}; // 0xE5
        uint8 padding_7[0x2]{}; // 0xE6
        float PerceptionEnableTimer{}; // 0xE8
        bool bPerceptionDisabledUntilAttacked{}; // 0xEC
        bool bOnPlayerTeamUntilAttacked{}; // 0xED
        bool bPlayerOnlyPerception{}; // 0xEE
        bool bForcePlayerPerception{}; // 0xEF
        bool bAllowForceWhenInDisillusionment{}; // 0xF0
        bool bExcludePlayerPerception{}; // 0xF1
        bool bReinforcementPlayerPerception{}; // 0xF2
        uint8 padding_8[0x1]{}; // 0xF3
        float ForcePerceptionDistance{}; // 0xF4
        float ForcePerceptionTimeout{}; // 0xF8
        bool bExcludeFromPlayerRelTracking{}; // 0xFC
        bool bPlayCameraCutOnDeath{}; // 0xFD
        uint8 padding_9[0x2]{}; // 0xFE
        UEnemy_TargetSenseAsset* OverrideTargetSenseAsset{}; // 0x100
        float TargetAwareStateRateScale{}; // 0x108
        bool bTargetAwareStateInstantAggro{}; // 0x10C
        bool bOverrideAlertUIRate{}; // 0x10D
        uint8 padding_10[0x2]{}; // 0x10E
        float AlertUIRate{}; // 0x110
        bool bAggroBehaviorEnabled{}; // 0x114
        bool bLootDropEnable{}; // 0x115
        bool bPerceiveVolumeIgnoreWhenAware{}; // 0x116
        uint8 padding_11[0x1]{}; // 0x117
        TArray<APerceptionPointArea*> PerceiveVolumeList{}; // 0x118
        TArray<APerceptionPointArea*> ForceTargetVolumeList{}; // 0x128
        bool bForceVolumeRequireLOS{}; // 0x138
        bool bForceVolumeRequireDistance{}; // 0x139
        uint8 padding_12[0x2]{}; // 0x13A
        float ForceVolumeMaxDistance{}; // 0x13C
        TArray<APerceptionPointArea*> ForceTargetExcludeVolumeList{}; // 0x140
        TArray<APerceptionPointArea*> TeamateShareVolumeList{}; // 0x150
        TArray<APerceptionPointArea*> StayInVolumeList{}; // 0x160
        bool bCanRemoveStayInVolumes{}; // 0x170
        uint8 padding_13[0x3]{}; // 0x171
        float StayInRadius{}; // 0x174
        float StayInVolumeTeleportTimeout{}; // 0x178
        bool bStayInVolumeOffNavTeleport{}; // 0x17C
        uint8 padding_14[0x3]{}; // 0x17D
        TArray<APerceptionPointArea*> ThrottleVolumeList{}; // 0x180
        bool bOnlyKillIfNotInAnyAliveVolume{}; // 0x190
        uint8 padding_15[0x7]{}; // 0x191
        TArray<APerceptionPointArea*> AliveVolumeList{}; // 0x198
        TArray<APerceptionPointArea*> KillVolumeList{}; // 0x1A8
        ENPC_Tether WanderTetherType{}; // 0x1B8
        uint8 padding_16[0x3]{}; // 0x1B9
        float WanderTetherDist{}; // 0x1BC
        FVector WanderTetherLoc{}; // 0x1C0
        bool bDisableApparateToMove{}; // 0x1CC
        bool bDisableApparateIfUnreachableLoc{}; // 0x1CD
        bool bFacePlayerOnSpawn{}; // 0x1CE
        uint8 padding_17[0x1]{}; // 0x1CF
        int32 LevelScaleMinOverride{}; // 0x1D0
        int32 LevelScaleMaxOverride{}; // 0x1D4
        int32 LevelOffsetOverride{}; // 0x1D8
        FPerPlatformInt PerPlatformLevelOffsetOverride{}; // 0x1DC
        bool bSpawnActorDead{}; // 0x1E0
        bool bAllowsDeadSpawn{}; // 0x1E1
        bool bSpawnActorInjured{}; // 0x1E2
        bool bPlayCharacterVOonSpawn{}; // 0x1E3
        float ResetTime{}; // 0x1E4
        EEnemyAIState DisengageState{}; // 0x1E8
        bool bOverrideDeathEffects{}; // 0x1E9
        bool bDestroyOnDeath{}; // 0x1EA
        bool bDoDeathCamOnDeath{}; // 0x1EB
        bool bDoBulletTimeOnDeath{}; // 0x1EC
        bool bDissolveOnDeath{}; // 0x1ED
        bool bFadeOnDeath{}; // 0x1EE
        uint8 padding_18[0x1]{}; // 0x1EF
        TArray<UEnemyAIAttackData*> ExcludeAttackList{}; // 0x1F0
        float RangeScale{}; // 0x200
        float DoDamageScale{}; // 0x204
        float DoDamageVsPlayerScale{}; // 0x208
        bool bUseAttackTicketOverride{}; // 0x20C
        uint8 padding_19[0x3]{}; // 0x20D
        FString GlobalAttackTicketOverride{}; // 0x210
        bool bNumTicketsOverride{}; // 0x220
        uint8 padding_20[0x3]{}; // 0x221
        int32 NumTickets{}; // 0x224
        bool bTicketCooldownOverride{}; // 0x228
        uint8 padding_21[0x3]{}; // 0x229
        float TicketCooldown{}; // 0x22C
        bool bAttackWithoutRestrictions{}; // 0x230
        bool bAlwaysMyTurn{}; // 0x231
        bool bNoAttackExecuteCooldown{}; // 0x232
        bool bNoAttackSelectCooldown{}; // 0x233
        uint8 padding_22[0x4]{}; // 0x234
        FEnemy_InflictedDamageOverTimeData InflictedDamageOverTimeData{}; // 0x238
        FEnemy_TargetSelectionData TargetSelectionData{}; // 0x248
        bool bPriorityWeightOverride{}; // 0x260
        uint8 padding_23[0x3]{}; // 0x261
        float PriorityWeight{}; // 0x264
        uint8 padding_24[0x240]{}; // 0x268

        // Functions.
    };


}
