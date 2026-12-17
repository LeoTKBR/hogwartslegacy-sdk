#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARQRCodeUpdatePayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EQRCodeComponentDebugMode.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x310 (unaligned: 0x310, alignment: 0x10)
    class RC_UE4SS_SDK_API UARQRCodeComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FARQRCodeUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        static void SetQRCodeComponentDebugMode(EQRCodeComponentDebugMode NewDebugMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARQRCodeComponent:SetQRCodeComponentDebugMode", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARQRCodeComponent")
            UE_COPY_PROPERTY_CUSTOM(NewDebugMode, EQRCodeComponentDebugMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ServerUpdatePayload(FARQRCodeUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARQRCodeComponent:ServerUpdatePayload", 112)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FARSessionPayload, NewPayload.SessionPayload, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, NewPayload.Extents, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, NewPayload.QRCode, 0x0, 0x60)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARQRCodeUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARQRCodeComponent:ReceiveUpdate", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARQRCodeUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARQRCodeUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARQRCodeComponent:ReceiveAdd", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARQRCodeUpdatePayload, 0x0)
        }
    };


}
