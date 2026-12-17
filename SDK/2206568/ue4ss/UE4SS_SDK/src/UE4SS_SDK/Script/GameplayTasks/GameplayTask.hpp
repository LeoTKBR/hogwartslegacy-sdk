#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/ETaskResourceOverlapPolicy.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGameplayTask;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTask : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FName InstanceName{}; // 0x30
        uint8 padding_2[0x2]{}; // 0x38
        ETaskResourceOverlapPolicy ResourceOverlapPolicy{}; // 0x3A
        uint8 padding_3[0x25]{}; // 0x3B
        UGameplayTask* ChildTask{}; // 0x60

        // Functions.
        void ReadyForActivation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask:ReadyForActivation", 0)
            UE_CALL_FUNCTION()
        }
        void GenericGameplayTaskDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask:GenericGameplayTaskDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndTask()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask:EndTask", 0)
            UE_CALL_FUNCTION()
        }
    };


}
