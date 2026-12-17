#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMarker;
    class UBeaconInfo;
    class UBeaconManager;
    class UScheduledEntity;

    // Super Size: 0x28
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API UBeaconManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xB8]{}; // 0x28
        TSubclassOf<AActor> DungeonEntranceClass{}; // 0xE0
        TArray<UBeaconInfo*> BeaconObjects{}; // 0xE8
        TMap<int32, UBeaconInfo*> BeaconObjectsMap{}; // 0xF8
        TArray<UBeaconInfo*> DynamicBeaconObjects{}; // 0x148
        TArray<UBeaconInfo*> StaticBeaconObjectsWithWorldName{}; // 0x158
        TArray<UBeaconInfo*> DiscoverableObjects{}; // 0x168
        TArray<UBeaconInfo*> EnterExitObjects{}; // 0x178
        TArray<UBeaconInfo*> HudBeaconObjects{}; // 0x188
        TArray<UBeaconInfo*> CurrentProximityHudBeacons{}; // 0x198
        TArray<UBeaconInfo*> WorldTransitionProxies{}; // 0x1A8
        TArray<UBeaconInfo*> BroomRevelioHUDBeacons{}; // 0x1B8
        uint8 padding_2[0x90]{}; // 0x1C8

        // Functions.
        void UpdateExpansionTentPlayer(FVector teleportPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:UpdateExpansionTentPlayer", 12)
            UE_COPY_VECTOR(teleportPosition, 0x0)
            UE_CALL_FUNCTION()
        }
        static void UnRegisterBeaconByHandleBP(int64 ObjectHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:UnRegisterBeaconByHandleBP", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(ObjectHandle, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetBeaconStateByName(EBeaconType BeaconType, FString& BeaconName, bool ActiveState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:SetBeaconStateByName", 25)
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ActiveState, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        static void SetBeaconStateBP(int32 ObjectHandle, EBeaconState BeaconState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:SetBeaconStateBP", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(ObjectHandle, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconState, EBeaconState, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetBeaconRangesByHandle(int32 ObjectHandle, int32 InActivationDist, int32 InEnterExitDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:SetBeaconRangesByHandle", 12)
            UE_COPY_PROPERTY_CUSTOM(ObjectHandle, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActivationDist, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InEnterExitDist, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        static void RegisterTransientDungeonEntrance(FString& DungeonName, FVector Position, float ZRot, FVector BeaconPosition, int32 EntranceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterTransientDungeonEntrance", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(DungeonName, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_COPY_VECTOR(BeaconPosition, 0x20)
            UE_COPY_PROPERTY_CUSTOM(EntranceIndex, int32, 0x2C)
            UE_CALL_STATIC_FUNCTION()
        }
        static int64 RegisterStaticBeaconBP(EBeaconType BeaconType, FString& BeaconName, FString& BeaconIcon, FName& BeaconWorld, FVector BeaconPos, bool ShowOnHUD, bool ShowDistanceOnHud, FName BeaconableId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterStaticBeaconBP", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BeaconIcon, FString, 0x18)
            UE_COPY_VECTOR(BeaconPos, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ShowOnHUD, bool, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(ShowDistanceOnHud, bool, 0x3D)
            UE_COPY_PROPERTY_CUSTOM(BeaconableId, FName, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BeaconWorld, FName, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x48)
        }
        static void RegisterSanctuaryExit(FString& SanctuaryWorldName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterSanctuaryExit", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(SanctuaryWorldName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RegisterExpansionTent(FString& tentID, FVector Position, bool bIsEntrance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterExpansionTent", 29)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(tentID, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIsEntrance, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static int64 RegisterDynamicBeaconScheduledEntityBP(EBeaconType BeaconType, FString& BeaconName, FString& BeaconIcon, FName& BeaconWorld, FVector BeaconPos, UScheduledEntity* NewBeaconScheduledEntity, bool ShowOnHUD, bool ShowDistanceOnHud)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterDynamicBeaconScheduledEntityBP", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BeaconIcon, FString, 0x18)
            UE_COPY_VECTOR(BeaconPos, 0x30)
            UE_COPY_PROPERTY_CUSTOM(NewBeaconScheduledEntity, UScheduledEntity*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ShowOnHUD, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ShowDistanceOnHud, bool, 0x49)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BeaconWorld, FName, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x50)
        }
        static int64 RegisterDynamicBeaconObjectBP(EBeaconType BeaconType, FString& BeaconName, FString& BeaconIcon, FName& BeaconWorld, FVector BeaconPos, AActor* NewBeaconObject, bool ShowOnHUD, bool ShowDistanceOnHud)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterDynamicBeaconObjectBP", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(BeaconType, EBeaconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BeaconName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BeaconIcon, FString, 0x18)
            UE_COPY_VECTOR(BeaconPos, 0x30)
            UE_COPY_PROPERTY_CUSTOM(NewBeaconObject, AActor*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ShowOnHUD, bool, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ShowDistanceOnHud, bool, 0x49)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BeaconWorld, FName, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x50)
        }
        static void RegisterDungeonExit(FVector Position, FName UID, bool Disable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterDungeonExit", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_VECTOR(Position, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UID, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Disable, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RegisterDungeonEntrance(FString& DungeonName, FVector Position, float ZRot, FVector BeaconPosition, int32 EntranceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:RegisterDungeonEntrance", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(DungeonName, FString, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x1C)
            UE_COPY_VECTOR(BeaconPosition, 0x20)
            UE_COPY_PROPERTY_CUSTOM(EntranceIndex, int32, 0x2C)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnRevelioStart(float RevelioViewMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:OnRevelioStart", 4)
            UE_COPY_PROPERTY_CUSTOM(RevelioViewMeters, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRevelioEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:OnRevelioEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        static bool IsActorBeaconComplete(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:IsActorBeaconComplete", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static AMarker* GetMarkerActor(AActor* InParentActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:GetMarkerActor", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(InParentActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMarker*, 0x8)
        }
        void GetDungeonReqirementsByName(FString& DungeonName, TArray<FText>& RequiredSpells, TArray<FText>& CompletionSpells)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:GetDungeonReqirementsByName", 48)
            UE_COPY_PROPERTY_CUSTOM(DungeonName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RequiredSpells, TArray<FText>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(CompletionSpells, TArray<FText>, 0x20)
        }
        UBeaconInfo* GetBeaconByHandleBP(int32 ObjectHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:GetBeaconByHandleBP", 16)
            UE_COPY_PROPERTY_CUSTOM(ObjectHandle, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBeaconInfo*, 0x8)
        }
        static UBeaconManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBeaconManager*, 0x0)
        }
        static void FixIncompatiableChestBeacon(AActor* InChestActor, bool bEmptyContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconManager:FixIncompatiableChestBeacon", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BeaconManager")
            UE_COPY_PROPERTY_CUSTOM(InChestActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEmptyContainer, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
