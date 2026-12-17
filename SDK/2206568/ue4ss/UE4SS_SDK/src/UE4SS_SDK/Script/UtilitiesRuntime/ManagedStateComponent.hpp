#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EManagedVisibilityPriority.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    class RC_UE4SS_SDK_API UManagedStateComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0xA8]{}; // 0xD0

        // Functions.
        static void BP_TryFinishSettingHiddenUnprioritized(AActor* Actor, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedStateComponent:BP_TryFinishSettingHiddenUnprioritized", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__ManagedStateComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BP_StartSettingHiddenUnprioritized(AActor* Actor, bool IsHidden, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedStateComponent:BP_StartSettingHiddenUnprioritized", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__ManagedStateComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsHidden, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BP_StartSettingHiddenPrioritized(AActor* Actor, bool IsHidden, EManagedVisibilityPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedStateComponent:BP_StartSettingHiddenPrioritized", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__ManagedStateComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsHidden, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, EManagedVisibilityPriority, 0x9)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BP_FinishSettingHiddenUnprioritized(AActor* Actor, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedStateComponent:BP_FinishSettingHiddenUnprioritized", 16)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__ManagedStateComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void BP_FinishSettingHiddenPrioritized(AActor* Actor, EManagedVisibilityPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.ManagedStateComponent:BP_FinishSettingHiddenPrioritized", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__ManagedStateComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EManagedVisibilityPriority, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
