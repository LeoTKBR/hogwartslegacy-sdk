#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARBaseAsyncTaskBlueprintProxy.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy;
    class UObject;

    // Super Size: 0x50
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy : public WSDK::UARBaseAsyncTaskBlueprintProxy
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x50
        FMulticastScriptDelegate OnFailed{}; // 0x60
        uint8 padding_1[0x30]{}; // 0x70

        // Functions.
        void GeoTrackingAvailabilityDelegate__DelegateSignature(bool bIsAvailable, FString& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy:GeoTrackingAvailabilityDelegate__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(bIsAvailable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Error, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        static UCheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy* CheckGeoTrackingAvailabilityAtLocation(UObject* WorldContextObject, float Longitude, float Latitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy:CheckGeoTrackingAvailabilityAtLocation", 24)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Longitude, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Latitude, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy*, 0x10)
        }
        static UCheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy* CheckGeoTrackingAvailability(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy:CheckGeoTrackingAvailability", 16)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy*, 0x8)
        }
    };


}
