#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARGeoAnchorUpdatePayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EGeoAnchorComponentDebugMode.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x310 (unaligned: 0x310, alignment: 0x10)
    class RC_UE4SS_SDK_API UARGeoAnchorComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FARGeoAnchorUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        static void SetGeoAnchorComponentDebugMode(EGeoAnchorComponentDebugMode NewDebugMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchorComponent:SetGeoAnchorComponentDebugMode", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARGeoAnchorComponent")
            UE_COPY_PROPERTY_CUSTOM(NewDebugMode, EGeoAnchorComponentDebugMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ServerUpdatePayload(FARGeoAnchorUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchorComponent:ServerUpdatePayload", 112)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FARSessionPayload, NewPayload.SessionPayload, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPayload.Longitude, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPayload.Latitude, 0x0, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewPayload.AltitudeMeters, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EARAltitudeSource, NewPayload.AltitudeSource, 0x0, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewPayload.AnchorName, 0x0, 0x60)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARGeoAnchorUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchorComponent:ReceiveUpdate", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARGeoAnchorUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARGeoAnchorUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGeoAnchorComponent:ReceiveAdd", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARGeoAnchorUpdatePayload, 0x0)
        }
    };


}
