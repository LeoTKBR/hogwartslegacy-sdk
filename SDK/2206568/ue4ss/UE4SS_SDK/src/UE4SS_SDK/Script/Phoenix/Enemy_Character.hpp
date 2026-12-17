#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/BossFightData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HealthThreshold.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Character.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ACombatVolume;
    class ADynamicObjectVolume;
    class UBTCustomComponent;
    class UCognitionStimuliSourceComponent;
    class UEnemyAIComponent;
    class UEnemyStateComponent;
    class UEnemy_AttackComponent;
    class UEnemy_WeaponComponent;
    class UObjectArchitectAsset;
    class UStaticMesh;
    class UToolSetComponent;

    // Super Size: 0x2290
    // Size: 0x24B0 (unaligned: 0x24B0, alignment: 0x10)
    class RC_UE4SS_SDK_API AEnemy_Character : public WSDK::ANPC_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x2290
        bool bRegisterPerceptionAfterSpawn{}; // 0x22A8
        uint8 padding_2[0x3]{}; // 0x22A9
        int32 Level{}; // 0x22AC
        float FinisherHealthPercentage{}; // 0x22B0
        int32 PlayerStupifyHits{}; // 0x22B4
        UToolSetComponent* ToolSetComponent{}; // 0x22B8
        UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent{}; // 0x22C0
        UEnemyAIComponent* EnemyAIComponent{}; // 0x22C8
        UEnemyStateComponent* EnemyStateComponent{}; // 0x22D0
        UBTCustomComponent* BehaviorCompAttackUpdate{}; // 0x22D8
        UEnemy_AttackComponent* AttackComponent{}; // 0x22E0
        UEnemy_WeaponComponent* WeaponComponent{}; // 0x22E8
        TArray<UStaticMesh*> SuperSlamMeshes{}; // 0x22F0
        FMulticastScriptDelegate OnChangeTeam{}; // 0x2300
        uint8 padding_3[0xB0]{}; // 0x2310
        UObjectArchitectAsset* VfxObjectArchitectAsset{}; // 0x23C0
        FGameplayTag ObjectArchitectEnemyClassTag{}; // 0x23C8
        FGameplayTag ObjectArchitectEnemyFactionTag{}; // 0x23D0
        uint8 padding_4[0x68]{}; // 0x23D8
        ADynamicObjectVolume* SpawningDOV{}; // 0x2440
        TArray<ACombatVolume*> OccupiedCombatVolumes{}; // 0x2448
        uint8 padding_5[0x24]{}; // 0x2458
        FScriptDelegate ClothTargetsStartDelegate{}; // 0x247C
        FScriptDelegate ClothTargetsEndDelegate{}; // 0x248C
        uint8 padding_6[0x14]{}; // 0x249C

        // Functions.
        void UpdateBossStateEvent(FBossFightData InBossFightData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:UpdateBossStateEvent", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InBossFightData.BossFightName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EBossStates, InBossFightData.BossFightState, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TWeakObjectPtr<AActor>, InBossFightData.BossCharacterPtr, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBossFightData.StartTime, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBossFightData.EndTime, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBossFightData.ElapsedTime, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InBossFightData.BossFightStarted, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        static void UnhideAndEnableEnemyCharacter(AActor* EnemyCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:UnhideAndEnableEnemyCharacter", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Enemy_Character")
            UE_COPY_PROPERTY_CUSTOM(EnemyCharacter, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void Throw(AActor* Target, AActor* SourceActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:Throw", 16)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool StartFire(float Amount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:StartFire", 17)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetAsLeader(bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:SetAsLeader", 1)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAsGroupAggressor(bool bSet, FName InNewTeamName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:SetAsGroupAggressor", 12)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewTeamName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAsFightClubOpponent(bool bSet, FName InNewTeamName, FName InAudioSubtypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:SetAsFightClubOpponent", 20)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewTeamName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InAudioSubtypeID, FName, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetAsDuelOpponent(bool bSet, FName InAudioSubtypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:SetAsDuelOpponent", 12)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAudioSubtypeID, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAsCompanion(bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:SetAsCompanion", 1)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAsAggressor(bool bSet, FName InNewTeamName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:SetAsAggressor", 12)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewTeamName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnTakeAKneeTimedOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:OnTakeAKneeTimedOut", 0)
            UE_CALL_FUNCTION()
        }
        void OnFireExtinguished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:OnFireExtinguished", 0)
            UE_CALL_FUNCTION()
        }
        void OnCompletelyCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:OnCompletelyCharred", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionCreated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:MunitionCreated", 0)
            UE_CALL_FUNCTION()
        }
        void Landed(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:Landed", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
        }
        bool IsLeader()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:IsLeader", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDuelOpponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:IsDuelOpponent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:IsCompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCombatOpponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:IsCombatOpponent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAggressor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:IsAggressor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void HideAndDisableEnemyCharacter(AActor* EnemyCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:HideAndDisableEnemyCharacter", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Enemy_Character")
            UE_COPY_PROPERTY_CUSTOM(EnemyCharacter, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void HandleNearDeathKneelStart(AActor* ActorKneeling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:HandleNearDeathKneelStart", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorKneeling, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleNearDeathKneelEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:HandleNearDeathKneelEnd", 0)
            UE_CALL_FUNCTION()
        }
        void HandleMeleeHit(AActor* Victim, FVector& NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:HandleMeleeHit", 156)
            UE_COPY_PROPERTY_CUSTOM(Victim, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NormalImpulse, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x14)
        }
        void HandleHealthThresholdReached(FHealthThreshold InHealthThreshold, int32 InLevel, int32 InMaxLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:HandleHealthThresholdReached", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHealthThreshold.HealthValue, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InHealthThreshold.bHealthValueIsPercent, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InHealthThreshold.bDamageStop, 0x0, 0x5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InHealthThreshold.DamageStopTime, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InHealthThreshold.bShowInUI, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, InHealthThreshold.ImpactTagContainer, 0x0, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InLevel, int32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InMaxLevel, int32, 0x3C)
            UE_CALL_FUNCTION()
        }
        void ExitSpline()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:ExitSpline", 0)
            UE_CALL_FUNCTION()
        }
        bool ChangeTeamWithCombat(FName TeamName, bool bEnableCombat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:ChangeTeamWithCombat", 10)
            UE_COPY_PROPERTY_CUSTOM(TeamName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableCombat, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void AttackWindowStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:AttackWindowStop", 0)
            UE_CALL_FUNCTION()
        }
        void AttackWindowStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character:AttackWindowStart", 0)
            UE_CALL_FUNCTION()
        }
    };


}
