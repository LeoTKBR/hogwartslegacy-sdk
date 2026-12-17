#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/NPC_DbIdInfo.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnVolumeType.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ObjectVisualizationInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/CustomButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbEditorButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureSpawnOverrides.hpp>
#include <UE4SS_SDK/Script/Phoenix/DOVScheduleData.hpp>
#include <UE4SS_SDK/Script/Phoenix/DynamicObjectGroupInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDynamicObjectVolumeDiscoveryType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDynamicObjectVolumeSpawnDistributionType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EncounterGroupInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_CharacterParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;
    class APerceptionPointBox;
    class ASpawnLocation;
    class UEncounterSpawnComponent;
    class UManualNavigationInvokerComponent;
    class UMissionSpawnComponent;
    class UOwnershipComponent;
    class UPrimitiveComponent;
    class UTextRenderComponent;

    // Super Size: 0x248
    // Size: 0x1720 (unaligned: 0x1720, alignment: 0x8)
    class RC_UE4SS_SDK_API ADynamicObjectVolume : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FObjectVisualizationInfo VolumeVisualization{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x254
        FText Description{}; // 0x258
        bool bShowActivationDistances{}; // 0x270
        bool bEnableAutoActivation{}; // 0x271
        uint8 padding_2[0x2]{}; // 0x272
        float TriggerDistance{}; // 0x274
        float CullDistance{}; // 0x278
        float TriggerCullDiff{}; // 0x27C
        bool bMaintainTriggerCullDistance{}; // 0x280
        bool bAllowContinuousSpawning{}; // 0x281
        uint8 padding_3[0x2]{}; // 0x282
        int32 ContinuousMaxActorCount{}; // 0x284
        int32 ContinuousMinActorCount{}; // 0x288
        int32 ContinuousTotalActorCount{}; // 0x28C
        float ContinuousMinSpawnDelay{}; // 0x290
        float ContinuousMaxSpawnDelay{}; // 0x294
        bool bEnableSpawning{}; // 0x298
        uint8 padding_4[0x7]{}; // 0x299
        FString ScheduleTableFilter{}; // 0x2A0
        bool bUseDiscoveredSpawnLocations{}; // 0x2B0
        bool bDisableCombat{}; // 0x2B1
        uint8 padding_5[0x2]{}; // 0x2B2
        FPerPlatformInt MaxActivated{}; // 0x2B4
        bool bSpawnWhenActivated{}; // 0x2B8
        bool bCullWhenDeactivated{}; // 0x2B9
        bool bFadeOutWhenCulled{}; // 0x2BA
        bool bOnlySpawnOnce{}; // 0x2BB
        bool bOptInForDOVSpawnDeferral{}; // 0x2BC
        uint8 padding_6[0x3]{}; // 0x2BD
        float ThrottledSpawnDelayTime{}; // 0x2C0
        bool bApplyDelayToFirstGroup{}; // 0x2C4
        uint8 padding_7[0x3]{}; // 0x2C5
        float GroupMinDelay{}; // 0x2C8
        float GroupMaxDelay{}; // 0x2CC
        FString DOVGUID{}; // 0x2D0
        bool bOptInUsingStoredValues{}; // 0x2E0
        bool bOptOutUsingStoredValues{}; // 0x2E1
        uint8 padding_8[0x2]{}; // 0x2E2
        FVector StoredParentPosition{}; // 0x2E4
        FVector StoredVolumeExtents{}; // 0x2F0
        bool bUseSplitDeferredSpawning{}; // 0x2FC
        uint8 padding_9[0x3]{}; // 0x2FD
        FCustomButtonWidget UpdateParentPositionButton{}; // 0x300
        FCustomButtonWidget ClearStoredValuesButton{}; // 0x330
        EDynamicObjectVolumeSpawnDistributionType distributionType{}; // 0x360
        bool bLimitUseToDiscoveredLocations{}; // 0x361
        bool bForceDiscoveredLocsToDesiredType{}; // 0x362
        uint8 padding_10[0x5]{}; // 0x363
        FDbSingleColumnInfo DesiredSpawnCategoryType{}; // 0x368
        EDynamicObjectVolumeDiscoveryType DiscoveryType{}; // 0x3F0
        uint8 padding_11[0x7]{}; // 0x3F1
        FDbSingleColumnInfo NamedRestrictionID{}; // 0x3F8
        FDbEditorButtonWidget DBNamedRestrictionsButton{}; // 0x480
        bool bCheckRestrictionsWhileActivated{}; // 0x500
        uint8 padding_12[0x7]{}; // 0x501
        FDbSingleColumnInfo MissionItemSwapID{}; // 0x508
        FDbSingleColumnInfo AssociatedLocationID{}; // 0x590
        bool bQuestRelevantPassthrough{}; // 0x618
        uint8 padding_13[0x7]{}; // 0x619
        FString ScheduleColumnFilter{}; // 0x620
        FString ScheduleSearchFilter{}; // 0x630
        FString ScheduleFilter{}; // 0x640
        FDbSingleColumnInfo ScheduleFilterSelection{}; // 0x650
        FString WorldID{}; // 0x6D8
        TArray<FDOVScheduleData> CurrentSchedule{}; // 0x6E8
        bool bOverrideWorldID{}; // 0x6F8
        uint8 padding_14[0x7]{}; // 0x6F9
        FEnemy_CharacterParams EnemySpawnParams{}; // 0x700
        bool bChangeSpawnedEnemyTeam{}; // 0xBA8
        uint8 padding_15[0x3]{}; // 0xBA9
        FName SpawnedEnemyTeamName{}; // 0xBAC
        FGameplayTag OverrideGroupTag{}; // 0xBB4
        bool bUseAttackTicketOverride{}; // 0xBBC
        uint8 padding_16[0x3]{}; // 0xBBD
        FDbSingleColumnInfo AttackTicketOverride{}; // 0xBC0
        FDbSingleColumnInfo LootGroupOverride{}; // 0xC48
        FDbSingleColumnInfo WorldRegionLevelOverride{}; // 0xCD0
        FDbSingleColumnInfo WorldAdjustmentLevelOverride{}; // 0xD58
        FCreatureSpawnOverrides CreatureSpawnOverrides{}; // 0xDE0
        int32 InventoryObjectUnitCount{}; // 0xE60
        ESpawnVolumeType SpawnVolumeType{}; // 0xE64
        uint8 padding_17[0x1]{}; // 0xE65
        bool bIsNotEncounter{}; // 0xE66
        bool bIsStaticSpawner{}; // 0xE67
        bool bDoAsyncDebugSpawning{}; // 0xE68
        bool bAllowIndexedSpawning{}; // 0xE69
        bool bGetRegionLevelOverrideFromLocation{}; // 0xE6A
        uint8 padding_18[0x5]{}; // 0xE6B
        TArray<FSpawnSelectInfo> ItemsToSpawn{}; // 0xE70
        TMap<FName, FDynamicObjectGroupInfo> SpawnGroups{}; // 0xE80
        TArray<ADynamicObjectVolume*> LinkedDOVs{}; // 0xED0
        int32 ActivateLinksAt{}; // 0xEE0
        bool TriggerLinksOnStealth{}; // 0xEE4
        uint8 padding_19[0x3]{}; // 0xEE5
        FEncounterGroupInfo EncounterGroupInfo{}; // 0xEE8
        FDbEditorButtonWidget DBAccessButton{}; // 0xF10
        FCustomButtonWidget SpawnerSearchButton{}; // 0xF90
        UEncounterSpawnComponent* EncounterComponent{}; // 0xFC0
        bool bDestroyOnDeath{}; // 0xFC8
        bool bDissolveOnDeath{}; // 0xFC9
        bool bFadeOnDeath{}; // 0xFCA
        bool bDoDeathCamOnLastDeath{}; // 0xFCB
        bool bDoDeathCamBulletTime{}; // 0xFCC
        uint8 padding_20[0x3]{}; // 0xFCD
        UPrimitiveComponent* VolumeComponent{}; // 0xFD0
        UManualNavigationInvokerComponent* NavInvokerComponent{}; // 0xFD8
        UMissionSpawnComponent* MissionComponent{}; // 0xFE0
        UOwnershipComponent* OwnershipComponent{}; // 0xFE8
        FMulticastScriptDelegate OnAllEnemiesDeadEvent{}; // 0xFF0
        uint8 padding_21[0x8]{}; // 0x1000
        FMulticastScriptDelegate OnLinkedSequenceTriggeredEvent{}; // 0x1008
        uint8 padding_22[0x8]{}; // 0x1018
        FMulticastScriptDelegate OnContinuousSpawnTriggeredEvent{}; // 0x1020
        FMulticastScriptDelegate OnAllEnemiesSpawned{}; // 0x1030
        uint8 padding_23[0x8]{}; // 0x1040
        FMulticastScriptDelegate OnSpawnVolumeActivated{}; // 0x1048
        FMulticastScriptDelegate OnSpawnVolumeDeactivated{}; // 0x1058
        FMulticastScriptDelegate OnActorSpawnedEvent{}; // 0x1068
        FMulticastScriptDelegate OnActorDiedEvent{}; // 0x1078
        FMulticastScriptDelegate OnFinishedSpawningEvent{}; // 0x1088
        FMulticastScriptDelegate OnScheduledEntityCreatedEvent{}; // 0x1098
        FMulticastScriptDelegate OnActerSpawnInFinishedEvent{}; // 0x10A8
        UTextRenderComponent* DebugTextVisualizer{}; // 0x10B8
        uint8 padding_24[0x1E]{}; // 0x10C0
        bool isConstructed{}; // 0x10DE
        bool bFromNamedEncounter{}; // 0x10DF
        uint8 padding_25[0x640]{}; // 0x10E0

        // Functions.
        void TerminateContinuousSpawning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:TerminateContinuousSpawning", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnUsingDelayedThrottle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SpawnUsingDelayedThrottle", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpawnSequenceComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SetSpawnSequenceComplete", 0)
            UE_CALL_FUNCTION()
        }
        void SetSpawnLocations(TArray<ASpawnLocation*> InSpawnLocations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SetSpawnLocations", 16)
            UE_COPY_PROPERTY_CUSTOM(InSpawnLocations, TArray<ASpawnLocation*>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpawnBoundsFromVectors(FVector& Min, FVector& Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SetSpawnBoundsFromVectors", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Min, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Max, FVector, 0xC)
        }
        void SetSpawnBounds(FBox& SpawnBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SetSpawnBounds", 28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnBounds, FBox, 0x0)
        }
        void SetEnableSpawning(bool bSpawningEnabled, bool bCullActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SetEnableSpawning", 2)
            UE_COPY_PROPERTY_CUSTOM(bSpawningEnabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCullActive, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAllowAutoActivation(bool bAllowAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:SetAllowAutoActivation", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllowAutoActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetContinuousSpawning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ResetContinuousSpawning", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinishedSpawning(FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnFinishedSpawning", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x0)
        }
        void OnActorSpawnPrep(FString& SpawnGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnActorSpawnPrep", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnGroup, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorSpawnInFinished(AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnActorSpawnInFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorSpawnFinished(AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnActorSpawnFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorSpawnFinalize(AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnActorSpawnFinalize", 8)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorSpawned(AActor* SpawnedActor, FName& GroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnActorSpawned", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
        }
        void OnActorDeadEvent(AActor* DeadActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:OnActorDeadEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(DeadActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ObjectLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ObjectLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectInfoComplete(FNPC_DbIdInfo InObjectIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ObjectInfoComplete", 120)
            UE_CALL_FUNCTION()
        }
        bool IsSpawningEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:IsSpawningEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAutoActivationEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:IsAutoActivationEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InitializeTags(FGameplayTagContainer InTagsToConsider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:InitializeTags", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InTagsToConsider.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, InTagsToConsider.ParentTags, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        bool HasSpawned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:HasSpawned", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetVolumeExtents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetVolumeExtents", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FBox GetVolumeBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetVolumeBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        FBox GetSpawnBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetSpawnBounds", 28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FBox, 0x0)
        }
        int32 GetSpawnActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetSpawnActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetObjectCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetObjectCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetKillActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetKillActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetAllActiveInstances(TArray<AActor*>& OutInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetAllActiveInstances", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInstances, TArray<AActor*>, 0x0)
        }
        int32 GetAliveActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetAliveActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetActiveInstances(FString& InSpawnGroup, TArray<AActor*>& OutInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetActiveInstances", 33)
            UE_COPY_PROPERTY_CUSTOM(InSpawnGroup, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInstances, TArray<AActor*>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        int32 GetActiveActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:GetActiveActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ForceSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ForceSpawn", 0)
            UE_CALL_FUNCTION()
        }
        void ForceDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ForceDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void ForceActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ForceActivate", 0)
            UE_CALL_FUNCTION()
        }
        void EncounterDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:EncounterDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void EncounterActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:EncounterActivate", 0)
            UE_CALL_FUNCTION()
        }
        bool DoneSpawning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:DoneSpawning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DestroySpawnedActor(AActor* actorToDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:DestroySpawnedActor", 8)
            UE_COPY_PROPERTY_CUSTOM(actorToDestroy, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ContinuousSpawnDelayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ContinuousSpawnDelayed", 0)
            UE_CALL_FUNCTION()
        }
        void ClearTeamShareVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearTeamShareVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearTargetExcludeVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearTargetExcludeVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearStayInVolumesFromAliveActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearStayInVolumesFromAliveActors", 0)
            UE_CALL_FUNCTION()
        }
        void ClearStayInVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearStayInVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPerceiveVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearPerceiveVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearKillVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearKillVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearForcePerceiveVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearForcePerceiveVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAliveVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:ClearAliveVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void AttachEncompassingSpawners(FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AttachEncompassingSpawners", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AllowLinkedEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AllowLinkedEvent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AllowAllDeadEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AllowAllDeadEvent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AddTeamShareVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddTeamShareVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddTargetExcludeVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddTargetExcludeVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddStayInVolumeToAliveActors(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddStayInVolumeToAliveActors", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddStayInVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddStayInVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddPerceiveVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddPerceiveVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddKillVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddKillVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddForcePerceiveVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddForcePerceiveVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddAliveVolume(APerceptionPointBox* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectVolume:AddAliveVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InVolume, APerceptionPointBox*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
