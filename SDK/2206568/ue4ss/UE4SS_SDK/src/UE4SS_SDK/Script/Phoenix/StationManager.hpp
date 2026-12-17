#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStationComponent;
    class UStationManager;

    // Super Size: 0x28
    // Size: 0x480 (unaligned: 0x480, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x458]{}; // 0x28

        // Functions.
        static bool IsPlayerInWorld(FName& InWorldName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationManager:IsPlayerInWorld", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWorldName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static UStationManager* GetStationManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationManager:GetStationManager", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__StationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStationManager*, 0x0)
        }
        UStationComponent* GetClosestPlayerBed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationManager:GetClosestPlayerBed", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStationComponent*, 0x0)
        }
        bool FindSiteLocation(FString& InSiteName, FVector& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationManager:FindSiteLocation", 29)
            UE_COPY_PROPERTY_CUSTOM(InSiteName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool FindBedSiteLocation(FString& InSiteName, FVector& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StationManager:FindBedSiteLocation", 29)
            UE_COPY_PROPERTY_CUSTOM(InSiteName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
    };


}
