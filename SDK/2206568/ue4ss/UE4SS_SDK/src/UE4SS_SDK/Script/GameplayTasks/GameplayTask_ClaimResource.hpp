#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTasks/GameplayTask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class IGameplayTaskOwnerInterface;
    class UGameplayTaskResource;
    class UGameplayTask_ClaimResource;

    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTask_ClaimResource : public WSDK::UGameplayTask
    {
    public:
        // Properties.

        // Functions.
        static UGameplayTask_ClaimResource* ClaimResources(TScriptInterface<IGameplayTaskOwnerInterface> InTaskOwner, TArray<TSubclassOf<UGameplayTaskResource>> ResourceClasses, uint8 Priority, FName TaskInstanceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_ClaimResource:ClaimResources", 56)
            UE_SET_STATIC_SELF("/Script/GameplayTasks.Default__GameplayTask_ClaimResource")
            UE_COPY_PROPERTY_CUSTOM(InTaskOwner, TScriptInterface<IGameplayTaskOwnerInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResourceClasses, TArray<TSubclassOf<UGameplayTaskResource>>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, uint8, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TaskInstanceName, FName, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameplayTask_ClaimResource*, 0x30)
        }
        static UGameplayTask_ClaimResource* ClaimResource(TScriptInterface<IGameplayTaskOwnerInterface> InTaskOwner, TSubclassOf<UGameplayTaskResource> ResourceClass, uint8 Priority, FName TaskInstanceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTasks.GameplayTask_ClaimResource:ClaimResource", 48)
            UE_SET_STATIC_SELF("/Script/GameplayTasks.Default__GameplayTask_ClaimResource")
            UE_COPY_PROPERTY_CUSTOM(InTaskOwner, TScriptInterface<IGameplayTaskOwnerInterface>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResourceClass, TSubclassOf<UGameplayTaskResource>, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, uint8, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TaskInstanceName, FName, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UGameplayTask_ClaimResource*, 0x28)
        }
    };


}
