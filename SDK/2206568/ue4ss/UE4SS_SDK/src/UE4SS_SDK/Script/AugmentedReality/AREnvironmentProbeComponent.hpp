#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/AREnvironmentProbeUpdatePayload.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAREnvironmentProbeComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FAREnvironmentProbeUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        void ServerUpdatePayload(FAREnvironmentProbeUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.AREnvironmentProbeComponent:ServerUpdatePayload", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FAREnvironmentProbeUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.AREnvironmentProbeComponent:ReceiveUpdate", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FAREnvironmentProbeUpdatePayload, 0x0)
        }
        void ReceiveAdd(FAREnvironmentProbeUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.AREnvironmentProbeComponent:ReceiveAdd", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FAREnvironmentProbeUpdatePayload, 0x0)
        }
    };


}
