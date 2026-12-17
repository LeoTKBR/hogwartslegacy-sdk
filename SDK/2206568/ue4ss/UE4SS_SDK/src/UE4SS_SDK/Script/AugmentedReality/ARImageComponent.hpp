#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARImageUpdatePayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EImageComponentDebugMode.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UARImageComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FARImageUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        static void SetImageComponentDebugMode(EImageComponentDebugMode NewDebugMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARImageComponent:SetImageComponentDebugMode", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARImageComponent")
            UE_COPY_PROPERTY_CUSTOM(NewDebugMode, EImageComponentDebugMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ServerUpdatePayload(FARImageUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARImageComponent:ServerUpdatePayload", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FARSessionPayload, NewPayload.SessionPayload, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UARCandidateImage*, NewPayload.DetectedImage, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, NewPayload.EstimatedSize, 0x0, 0x58)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARImageUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARImageComponent:ReceiveUpdate", 96)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARImageUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARImageUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARImageComponent:ReceiveAdd", 96)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARImageUpdatePayload, 0x0)
        }
    };


}
