#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARComponent.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARFaceUpdatePayload.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARFaceTransformMixing.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EFaceComponentDebugMode.hpp>

namespace WSDK
{
    // Super Size: 0x2A0
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UARFaceComponent : public WSDK::UARComponent
    {
    public:
        // Properties.
        EARFaceTransformMixing TransformSetting{}; // 0x298
        bool bUpdateVertexNormal{}; // 0x299
        bool bFaceOutOfScreen{}; // 0x29A
        uint8 padding_1[0x5]{}; // 0x29B
        FARFaceUpdatePayload ReplicatedPayload{}; // 0x2A0
        uint8 padding_2[0x20]{}; // 0x2E0

        // Functions.
        static void SetFaceComponentDebugMode(EFaceComponentDebugMode NewDebugMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceComponent:SetFaceComponentDebugMode", 1)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARFaceComponent")
            UE_COPY_PROPERTY_CUSTOM(NewDebugMode, EFaceComponentDebugMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ServerUpdatePayload(FARFaceUpdatePayload& NewPayload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceComponent:ServerUpdatePayload", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FARSessionPayload, NewPayload.SessionPayload, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, NewPayload.LeftEyePosition, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, NewPayload.RightEyePosition, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, NewPayload.LookAtTarget, 0x0, 0x30)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(FARFaceUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceComponent:ReceiveUpdate", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARFaceUpdatePayload, 0x0)
        }
        void ReceiveAdd(FARFaceUpdatePayload& Payload)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceComponent:ReceiveAdd", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Payload, FARFaceUpdatePayload, 0x0)
        }
    };


}
