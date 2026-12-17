#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MasterOverlapThrottler/MasterOverlapThrottlerSettings.hpp>
#include <UE4SS_SDK/Script/MasterOverlapThrottler/MasterOverlapThrottlerTracker.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AMasterOverlapThrottlerSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        TMap<TWeakObjectPtr<UPrimitiveComponent>, FMasterOverlapThrottlerTracker> ThrottlePrimitiveComponents{}; // 0x248

        // Functions.
        static void RemoveManagedPrimitiveComponent(UPrimitiveComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterOverlapThrottler.MasterOverlapThrottlerSingleton:RemoveManagedPrimitiveComponent", 8)
            UE_SET_STATIC_SELF("/Script/MasterOverlapThrottler.Default__MasterOverlapThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IsPrimitiveComponentThrottled(UPrimitiveComponent* Component, bool& bIsThrottled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterOverlapThrottler.MasterOverlapThrottlerSingleton:IsPrimitiveComponentThrottled", 9)
            UE_SET_STATIC_SELF("/Script/MasterOverlapThrottler.Default__MasterOverlapThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsThrottled, bool, 0x8)
        }
        static void IsManagedPrimitiveComponent(UPrimitiveComponent* Component, bool& bIsManaged)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterOverlapThrottler.MasterOverlapThrottlerSingleton:IsManagedPrimitiveComponent", 9)
            UE_SET_STATIC_SELF("/Script/MasterOverlapThrottler.Default__MasterOverlapThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsManaged, bool, 0x8)
        }
        static void EnablePrimitiveComponentThrottling(UPrimitiveComponent* Component, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterOverlapThrottler.MasterOverlapThrottlerSingleton:EnablePrimitiveComponentThrottling", 9)
            UE_SET_STATIC_SELF("/Script/MasterOverlapThrottler.Default__MasterOverlapThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisablePrimitiveComponentThrottling(UPrimitiveComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterOverlapThrottler.MasterOverlapThrottlerSingleton:DisablePrimitiveComponentThrottling", 8)
            UE_SET_STATIC_SELF("/Script/MasterOverlapThrottler.Default__MasterOverlapThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddManagedPrimitiveComponent(UPrimitiveComponent* Component, FMasterOverlapThrottlerSettings& Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MasterOverlapThrottler.MasterOverlapThrottlerSingleton:AddManagedPrimitiveComponent", 24)
            UE_SET_STATIC_SELF("/Script/MasterOverlapThrottler.Default__MasterOverlapThrottlerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Component, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FMasterOverlapThrottlerSettings, 0x8)
        }
    };


}
