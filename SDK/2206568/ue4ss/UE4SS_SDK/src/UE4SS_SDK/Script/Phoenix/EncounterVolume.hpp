#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnVolumeType.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ObjectVisualizationInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/CustomButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbEditorButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;
    class AEnemy_PerceptionPoint;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x958 (unaligned: 0x958, alignment: 0x8)
    class RC_UE4SS_SDK_API AEncounterVolume : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FObjectVisualizationInfo VolumeVisualization{}; // 0x248
        bool bShowActivationDistances{}; // 0x254
        bool bEnableAutoActivation{}; // 0x255
        uint8 padding_1[0x2]{}; // 0x256
        float TriggerDistance{}; // 0x258
        float CullDistance{}; // 0x25C
        float TriggerCullDiff{}; // 0x260
        bool bMaintainTriggerCullDistance{}; // 0x264
        bool bAutoGeneratePerception{}; // 0x265
        uint8 padding_2[0x2]{}; // 0x266
        float PerceptionRadius{}; // 0x268
        FGameplayTag EncounterTag{}; // 0x26C
        uint8 padding_3[0x4]{}; // 0x274
        FString NameEncounterDataString{}; // 0x278
        FDbEditorButtonWidget DBAccessButton{}; // 0x288
        FDbEditorButtonWidget DBInclusionButton{}; // 0x308
        FDbEditorButtonWidget DBExclusionButton{}; // 0x388
        FDbEditorButtonWidget DBDOVAccessButton{}; // 0x408
        FString GuidString{}; // 0x488
        ESpawnVolumeType SpawnVolumeType{}; // 0x498
        uint8 padding_4[0x7]{}; // 0x499
        TArray<ADynamicObjectVolume*> SpawnZones{}; // 0x4A0
        FCustomButtonWidget SpawnerSearchButton{}; // 0x4B0
        FDbSingleColumnInfo NamedRestrictionID{}; // 0x4E0
        bool bForceOverrideRestriction{}; // 0x568
        bool bIsCreatorEncounter{}; // 0x569
        bool bAllowDataWrite{}; // 0x56A
        uint8 padding_5[0x25]{}; // 0x56B
        FDbEditorButtonWidget DBNamedRestrictionsButton{}; // 0x590
        FCustomButtonWidget ReportButton{}; // 0x610
        int32 NumIterationsPerLevel{}; // 0x640
        int32 StartPlayerLevel{}; // 0x644
        int32 EndPlayerLevel{}; // 0x648
        int32 LevelIncrement{}; // 0x64C
        bool bIsLocationTrigger{}; // 0x650
        uint8 padding_6[0x7]{}; // 0x651
        UPrimitiveComponent* VolumeComponent{}; // 0x658
        bool bDestroyOnDeath{}; // 0x660
        bool bDissolveOnDeath{}; // 0x661
        bool bFadeOnDeath{}; // 0x662
        bool bDoDeathCamOnLastDeath{}; // 0x663
        bool bDoDeathCamBulletTime{}; // 0x664
        uint8 padding_7[0x3]{}; // 0x665
        FMulticastScriptDelegate OnAllEnemiesDeadEvent{}; // 0x668
        uint8 padding_8[0x8]{}; // 0x678
        FMulticastScriptDelegate OnAllEnemiesSpawned{}; // 0x680
        uint8 padding_9[0x8]{}; // 0x690
        FMulticastScriptDelegate OnEncounterVolumeActivated{}; // 0x698
        FMulticastScriptDelegate OnEncounterVolumeDeactivated{}; // 0x6A8
        uint8 padding_10[0xB8]{}; // 0x6B8
        bool bNamedEncounter{}; // 0x770
        uint8 padding_11[0xBF]{}; // 0x771
        AEnemy_PerceptionPoint* pEnemyPerception{}; // 0x830
        uint8 padding_12[0x120]{}; // 0x838

        // Functions.
        void SetEncounterActor(ADynamicObjectVolume* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:SetEncounterActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, ADynamicObjectVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllowAutoActivation(bool bAllowAutoActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:SetAllowAutoActivation", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllowAutoActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProcessZoneData(FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:ProcessZoneData", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProcessSpawnerSearch(FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:ProcessSpawnerSearch", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProcessEncounterReport(FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:ProcessEncounterReport", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsVolumeActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:IsVolumeActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasSpawned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:HasSpawned", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetSpawnActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:GetSpawnActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<AActor*> GetAllActiveSpawnedInstances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:GetAllActiveSpawnedInstances", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x0)
        }
        int32 GetAliveActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:GetAliveActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetActiveActorCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:GetActiveActorCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ForceDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:ForceDeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void ForceActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:ForceActivate", 0)
            UE_CALL_FUNCTION()
        }
        bool DoneSpawning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EncounterVolume:DoneSpawning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
