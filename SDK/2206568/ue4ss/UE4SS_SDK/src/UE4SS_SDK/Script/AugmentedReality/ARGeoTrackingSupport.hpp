#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARGeoTrackingAccuracy.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARGeoTrackingState.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARGeoTrackingStateReason.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UARGeoTrackingSupport;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UARGeoTrackingSupport : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static UARGeoTrackingSupport* GetGeoTrackingSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoTrackingSupport:GetGeoTrackingSupport", 8)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARGeoTrackingSupport")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARGeoTrackingSupport*, 0x0)
        }
        EARGeoTrackingStateReason GetGeoTrackingStateReason()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoTrackingSupport:GetGeoTrackingStateReason", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARGeoTrackingStateReason, 0x0)
        }
        EARGeoTrackingState GetGeoTrackingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoTrackingSupport:GetGeoTrackingState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARGeoTrackingState, 0x0)
        }
        EARGeoTrackingAccuracy GetGeoTrackingAccuracy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoTrackingSupport:GetGeoTrackingAccuracy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EARGeoTrackingAccuracy, 0x0)
        }
        bool AddGeoAnchorAtLocationWithAltitude(float Longitude, float Latitude, float AltitudeMeters, FString& OptionalAnchorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoTrackingSupport:AddGeoAnchorAtLocationWithAltitude", 33)
            UE_COPY_PROPERTY_CUSTOM(Longitude, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Latitude, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(AltitudeMeters, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OptionalAnchorName, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool AddGeoAnchorAtLocation(float Longitude, float Latitude, FString& OptionalAnchorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoTrackingSupport:AddGeoAnchorAtLocation", 25)
            UE_COPY_PROPERTY_CUSTOM(Longitude, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Latitude, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(OptionalAnchorName, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
