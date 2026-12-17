#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Phoenix/DynamicObjectLoadInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectTrackerData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class ARandomEncounterActor;
    class UDynamicObjectManager;
    class UGameInstance;

    // Super Size: 0x28
    // Size: 0x480 (unaligned: 0x480, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicObjectManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate m_onLoadFinishedDelegate{}; // 0x30
        TMap<FString, FObjectTrackerData> ObjectTracker{}; // 0x40
        uint8 padding_2[0x290]{}; // 0x90
        UGameInstance* pGameInstance{}; // 0x320
        ARandomEncounterActor* pRandomEncounter{}; // 0x328
        uint8 padding_3[0x150]{}; // 0x330

        // Functions.
        bool SpawnObjectByName(FString& ObjectToSpawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:SpawnObjectByName", 17)
            UE_COPY_PROPERTY_CUSTOM(ObjectToSpawn, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        AActor* SpawnDynamicObject(FString& ObjectToSpawn, FDynamicObjectLoadInfo InSpawnParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:SpawnDynamicObject", 1528)
            UE_COPY_PROPERTY_CUSTOM(ObjectToSpawn, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSpawnParams.bIsPersistent, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSpawnParams.bFindValidPostion, 0x10, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InSpawnParams.bIsQuestRelevant, 0x10, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, InSpawnParams.InTransform, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FEnemy_CharacterParams, InSpawnParams.EnemyParams, 0x10, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCreatureSpawnOverrides, InSpawnParams.CreatureSpawnOverrides, 0x10, 0x4E8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InSpawnParams.SearchRadius, 0x10, 0x568)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InSpawnParams.ParentID, 0x10, 0x56C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InSpawnParams.ObjectID, 0x10, 0x570)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSpawnParams.TeamAssignment, 0x10, 0x578)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSpawnParams.LootGroupOverride, 0x10, 0x588)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSpawnParams.ScheduleFilter, 0x10, 0x598)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSpawnParams.ScheduleTable, 0x10, 0x5A8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSpawnParams.WorldID, 0x10, 0x5B8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InSpawnParams.LevelOverride, 0x10, 0x5C8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x5F0)
        }
        void SetDynamicSpawningEnabled(bool bInEnableSpawning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:SetDynamicSpawningEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnableSpawning, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:ObjectLoaded", 0)
            UE_CALL_FUNCTION()
        }
        bool LoadDynamicObject(FString& ObjectToLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:LoadDynamicObject", 17)
            UE_COPY_PROPERTY_CUSTOM(ObjectToLoad, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsObjectLoaded(FString& ObjectToLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:IsObjectLoaded", 17)
            UE_COPY_PROPERTY_CUSTOM(ObjectToLoad, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static UDynamicObjectManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__DynamicObjectManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDynamicObjectManager*, 0x0)
        }
        FTransform FindValidLocation(FTransform InTransform, float Radius, float halfAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:FindValidLocation", 112)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(halfAngle, float, 0x34)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x40)
        }
        void DoDelayedSpawn(uint32 RequestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObjectManager:DoDelayedSpawn", 4)
            UE_COPY_PROPERTY_CUSTOM(RequestID, uint32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
