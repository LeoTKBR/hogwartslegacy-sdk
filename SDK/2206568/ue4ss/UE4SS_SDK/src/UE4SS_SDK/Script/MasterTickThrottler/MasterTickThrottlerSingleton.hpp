#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MasterTickThrottler/MasterTickThrottlerSettings.hpp>
#include <UE4SS_SDK/Script/MasterTickThrottler/MasterTickThrottlerTracker.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;

    // Super Size: 0x248
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMasterTickThrottlerSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<AActor>, FMasterTickThrottlerTracker> ThrottleActors{}; // 0x248
        TMap<TWeakObjectPtr<UActorComponent>, FMasterTickThrottlerTracker> ThrottleComponents{}; // 0x298
        FVector LastEye{}; // 0x2E8
        bool bLastEyeValid{}; // 0x2F4
        uint8 padding_1[0x3]{}; // 0x2F5

        // Functions.
        static void RemoveManagedComponent(UActorComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:RemoveManagedComponent", 8)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveManagedActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:RemoveManagedActor", 8)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IsManagedComponent(UActorComponent* Component, bool& bIsManaged)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:IsManagedComponent", 9)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsManaged, bool, 0x8)
        }
        static void IsManagedActor(AActor* Actor, bool& bIsManaged)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:IsManagedActor", 9)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsManaged, bool, 0x8)
        }
        static void IsComponentThrottled(UActorComponent* Component, bool& bIsThrottled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:IsComponentThrottled", 9)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsThrottled, bool, 0x8)
        }
        static void IsActorThrottled(AActor* Actor, bool& bIsThrottled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:IsActorThrottled", 9)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsThrottled, bool, 0x8)
        }
        static void EnableComponentThrottling(UActorComponent* Component, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:EnableComponentThrottling", 9)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableActorThrottling(AActor* Actor, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:EnableActorThrottling", 9)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableComponentThrottling(UActorComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:DisableComponentThrottling", 8)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableActorThrottling(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:DisableActorThrottling", 8)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddManagedComponent(UActorComponent* Component, FMasterTickThrottlerSettings& Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:AddManagedComponent", 48)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FMasterTickThrottlerSettings, 0x8)
        }
        static void AddManagedActor(AActor* Actor, FMasterTickThrottlerSettings& Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterTickThrottler.MasterTickThrottlerSingleton:AddManagedActor", 48)
            UE_SET_STATIC_SELF("/Script/MasterTickThrottler.Default__MasterTickThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FMasterTickThrottlerSettings, 0x8)
        }
    };


}
