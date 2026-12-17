#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EScreenOrientation.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprintPlatformLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static int32 ScheduleLocalNotificationFromNow(int32 inSecondsFromNow, FText& Title, FText& Body, FText& Action, FString& ActivationEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:ScheduleLocalNotificationFromNow", 100)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_COPY_PROPERTY_CUSTOM(inSecondsFromNow, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivationEvent, FString, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Title, FText, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Body, FText, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Action, FText, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x60)
        }
        static void ScheduleLocalNotificationBadgeFromNow(int32 inSecondsFromNow, FString& ActivationEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:ScheduleLocalNotificationBadgeFromNow", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_COPY_PROPERTY_CUSTOM(inSecondsFromNow, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActivationEvent, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 ScheduleLocalNotificationBadgeAtTime(FDateTime& FireDateTime, bool LocalTime, FString& ActivationEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:ScheduleLocalNotificationBadgeAtTime", 36)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_COPY_PROPERTY_CUSTOM(LocalTime, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ActivationEvent, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FireDateTime, FDateTime, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static int32 ScheduleLocalNotificationAtTime(FDateTime& FireDateTime, bool LocalTime, FText& Title, FText& Body, FText& Action, FString& ActivationEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:ScheduleLocalNotificationAtTime", 108)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_COPY_PROPERTY_CUSTOM(LocalTime, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ActivationEvent, FString, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FireDateTime, FDateTime, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Title, FText, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Body, FText, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(Action, FText, 0x40)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x68)
        }
        static void GetLaunchNotification(bool& NotificationLaunchedApp, FString& ActivationEvent, int32& FireDate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:GetLaunchNotification", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NotificationLaunchedApp, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ActivationEvent, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(FireDate, int32, 0x18)
        }
        static TEnumAsByte<EScreenOrientation::Type> GetDeviceOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:GetDeviceOrientation", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EScreenOrientation::Type>, 0x0)
        }
        static void ClearAllLocalNotifications()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:ClearAllLocalNotifications", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CancelLocalNotificationById(int32 NotificationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:CancelLocalNotificationById", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_COPY_PROPERTY_CUSTOM(NotificationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CancelLocalNotification(FString& ActivationEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BlueprintPlatformLibrary:CancelLocalNotification", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__BlueprintPlatformLibrary")
            UE_COPY_PROPERTY_CUSTOM(ActivationEvent, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
