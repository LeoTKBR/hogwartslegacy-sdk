#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/DatabaseName.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECollisionResponsePriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESEPrecacheFleshPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETier4Type.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ATier4_Actor;
    class ULevel;
    class UObject;
    class UPopulationConfigData;
    class UPopulationManager;
    class UScheduledEntity;
    class UStationComponent;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0x968 (unaligned: 0x968, alignment: 0x8)
    class RC_UE4SS_SDK_API UPopulationManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x8A8]{}; // 0xA8
        UClass* PreloadedSocialReasoningClass{}; // 0x950
        UPopulationConfigData* ApparateAbilityMapping{}; // 0x958
        uint8 padding_2[0x8]{}; // 0x960

        // Functions.
        bool UpdateLocationSchedule(FName inScheduleKey, FName inActivityTypeID, bool inActivate, bool inHideImmediatelyOnDeactivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:UpdateLocationSchedule", 19)
            UE_COPY_PROPERTY_CUSTOM(inScheduleKey, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inActivityTypeID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(inActivate, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inHideImmediatelyOnDeactivate, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x12)
        }
        void TriggerUpdate(UScheduledEntity* InScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:TriggerUpdate", 8)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool StartSettingCollisionResponseOnSE(AActor* InActor, TEnumAsByte<ECollisionResponse> InCollisionResponse, ECollisionResponsePriority InPriority, UObject* InProvider, FName InProviderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:StartSettingCollisionResponseOnSE", 33)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCollisionResponse, TEnumAsByte<ECollisionResponse>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ECollisionResponsePriority, 0x9)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InProviderName, FName, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        AActor* Spawn(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod inCollisioinMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:Spawn", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(inCollisioinMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        static bool ServiceStationWithNPC(FString& InEntityName, UStationComponent* InStationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:ServiceStationWithNPC", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(InEntityName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStationComponent, UStationComponent*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void RequestT4Actor(TEnumAsByte<ETier4Type> InT4Type, FTransform& InSpawnTransform, FScriptDelegate OnCompleted, TEnumAsByte<HouseIds> InHouse, bool InAllowFemale, bool InAllowMale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:RequestT4Actor", 83)
            UE_COPY_PROPERTY_CUSTOM(InT4Type, TEnumAsByte<ETier4Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OnCompleted, FScriptDelegate, 0x40)
            UE_COPY_PROPERTY_CUSTOM(InHouse, TEnumAsByte<HouseIds>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(InAllowFemale, bool, 0x51)
            UE_COPY_PROPERTY_CUSTOM(InAllowMale, bool, 0x52)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnTransform, FTransform, 0x10)
        }
        UScheduledEntity* RequestCustomHobo(FString& HoboName, FVector& InLocation, bool InIsMale, bool bInIsWorldEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:RequestCustomHobo", 40)
            UE_COPY_PROPERTY_CUSTOM(HoboName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIsMale, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bInIsWorldEvent, bool, 0x1D)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UScheduledEntity*, 0x20)
        }
        void RequestCachedCharacter(FName InCharacterID, FName InWorldID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:RequestCachedCharacter", 16)
            UE_COPY_PROPERTY_CUSTOM(InCharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWorldID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveCachedCharacter(FName InCharacterID, FName InWorldID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:RemoveCachedCharacter", 16)
            UE_COPY_PROPERTY_CUSTOM(InCharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWorldID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReleaseT4Actor(ATier4_Actor* InT4Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:ReleaseT4Actor", 8)
            UE_COPY_PROPERTY_CUSTOM(InT4Actor, ATier4_Actor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseHoboAndEndPrecaching(UScheduledEntity* InScheduledEntity, bool InDestroyImmediate, bool bInIgnoreVisibilityChecks, bool bInIgnoreWanderOnRelease, ESEPrecacheFleshPriority InPriority, UObject* InCaller, bool bInIsWorldEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:ReleaseHoboAndEndPrecaching", 25)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDestroyImmediate, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreVisibilityChecks, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreWanderOnRelease, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ESEPrecacheFleshPriority, 0xB)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bInIsWorldEvent, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void ReleaseHobo(UScheduledEntity* InScheduledEntity, bool InDestroyImmediate, bool InIgnoreVisibilityChecks, bool bInIgnoreWanderOnRelease, bool bInIsWorldEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:ReleaseHobo", 12)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDestroyImmediate, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InIgnoreVisibilityChecks, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreWanderOnRelease, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bInIsWorldEvent, bool, 0xB)
            UE_CALL_FUNCTION()
        }
        static bool PlaceScheduledEntityBP(FString& EntityName, FTransform& InTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:PlaceScheduledEntityBP", 65)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(EntityName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        bool PerformTask_WaitForPlayerActor(AActor* InActor, float InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:PerformTask_WaitForPlayerActor", 13)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLocation, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool PerformTask_WaitForPlayer(FString& InName, float InDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:PerformTask_WaitForPlayer", 21)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDistance, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool PerformTask_TeleportToLocation(FString& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:PerformTask_TeleportToLocation", 17)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool PerformTask_MoveToLocationActor(AActor* InActor, FVector& InLocation, float InForcedSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:PerformTask_MoveToLocationActor", 25)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InForcedSpeed, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool PerformTask_MoveToLocation(FString& InName, FVector& InLocation, float InForcedSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:PerformTask_MoveToLocation", 33)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InForcedSpeed, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void OnStartOfFirstDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:OnStartOfFirstDay", 0)
            UE_CALL_FUNCTION()
        }
        void OnFleshDestroyed(AActor* InActor, UScheduledEntity* InScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:OnFleshDestroyed", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFleshCreated(AActor* InActor, UScheduledEntity* InScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:OnFleshCreated", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InScheduledEntity, UScheduledEntity*, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool JoinStation(UObject* InJoiningObject, FStationQueryData& StationData, float InDuration, bool OverwritePreviousGoal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:JoinStation", 46)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(InJoiningObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDuration, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(OverwritePreviousGoal, bool, 0x2C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StationData, FStationQueryData, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2D)
        }
        static bool IsScheduledEntityBP(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:IsScheduledEntityBP", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsAttendingActivityName(FString& InName, FString& InActivityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:IsAttendingActivityName", 33)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActivityName, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool IsAttendingActivityActor(FString& InActivityName, AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:IsAttendingActivityActor", 25)
            UE_COPY_PROPERTY_CUSTOM(InActivityName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        UScheduledEntity* GetScheduledEntityFromName(FString& EntityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:GetScheduledEntityFromName", 24)
            UE_COPY_PROPERTY_CUSTOM(EntityName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UScheduledEntity*, 0x10)
        }
        UScheduledEntity* GetScheduledEntityFromActor(AActor* InActor, bool bAssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:GetScheduledEntityFromActor", 24)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAssertIfNotFound, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UScheduledEntity*, 0x10)
        }
        static FString GetCharacterFromDatabase(FDatabaseName DatabaseName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:GetCharacterFromDatabase", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, DatabaseName.DBSubType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, DatabaseName.DBName, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static AActor* GetActorFromEntityNameBP(FString& EntityName, bool bInCanLookInCache)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:GetActorFromEntityNameBP", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(bInCanLookInCache, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EntityName, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x18)
        }
        static UPopulationManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPopulationManager*, 0x0)
        }
        void FinishSettingCollisionResponseOnSE(AActor* InActor, ECollisionResponsePriority InPriority, UObject* InProvider, FName InProviderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:FinishSettingCollisionResponseOnSE", 32)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, ECollisionResponsePriority, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InProvider, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InProviderName, FName, 0x18)
            UE_CALL_FUNCTION()
        }
        void EnableSeatFillers(bool inActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:EnableSeatFillers", 1)
            UE_COPY_PROPERTY_CUSTOM(inActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool EnableScheduling(FString& InEntityName, bool InEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:EnableScheduling", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(InEntityName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEnable, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool EnableDistanceBasedLOD(FString& InEntityName, bool InEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:EnableDistanceBasedLOD", 18)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PopulationManager")
            UE_COPY_PROPERTY_CUSTOM(InEntityName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InEnable, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool CreateScheduleAtLocationWithKey(FVector& InLocation, FString& InKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:CreateScheduleAtLocationWithKey", 33)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool CreateItemAsScheduledEntity(FString& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:CreateItemAsScheduledEntity", 17)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool BroadCastScheduleKey(FString& InKey, bool InTemporary)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopulationManager:BroadCastScheduleKey", 18)
            UE_COPY_PROPERTY_CUSTOM(InKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTemporary, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
    };


}
