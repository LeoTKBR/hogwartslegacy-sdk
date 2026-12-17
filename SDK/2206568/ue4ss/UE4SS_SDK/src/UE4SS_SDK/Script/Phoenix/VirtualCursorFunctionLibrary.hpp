#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class APlayerController;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UVirtualCursorFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetCursorPostion(APlayerController* PC, float nx, float ny)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:SetCursorPostion", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(nx, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ny, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCursorPositionDirect(APlayerController* PC, float nx, float ny)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:SetCursorPositionDirect", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(nx, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ny, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAllowMouseClickInput(bool Allow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:SetAllowMouseClickInput", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Allow, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsVirtualCursorEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:IsVirtualCursorEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsCursorOverInteractableWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:IsCursorOverInteractableWidget", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetIsUsingVirtualCursor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetIsUsingVirtualCursor", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetIsStickTouched()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetIsStickTouched", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FVector2D GetCursorPostion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetCursorPostion", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector2D GetCursorPositionDirect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetCursorPositionDirect", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector2D GetAnalogTriggerValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetAnalogTriggerValues", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector2D GetAnalogRightValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetAnalogRightValues", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static FVector2D GetAnalogLeftValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:GetAnalogLeftValues", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        static void EnableVirtualCursor(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:EnableVirtualCursor", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableVirtualCursor(APlayerController* PC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VirtualCursorFunctionLibrary:DisableVirtualCursor", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__VirtualCursorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(PC, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
