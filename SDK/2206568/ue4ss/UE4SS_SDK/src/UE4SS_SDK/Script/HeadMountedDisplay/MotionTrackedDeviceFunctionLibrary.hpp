#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/InputCore/EControllerHand.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMotionControllerComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMotionTrackedDeviceFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetIsControllerMotionTrackingEnabledByDefault(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:SetIsControllerMotionTrackingEnabledByDefault", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsMotionTrackingEnabledForSource(int32 PlayerIndex, FName SourceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:IsMotionTrackingEnabledForSource", 13)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool IsMotionTrackingEnabledForDevice(int32 PlayerIndex, EControllerHand Hand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:IsMotionTrackingEnabledForDevice", 6)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        static bool IsMotionTrackingEnabledForComponent(UMotionControllerComponent* MotionControllerComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:IsMotionTrackingEnabledForComponent", 9)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(MotionControllerComponent, UMotionControllerComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsMotionTrackedDeviceCountManagementNecessary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:IsMotionTrackedDeviceCountManagementNecessary", 1)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsMotionSourceTracking(int32 PlayerIndex, FName SourceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:IsMotionSourceTracking", 13)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static int32 GetMotionTrackingEnabledControllerCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:GetMotionTrackingEnabledControllerCount", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetMaximumMotionTrackedControllerCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:GetMaximumMotionTrackedControllerCount", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FName GetActiveTrackingSystemName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:GetActiveTrackingSystemName", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static TArray<FName> EnumerateMotionSources()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:EnumerateMotionSources", 16)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static bool EnableMotionTrackingOfSource(int32 PlayerIndex, FName SourceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:EnableMotionTrackingOfSource", 13)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static bool EnableMotionTrackingOfDevice(int32 PlayerIndex, EControllerHand Hand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:EnableMotionTrackingOfDevice", 6)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        static bool EnableMotionTrackingForComponent(UMotionControllerComponent* MotionControllerComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:EnableMotionTrackingForComponent", 9)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(MotionControllerComponent, UMotionControllerComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void DisableMotionTrackingOfSource(int32 PlayerIndex, FName SourceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:DisableMotionTrackingOfSource", 12)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceName, FName, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableMotionTrackingOfDevice(int32 PlayerIndex, EControllerHand Hand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:DisableMotionTrackingOfDevice", 5)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Hand, EControllerHand, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableMotionTrackingOfControllersForPlayer(int32 PlayerIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:DisableMotionTrackingOfControllersForPlayer", 4)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PlayerIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableMotionTrackingOfAllControllers()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:DisableMotionTrackingOfAllControllers", 0)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableMotionTrackingForComponent(UMotionControllerComponent* MotionControllerComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.MotionTrackedDeviceFunctionLibrary:DisableMotionTrackingForComponent", 8)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__MotionTrackedDeviceFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(MotionControllerComponent, UMotionControllerComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
