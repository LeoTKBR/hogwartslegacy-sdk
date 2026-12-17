#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbEditorButtonWidget.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API AFastTravelLocation : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FString LocationIdName{}; // 0x250
        FDbSingleColumnInfo RegionId{}; // 0x260
        bool bIsSaveLocation{}; // 0x2E8
        uint8 padding_2[0x3]{}; // 0x2E9
        FVector HUDOffset{}; // 0x2EC
        FDbEditorButtonWidget AddButton{}; // 0x2F8

        // Functions.
        void Unlock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:Unlock", 0)
            UE_CALL_FUNCTION()
        }
        void SetAvailable(bool availableIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:SetAvailable", 1)
            UE_COPY_PROPERTY_CUSTOM(availableIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Lock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:Lock", 0)
            UE_CALL_FUNCTION()
        }
        void Handle_SetAvailable(bool availableIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:Handle_SetAvailable", 1)
            UE_COPY_PROPERTY_CUSTOM(availableIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetInteractLocationBP(FVector& WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:GetInteractLocationBP", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x0)
        }
        bool GetAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:GetAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AdjustCogTargetPoint(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:AdjustCogTargetPoint", 12)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustBeaconWorldLocation(FString& Name, FVector& WorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:AdjustBeaconWorldLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldLocation, FVector, 0x10)
        }
        void Activate(bool ACTIVE)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FastTravelLocation:Activate", 1)
            UE_COPY_PROPERTY_CUSTOM(ACTIVE, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
