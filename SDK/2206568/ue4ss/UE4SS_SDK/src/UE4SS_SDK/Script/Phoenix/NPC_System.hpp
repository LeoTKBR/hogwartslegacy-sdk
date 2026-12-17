#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/AssetTrackerData.hpp>
#include <UE4SS_SDK/Script/Phoenix/BossFightData.hpp>
#include <UE4SS_SDK/Script/Phoenix/DifficultyScaleData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBossStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_CombatThreatLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_ManagerType.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ParryWindowSetupData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NpcTimers.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostDeath_Params.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;
    class AMunitionType_Base;
    class ANPC_Character;
    class UEnemyWeapon_Manager;
    class UNPC_Manager;
    class UNPC_System;

    // Super Size: 0x28
    // Size: 0xA78 (unaligned: 0xA78, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_System : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate CombatBeginsEvent{}; // 0x30
        FMulticastScriptDelegate CombatEndsEvent{}; // 0x40
        FMulticastScriptDelegate BossFightChangedEvent{}; // 0x50
        FMulticastScriptDelegate BossFightStartEvent{}; // 0x60
        FMulticastScriptDelegate BossFightEndEvent{}; // 0x70
        TMap<int32, FDifficultyScaleData> DifficultyScaleDataMap{}; // 0x80
        TMap<FName, FBossFightData> BossFightTracker{}; // 0xD0
        TMap<FString, FAssetTrackerData> SpawnTracker{}; // 0x120
        uint8 padding_2[0x258]{}; // 0x170
        TMap<FGameplayTag, UNPC_Manager*> NPCManagerMap{}; // 0x3C8
        UEnemyWeapon_Manager* WeaponManager{}; // 0x418
        FMulticastScriptDelegate HighestEnemyChangedEvent{}; // 0x420
        FMulticastScriptDelegate RemoveFromManagerEvent{}; // 0x430
        FMulticastScriptDelegate AddToManagerEvent{}; // 0x440
        TArray<TWeakObjectPtr<AActor>> NonNPCList{}; // 0x450
        uint8 padding_3[0x328]{}; // 0x460
        TArray<ANPC_Character*> PostDeath_PendingNPCs{}; // 0x788
        TMap<ANPC_Character*, FTimerHandle> PostDeath_ManagedNPCs{}; // 0x798
        uint8 padding_4[0x80]{}; // 0x7E8
        FPostDeath_Params PostDeath_Params{}; // 0x868
        uint8 padding_5[0x108]{}; // 0x880
        FNpcTimers NpcSystemTimers{}; // 0x988

        // Functions.
        void TrackObject(FString& ObjectName, AActor* ParentObject, AActor* ChildObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:TrackObject", 32)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParentObject, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, AActor*, 0x18)
            UE_CALL_FUNCTION()
        }
        void TrackerCallback(AActor* ChildObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:TrackerCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void TerminateAllBossFights()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:TerminateAllBossFights", 0)
            UE_CALL_FUNCTION()
        }
        void StartWandLinkEvent(AActor* TargetActor, TArray<AActor*> ExcludeListAlways, TArray<AActor*> ExcludeListOnce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:StartWandLinkEvent", 40)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExcludeListAlways, TArray<AActor*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ExcludeListOnce, TArray<AActor*>, 0x18)
            UE_CALL_FUNCTION()
        }
        void StartBossFight(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:StartBossFight", 8)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToDead(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SetToDead", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverrideThreatLevel(ENPC_CombatThreatLevel InThreatLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SetOverrideThreatLevel", 1)
            UE_COPY_PROPERTY_CUSTOM(InThreatLevel, ENPC_CombatThreatLevel, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLoadoutConfigurationContext(FString& InContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SetLoadoutConfigurationContext", 16)
            UE_COPY_PROPERTY_CUSTOM(InContext, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetCanPerceivePlayerStatic(bool bCanPerceive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SetCanPerceivePlayerStatic", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(bCanPerceive, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetBossFightState(FName InBossFightName, EBossStates InBossState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SetBossFightState", 9)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBossState, EBossStates, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBossFightCharacter(FName InBossFightName, AActor* InBossCharacterPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SetBossFightCharacter", 16)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBossCharacterPtr, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        static void SendHermesMessageToDOVActors(ADynamicObjectVolume* InDOVPtr, FName InMessage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SendHermesMessageToDOVActors", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(InDOVPtr, ADynamicObjectVolume*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMessage, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void SelectCycle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:SelectCycle", 0)
            UE_CALL_FUNCTION()
        }
        static void ReportGameEvent(FGameplayTagContainer TagContainer, FVector Location, EGameEvent_Intensity Intensity, float Duration, float Range, float Falloff, AActor* Instigator, bool bTrackBackToInstigator, AActor* Target, FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:ReportGameEvent", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, TagContainer.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, TagContainer.ParentTags, 0x0, 0x10)
            UE_COPY_VECTOR(Location, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Intensity, EGameEvent_Intensity, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Range, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(Falloff, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bTrackBackToInstigator, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x50)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x58)
            UE_CALL_STATIC_FUNCTION()
        }
        void RemoveObject(AActor* ChildObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:RemoveObject", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveNonNPC(AActor* NonNPCPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:RemoveNonNPC", 8)
            UE_COPY_PROPERTY_CUSTOM(NonNPCPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveFromManager(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:RemoveFromManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PostDeath_TimerModeCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:PostDeath_TimerModeCallback", 0)
            UE_CALL_FUNCTION()
        }
        void PostDeath_CleanupCallback(ANPC_Character* InNPCCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:PostDeath_CleanupCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(InNPCCharacter, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        static int32 ParryLaunchedProjectileStart(FEnemy_ParryWindowSetupData& InSetupData, AActor* InOwner, AActor* InProjectile, float InVelocityMag, float InPostParryVelocityMag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:ParryLaunchedProjectileStart", 76)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InProjectile, AActor*, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InVelocityMag, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(InPostParryVelocityMag, float, 0x44)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSetupData, FEnemy_ParryWindowSetupData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x48)
        }
        static void ParryLaunchedProjectileNotifyMunitionCreated(int32 InWindowID, AActor* InOwnerPtr, AActor* InTargetPtr, AMunitionType_Base* InMunitionPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:ParryLaunchedProjectileNotifyMunitionCreated", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(InWindowID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InOwnerPtr, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTargetPtr, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InMunitionPtr, AMunitionType_Base*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ParryLaunchedProjectileEnd(int32 InWindowID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:ParryLaunchedProjectileEnd", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(InWindowID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainLowered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:OnCurtainLowered", 0)
            UE_CALL_FUNCTION()
        }
        void OnBossDeadEvent(AActor* DeadActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:OnBossDeadEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(DeadActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void KillNPC(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:KillNPC", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void KilledEvent(AActor* EnemyPtr, AActor* KilledByPtr, bool bKilledByPlayer, bool bPlayCameraCut)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:KilledEvent", 18)
            UE_COPY_PROPERTY_CUSTOM(EnemyPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(KilledByPtr, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bKilledByPlayer, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bPlayCameraCut, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        bool IsPlayerInCombat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:IsPlayerInCombat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBossFightActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:IsBossFightActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetTrackedChildren(AActor* ParentObject, TArray<AActor*>& FoundChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetTrackedChildren", 24)
            UE_COPY_PROPERTY_CUSTOM(ParentObject, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FoundChildren, TArray<AActor*>, 0x8)
        }
        FAssetTrackerData GetObjectTracker(FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetObjectTracker", 136)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAssetTrackerData, 0x10)
        }
        void GetNPCsByTypeWithinRadius(ENPC_ManagerType ManagerType, FVector& SourceLocation, float Radius, TArray<AActor*>& FoundNPCs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetNPCsByTypeWithinRadius", 40)
            UE_COPY_PROPERTY_CUSTOM(ManagerType, ENPC_ManagerType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(FoundNPCs, TArray<AActor*>, 0x18)
        }
        float GetClosest(AActor* NPCPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetClosest", 12)
            UE_COPY_PROPERTY_CUSTOM(NPCPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        EBossStates GetBossFightState(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetBossFightState", 9)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBossStates, 0x8)
        }
        FName GetBossFightNameFromBossCharacter(AActor* BossActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetBossFightNameFromBossCharacter", 16)
            UE_COPY_PROPERTY_CUSTOM(BossActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetBossFightName(FName BossDbId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetBossFightName", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_COPY_PROPERTY_CUSTOM(BossDbId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        FBossFightData GetBossFightData(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetBossFightData", 44)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBossFightData, 0x8)
        }
        AActor* GetBossFightCharacter(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:GetBossFightCharacter", 16)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        static UNPC_System* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNPC_System*, 0x0)
        }
        void FollowAttackTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:FollowAttackTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void FinishAvadaKedavraEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:FinishAvadaKedavraEvent", 0)
            UE_CALL_FUNCTION()
        }
        void EndWandLinkEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:EndWandLinkEvent", 0)
            UE_CALL_FUNCTION()
        }
        void EndBossFight(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:EndBossFight", 8)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableTargetPerception(AActor* InActorPtr, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:EnableTargetPerception", 9)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableCombat(AActor* InActorPtr, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:EnableCombat", 9)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ClearLoadoutConfigurationContext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:ClearLoadoutConfigurationContext", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeManager(AActor* InActorPtr, FGameplayTag InNewTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:ChangeManager", 16)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InNewTag.TagName, 0x8, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool CanPerceivePlayerStatic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:CanPerceivePlayerStatic", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool AnyNPCLOSPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AnyNPCLOSPlayer", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool AnyNPCAwareOfPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AnyNPCAwareOfPlayer", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool AnyNPCAttackingPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AnyNPCAttackingPlayer", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_System")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AdvanceBossFightSystem(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AdvanceBossFightSystem", 8)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdvanceBossFightManual(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AdvanceBossFightManual", 8)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdvanceBossFight(FName InBossFightName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AdvanceBossFight", 8)
            UE_COPY_PROPERTY_CUSTOM(InBossFightName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddToManager(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AddToManager", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddNonNPC(AActor* NonNPCPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_System:AddNonNPC", 8)
            UE_COPY_PROPERTY_CUSTOM(NonNPCPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
