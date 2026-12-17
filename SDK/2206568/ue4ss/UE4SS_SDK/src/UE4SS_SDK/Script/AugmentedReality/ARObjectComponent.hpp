#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARObjectUpdatePayload.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UARObjectComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FARObjectUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        void ServerUpdatePayload(FARObjectUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARObjectComponent:ServerUpdatePayload", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARObjectUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARObjectComponent:ReceiveUpdate", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARObjectUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARObjectUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARObjectComponent:ReceiveAdd", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARObjectUpdatePayload, 0x0)
        }
    };


}
