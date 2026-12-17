#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackAnimationRequest.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xD0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackAnimationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FCameraStackAnimationRequest CurrentRequest{}; // 0xD0
        FCameraStackAnimationRequest LastRequest{}; // 0xF0
        uint8 padding_1[0x8]{}; // 0x110

        // Functions.
        void PlayAnimation(FCameraStackAnimationRequest& InAnimationRequest, UObject* InRequester)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackAnimationComponent:PlayAnimation", 40)
            UE_COPY_PROPERTY_CUSTOM(InRequester, UObject*, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnimationRequest, FCameraStackAnimationRequest, 0x0)
        }
        void EndAnimation(UObject* InRequester)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackAnimationComponent:EndAnimation", 8)
            UE_COPY_PROPERTY_CUSTOM(InRequester, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
