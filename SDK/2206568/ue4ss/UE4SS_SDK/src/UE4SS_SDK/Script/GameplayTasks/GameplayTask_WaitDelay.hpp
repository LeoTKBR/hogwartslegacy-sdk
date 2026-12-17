#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/GameplayTask.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IGameplayTaskOwnerInterface;
    class UGameplayTask_WaitDelay;

    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTask_WaitDelay : public WSDK::UGameplayTask
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnFinish{}; // 0x68
        uint8 padding_1[0x8]{}; // 0x78

        // Functions.
        static UGameplayTask_WaitDelay* TaskWaitDelay(TScriptInterface<IGameplayTaskOwnerInterface> TaskOwner, float Time, uint8 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_WaitDelay:TaskWaitDelay", 32)
            UE_SET_STATIC_SELF("/Script/GameplayTasks.Default__GameplayTask_WaitDelay")
            UE_COPY_PROPERTY_CUSTOM(TaskOwner, TScriptInterface<IGameplayTaskOwnerInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, uint8, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameplayTask_WaitDelay*, 0x18)
        }
        void TaskDelayDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_WaitDelay:TaskDelayDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
