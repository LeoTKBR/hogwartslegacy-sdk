#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARPointUpdatePayload.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UARPointComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        FARPointUpdatePayload ReplicatedPayload{}; // 0x298
        uint8 padding_1[0x7]{}; // 0x299

        // Functions.
        void ServerUpdatePayload(FARPointUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPointComponent:ServerUpdatePayload", 1)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARPointUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPointComponent:ReceiveUpdate", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARPointUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARPointUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPointComponent:ReceiveAdd", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARPointUpdatePayload, 0x0)
        }
    };


}
