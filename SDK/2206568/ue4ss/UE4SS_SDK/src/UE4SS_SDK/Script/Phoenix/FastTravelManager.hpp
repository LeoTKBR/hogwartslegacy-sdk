#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFT_FromType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFT_TravelType.hpp>
#include <UE4SS_SDK/Script/Phoenix/FastTravelLocationName.hpp>
#include <UE4SS_SDK/Script/Phoenix/TravelLocation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AFastTravelLocation;
    class AFloo;
    class ASceneRigActor;
    class UFastTravelManager;
    class UFlooListEntry;

    // Super Size: 0x28
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UFastTravelManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        bool bWaitEnabled{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31
        AFloo* SourceFlooRef{}; // 0x38
        FString TargetFlooName{}; // 0x40
        AFloo* TargetFloo{}; // 0x50
        uint8 padding_3[0x28]{}; // 0x58
        TArray<UFlooListEntry*> FlooList{}; // 0x80
        TMap<FString, FTravelLocation> FastTravelLocations{}; // 0x90
        uint8 padding_4[0x4]{}; // 0xE0
        FScriptDelegate SceneRigCallback{}; // 0xE4
        uint8 padding_5[0xC]{}; // 0xF4
        ASceneRigActor* WaitSceneRigActor{}; // 0x100
        uint8 padding_6[0xB0]{}; // 0x108
        AActor* LastActorUsingFloo{}; // 0x1B8
        UFlooListEntry* FlooListEntry{}; // 0x1C0
        uint8 padding_7[0x40]{}; // 0x1C8

        // Functions.
        void UnlockLocationByName(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:UnlockLocationByName", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnlockLocationByActor(AFastTravelLocation* locationActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:UnlockLocationByActor", 8)
            UE_COPY_PROPERTY_CUSTOM(locationActor, AFastTravelLocation*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnlockLocation(FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:UnlockLocation", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void TestExec()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:TestExec", 0)
            UE_CALL_FUNCTION()
        }
        void StartFastTravelWithCallbackBP(FVector ToLocation, FScriptDelegate Callback, TEnumAsByte<EFT_FromType> FromType, EFT_TravelType FastTravelControlType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravelWithCallbackBP", 30)
            UE_COPY_VECTOR(ToLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0xC)
            UE_COPY_PROPERTY_CUSTOM(FromType, TEnumAsByte<EFT_FromType>, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(FastTravelControlType, EFT_TravelType, 0x1D)
            UE_CALL_FUNCTION()
        }
        void StartFastTravelUsingIDWithCallbackBP(FString& LocationID, FScriptDelegate Callback, TEnumAsByte<EFT_FromType> FromType, EFT_TravelType FastTravelControlType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravelUsingIDWithCallbackBP", 34)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FromType, TEnumAsByte<EFT_FromType>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(FastTravelControlType, EFT_TravelType, 0x21)
            UE_CALL_FUNCTION()
        }
        void StartFastTravelUsingID(FString& LocationID, TEnumAsByte<EFT_FromType> FromType, EFT_TravelType FastTravelControlType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravelUsingID", 18)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FromType, TEnumAsByte<EFT_FromType>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FastTravelControlType, EFT_TravelType, 0x11)
            UE_CALL_FUNCTION()
        }
        bool StartFastTravelToNamedLocation(FFastTravelLocationName LocationName, TEnumAsByte<EFT_FromType> FromType, EFT_TravelType FastTravelControlType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravelToNamedLocation", 11)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LocationName.Name, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FromType, TEnumAsByte<EFT_FromType>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FastTravelControlType, EFT_TravelType, 0x9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        bool StartFastTravelToClosestUnlockedSaveLocationToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravelToClosestUnlockedSaveLocationToPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool StartFastTravelToClosestUnlockedSaveLocation(FVector CheckLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravelToClosestUnlockedSaveLocation", 13)
            UE_COPY_VECTOR(CheckLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void StartFastTravel(AActor* TravelActorIn, FVector ToLocation, FString& EndPointActorNameIn, float Yaw, TEnumAsByte<EFT_FromType> FromType, EFT_TravelType FastTravelControlType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:StartFastTravel", 46)
            UE_COPY_PROPERTY_CUSTOM(TravelActorIn, AActor*, 0x0)
            UE_COPY_VECTOR(ToLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndPointActorNameIn, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Yaw, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(FromType, TEnumAsByte<EFT_FromType>, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(FastTravelControlType, EFT_TravelType, 0x2D)
            UE_CALL_FUNCTION()
        }
        void SetWaitEnabled(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:SetWaitEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceFastTravelLocationName(FString& FastTravelID, FString& StartInMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:SetForceFastTravelLocationName", 32)
            UE_COPY_PROPERTY_CUSTOM(FastTravelID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartInMap, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetFastTravelDisabled(bool Disabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:SetFastTravelDisabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Disabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayWaitSceneRig(bool WaitAtEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayWaitSceneRig", 1)
            UE_COPY_PROPERTY_CUSTOM(WaitAtEnd, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerSelectedFloo(AActor* ActorUsingFloo, FString& FastTravelID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerSelectedFloo", 24)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FastTravelID, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayerExitingFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerExitingFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerExitedFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerExitedFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerEnteringFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerEnteringFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerEnteredFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerEnteredFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerDroppedPowder(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerDroppedPowder", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerCanceledFloo(AActor* ActorUsingFloo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:PlayerCanceledFloo", 8)
            UE_COPY_PROPERTY_CUSTOM(ActorUsingFloo, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockLocationByName(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:LockLocationByName", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockLocationByActor(AFastTravelLocation* locationActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:LockLocationByActor", 8)
            UE_COPY_PROPERTY_CUSTOM(locationActor, AFastTravelLocation*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsWaitEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsWaitEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFlooLoaded(FString& Name, AFloo*& TargetFlooIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFlooLoaded", 25)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetFlooIn, AFloo*, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool IsFastTravelUnlockedForLocation(FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelUnlockedForLocation", 17)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsFastTravelTutorialActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelTutorialActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFastTravelling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFastTravelDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFastTravelDebugUnlockAllActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelDebugUnlockAllActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFastTravelAvailableForLocation(FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelAvailableForLocation", 17)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsFastTravelAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:IsFastTravelAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasHardLoadFastTravelLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:HasHardLoadFastTravelLocation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetHardLoadFastTravelYaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetHardLoadFastTravelYaw", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetHardLoadFastTravelLocaiton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetHardLoadFastTravelLocaiton", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FString GetForceFastTravelLocationName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetForceFastTravelLocationName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetFastTravelLocationsByType(FString& Type, TArray<FTravelLocation>& Locations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetFastTravelLocationsByType", 32)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Locations, TArray<FTravelLocation>, 0x10)
        }
        void GetFastTravelLocations(TArray<FString>& Names, TArray<FVector>& Locations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetFastTravelLocations", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Names, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Locations, TArray<FVector>, 0x10)
        }
        bool GetFastTravelLocationFromName(FString& Name, FVector& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetFastTravelLocationFromName", 29)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool GetFastTravelLocationDataFromName(FString& Name, FTravelLocation& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetFastTravelLocationDataFromName", 89)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FTravelLocation, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        bool GetClosestUnlockedSaveLocationToPlayer(FTravelLocation& LocationData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetClosestUnlockedSaveLocationToPlayer", 73)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationData, FTravelLocation, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        bool GetClosestUnlockedSaveLocation(FVector CheckLocation, FTravelLocation& LocationData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetClosestUnlockedSaveLocation", 89)
            UE_COPY_VECTOR(CheckLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationData, FTravelLocation, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        void GetAvailableFloos(TArray<FTravelLocation>& AvailableFloos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:GetAvailableFloos", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableFloos, TArray<FTravelLocation>, 0x0)
        }
        static UFastTravelManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__FastTravelManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFastTravelManager*, 0x0)
        }
        void FinishWait()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FinishWait", 0)
            UE_CALL_FUNCTION()
        }
        bool FindFastTravelLocationData(FString& LocationID, FTravelLocation& LocationData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FindFastTravelLocationData", 89)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationData, FTravelLocation, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x58)
        }
        bool FastTravelTutorialCompleted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FastTravelTutorialCompleted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void FastTravel_To(FString& LocationID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FastTravel_To", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastTravel_TeleportToXYZ(float X, float Y, float Z)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FastTravel_TeleportToXYZ", 12)
            UE_COPY_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Z, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void FastTravel_EnableWaitSR(bool tf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FastTravel_EnableWaitSR", 1)
            UE_COPY_PROPERTY_CUSTOM(tf, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FastTravel_DisableNextWaitSR(bool tf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:FastTravel_DisableNextWaitSR", 1)
            UE_COPY_PROPERTY_CUSTOM(tf, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableWaitSR(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:EnableWaitSR", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DoWait()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:DoWait", 0)
            UE_CALL_FUNCTION()
        }
        void DebugLogFastTravelInformation(FString& Data1, FString& Data2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:DebugLogFastTravelInformation", 32)
            UE_COPY_PROPERTY_CUSTOM(Data1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Data2, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void ClearHardLoadFastTravelLocaiton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:ClearHardLoadFastTravelLocaiton", 0)
            UE_CALL_FUNCTION()
        }
        void ClearForceFastTravelLocationName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:ClearForceFastTravelLocationName", 0)
            UE_CALL_FUNCTION()
        }
        void AddFastTravelLocationWithLockToDB(AFastTravelLocation* locationActor, FString& LocationName, FVector Location, FVector BeaconLocation, float ZRot, bool isSaveLocation, bool IsBuiltNightly, bool ShowOnMap, bool Locked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:AddFastTravelLocationWithLockToDB", 56)
            UE_COPY_PROPERTY_CUSTOM(locationActor, AFastTravelLocation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x8)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_VECTOR(BeaconLocation, 0x24)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(isSaveLocation, bool, 0x34)
            UE_COPY_PROPERTY_CUSTOM(IsBuiltNightly, bool, 0x35)
            UE_COPY_PROPERTY_CUSTOM(ShowOnMap, bool, 0x36)
            UE_COPY_PROPERTY_CUSTOM(Locked, bool, 0x37)
            UE_CALL_FUNCTION()
        }
        void AddFastTravelLocationToDB(FString& LocationName, FVector Location, FVector BeaconLocation, float ZRot, FString& RegionId, bool isSaveLocation, bool IsBuiltNightly, bool ShowOnMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:AddFastTravelLocationToDB", 67)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_VECTOR(BeaconLocation, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ZRot, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(RegionId, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(isSaveLocation, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(IsBuiltNightly, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(ShowOnMap, bool, 0x42)
            UE_CALL_FUNCTION()
        }
        bool ActorDismount(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelManager:ActorDismount", 9)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
