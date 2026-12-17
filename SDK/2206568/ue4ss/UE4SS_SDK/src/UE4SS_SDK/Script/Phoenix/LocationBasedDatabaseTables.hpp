#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EventLocationResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AAmbientCreatureSpawnVolume;
    class ADynamicObjectVolume;
    class AFastTravelLocation;
    class AMountZoneVolumeBase;
    class UWorldEventCondition;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocationBasedDatabaseTables : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void RecordWorldEventLocationMeta(FString& Name, float StreamInRadius, float StreamOutRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordWorldEventLocationMeta", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StreamInRadius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StreamOutRadius, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordWorldEventDatabaseLocation(FString& Name, FString& Guid, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordWorldEventDatabaseLocation", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Guid, FString, 0x10)
            UE_COPY_VECTOR(Position, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x2C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordWorldEventDatabaseDescriptors(FString& Name, FGameplayTagContainer& locationDescriptors, TArray<TSoftObjectPtr<UWorldEventCondition>> Conditions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordWorldEventDatabaseDescriptors", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Conditions, TArray<TSoftObjectPtr<UWorldEventCondition>>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(locationDescriptors, FGameplayTagContainer, 0x10)
        }
        static void RecordVaultDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordVaultDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordTentDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordTentDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordSphinxPuzzleDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordSphinxPuzzleDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordRuinDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordRuinDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordObjectAndOwner(FString& Name, FString& Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordObjectAndOwner", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordMountZoneLocation(AMountZoneVolumeBase* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordMountZoneLocation", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(InVolume, AMountZoneVolumeBase*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordMiscDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordMiscDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordKnowledgeLocationDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordKnowledgeLocationDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordKnowledgeInvestigatableDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordKnowledgeInvestigatableDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordHamletDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordHamletDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordFastTravelDatabaseLocation(FString& Name, FVector Position, FVector BeaconPosition, float ZRot, AFastTravelLocation* locationActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordFastTravelDatabaseLocation", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_VECTOR(BeaconPosition, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(locationActor, AFastTravelLocation*, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordEnemyDenLocationsDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordEnemyDenLocationsDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordDungeonChestDatabaseOwner(FString& Name, FString& Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordDungeonChestDatabaseOwner", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordDungeonChestDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordDungeonChestDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordDevMiscDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordDevMiscDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordDevBanditCampDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordDevBanditCampDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordClusterDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordClusterDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordChestDatabaseOwner(FString& Name, FString& Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordChestDatabaseOwner", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordCharacterSpawnLocation(ADynamicObjectVolume* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordCharacterSpawnLocation", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(InVolume, ADynamicObjectVolume*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordBroomTestPaths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordBroomTestPaths", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordBroomRacePath(FString& RaceName, FString& PathName, int32 PathIndex, TArray<FVector>& PathPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordBroomRacePath", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(RaceName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PathName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PathIndex, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathPoints, TArray<FVector>, 0x28)
        }
        static void RecordBroomRaceGates(FString& RaceName, TArray<FTransform>& RaceGateTransforms, TArray<FString>& GateTypes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordBroomRaceGates", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(RaceName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RaceGateTransforms, TArray<FTransform>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(GateTypes, TArray<FString>, 0x20)
        }
        static void RecordBeastDenDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordBeastDenDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordBanditCampDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordBanditCampDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordAncientMagicDatabaseLocation(FString& Name, FVector Position, float ZRot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordAncientMagicDatabaseLocation", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordAmbientCreatureSpawnLocation(AAmbientCreatureSpawnVolume* InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:RecordAmbientCreatureSpawnLocation", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_COPY_PROPERTY_CUSTOM(InVolume, AAmbientCreatureSpawnVolume*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetWorldEventLocations(FGameplayTagContainer& LocationRequiredDescriptors, FGameplayTagContainer& LocationDeniedDescriptors, TArray<FEventLocationResult>& OutResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LocationBasedDatabaseTables:GetWorldEventLocations", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LocationBasedDatabaseTables")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationRequiredDescriptors, FGameplayTagContainer, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationDeniedDescriptors, FGameplayTagContainer, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutResults, TArray<FEventLocationResult>, 0x40)
        }
    };


}
