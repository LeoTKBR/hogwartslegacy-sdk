#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/EGameplayTaskRunResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class IGameplayTaskOwnerInterface;
    class UGameplayTask;
    class UGameplayTaskResource;

    // Super Size: 0xD0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTasksComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0xC]{}; // 0xD0
        uint8 padding_2 : 1{}; // 0xDC (0x1)
        uint8 bIsNetDirty : 1{}; // 0xDC (0x2)
        uint8 padding_3 : 1{}; // 0xDC (0x4)
        uint8 padding_4 : 1{}; // 0xDC (0x8)
        uint8 padding_5 : 1{}; // 0xDC (0x10)
        uint8 padding_6 : 1{}; // 0xDC (0x20)
        uint8 padding_7 : 1{}; // 0xDC (0x40)
        uint8 padding_8 : 1{}; // 0xDC (0x80)
        uint8 padding_9[0x3]{}; // 0xDD
        TArray<UGameplayTask*> SimulatedTasks{}; // 0xE0
        TArray<UGameplayTask*> TaskPriorityQueue{}; // 0xF0
        uint8 padding_10[0x10]{}; // 0x100
        TArray<UGameplayTask*> TickingTasks{}; // 0x110
        TArray<UGameplayTask*> KnownTasks{}; // 0x120
        FMulticastScriptDelegate OnClaimedResourcesChange{}; // 0x130

        // Functions.
        void OnRep_SimulatedTasks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTasksComponent:OnRep_SimulatedTasks", 0)
            UE_CALL_FUNCTION()
        }
        static EGameplayTaskRunResult K2_RunGameplayTask(TScriptInterface<IGameplayTaskOwnerInterface> TaskOwner, UGameplayTask* Task, uint8 Priority, TArray<TSubclassOf<UGameplayTaskResource>> AdditionalRequiredResources, TArray<TSubclassOf<UGameplayTaskResource>> AdditionalClaimedResources)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTasksComponent:K2_RunGameplayTask", 65)
            UE_SET_STATIC_SELF("/Script/GameplayTasks.Default__GameplayTasksComponent")
            UE_COPY_PROPERTY_CUSTOM(TaskOwner, TScriptInterface<IGameplayTaskOwnerInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Task, UGameplayTask*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, uint8, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AdditionalRequiredResources, TArray<TSubclassOf<UGameplayTaskResource>>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AdditionalClaimedResources, TArray<TSubclassOf<UGameplayTaskResource>>, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGameplayTaskRunResult, 0x40)
        }
    };


}
