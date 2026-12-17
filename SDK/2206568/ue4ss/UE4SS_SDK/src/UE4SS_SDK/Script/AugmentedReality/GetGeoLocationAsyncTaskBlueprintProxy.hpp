#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARBaseAsyncTaskBlueprintProxy.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UGetGeoLocationAsyncTaskBlueprintProxy;
    class UObject;

    // Super Size: 0x50
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGetGeoLocationAsyncTaskBlueprintProxy : public WSDK::UARBaseAsyncTaskBlueprintProxy
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x50
        FMulticastScriptDelegate OnFailed{}; // 0x60
        uint8 padding_1[0x30]{}; // 0x70

        // Functions.
        void GetGeoLocationDelegate__DelegateSignature(float Longitude, float Latitude, float Altitude, FString& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.GetGeoLocationAsyncTaskBlueprintProxy:GetGeoLocationDelegate__DelegateSignature", 32)
            UE_COPY_PROPERTY_CUSTOM(Longitude, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Latitude, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Altitude, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Error, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        static UGetGeoLocationAsyncTaskBlueprintProxy* GetGeoLocationAtWorldPosition(UObject* WorldContextObject, FVector& WorldPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.GetGeoLocationAsyncTaskBlueprintProxy:GetGeoLocationAtWorldPosition", 32)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__GetGeoLocationAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldPosition, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UGetGeoLocationAsyncTaskBlueprintProxy*, 0x18)
        }
    };


}
