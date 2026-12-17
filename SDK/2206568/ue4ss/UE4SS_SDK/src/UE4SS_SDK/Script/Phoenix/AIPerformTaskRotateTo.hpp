#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AIPerformTaskBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIActionDoneReason.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAIPerformTaskRotateTo : public WSDK::UAIPerformTaskBase
    {
    public:
        // Properties.
        float Yaw{}; // 0xD8
        bool bRelative{}; // 0xDC
        uint8 padding_1[0x3]{}; // 0xDD

        // Functions.
        void RotateToComplete(EEnemyAIAction InAction, EEnemyAIActionDoneReason InReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AIPerformTaskRotateTo:RotateToComplete", 2)
            UE_COPY_PROPERTY_CUSTOM(InAction, EEnemyAIAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InReason, EEnemyAIActionDoneReason, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
