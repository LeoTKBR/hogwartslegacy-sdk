#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENotificationCategory.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixNotificationManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x170]{}; // 0x28

        // Functions.
        void QueueNotification(UObject* Owner, ENotificationCategory Category, FString& CallbackName, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:QueueNotification", 36)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CallbackName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void PauseNotifications(bool ShouldPause, UObject* Provider, FName ProviderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:PauseNotifications", 24)
            UE_COPY_PROPERTY_CUSTOM(ShouldPause, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProviderName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void PauseNotificationCategory(bool ShouldPause, ENotificationCategory Category, UObject* Provider, FName ProviderName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:PauseNotificationCategory", 24)
            UE_COPY_PROPERTY_CUSTOM(ShouldPause, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ProviderName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void NotificationComplete(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:NotificationComplete", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsNotificationPending(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:IsNotificationPending", 2)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsNotificationActive(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:IsNotificationActive", 2)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        int32 GetConcurrentNotifications(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:GetConcurrentNotifications", 8)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        TArray<ENotificationCategory> GetBlockingCategories(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:GetBlockingCategories", 24)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<ENotificationCategory>, 0x8)
        }
        void ClearPendingNotificationsInCategory(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:ClearPendingNotificationsInCategory", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearActiveNotificationsInCategory(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixNotificationManager:ClearActiveNotificationsInCategory", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
