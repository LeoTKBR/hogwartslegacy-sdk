#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorCore.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x50
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCore_Actor : public WSDK::UCameraStackBehaviorCore
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> TransformActor{}; // 0x50
        uint8 padding_1[0xD0]{}; // 0x58

        // Functions.
        void SetTransformActor(AActor* InTransformActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackBehaviorCore_Actor:SetTransformActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InTransformActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
