#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARPoseUpdatePayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EPoseComponentDebugMode.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UARPoseComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        FARPoseUpdatePayload ReplicatedPayload{}; // 0x2A0

        // Functions.
        static void SetPoseComponentDebugMode(EPoseComponentDebugMode NewDebugMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPoseComponent:SetPoseComponentDebugMode", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARPoseComponent")
            UE_COPY_PROPERTY_CUSTOM(NewDebugMode, EPoseComponentDebugMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ServerUpdatePayload(FARPoseUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPoseComponent:ServerUpdatePayload", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, NewPayload.WorldTransform, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FTransform>, NewPayload.JointTransforms, 0x0, 0x30)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARPoseUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPoseComponent:ReceiveUpdate", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARPoseUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARPoseUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARPoseComponent:ReceiveAdd", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARPoseUpdatePayload, 0x0)
        }
    };


}
