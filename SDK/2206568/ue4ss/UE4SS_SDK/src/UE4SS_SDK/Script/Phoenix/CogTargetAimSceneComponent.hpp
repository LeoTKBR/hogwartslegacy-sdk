#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogTargetSceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x230
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UCogTargetAimSceneComponent : public WSDK::UCogTargetSceneComponent
    {
    public:
        // Properties.
        float Timer{}; // 0x230
        uint8 padding_1[0x1C]{}; // 0x234

        // Functions.
        void TimerExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CogTargetAimSceneComponent:TimerExpired", 0)
            UE_CALL_FUNCTION()
        }
    };


}
