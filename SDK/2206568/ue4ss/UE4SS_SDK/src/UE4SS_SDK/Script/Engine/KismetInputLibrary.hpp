#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/ESlateGesture.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Slate/InputChord.hpp>
#include <UE4SS_SDK/Script/SlateCore/AnalogInputEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/EUINavigation.hpp>
#include <UE4SS_SDK/Script/SlateCore/EUINavigationAction.hpp>
#include <UE4SS_SDK/Script/SlateCore/InputEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetInputLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool PointerEvent_IsTouchEvent(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_IsTouchEvent", 113)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
        static bool PointerEvent_IsMouseButtonDown(FPointerEvent& Input, FKey MouseButton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_IsMouseButtonDown", 137)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, MouseButton.KeyName, 0x70, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        static float PointerEvent_GetWheelDelta(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetWheelDelta", 116)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x70)
        }
        static int32 PointerEvent_GetUserIndex(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetUserIndex", 116)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x70)
        }
        static int32 PointerEvent_GetTouchpadIndex(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetTouchpadIndex", 116)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x70)
        }
        static FVector2D PointerEvent_GetScreenSpacePosition(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetScreenSpacePosition", 120)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x70)
        }
        static int32 PointerEvent_GetPointerIndex(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetPointerIndex", 116)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x70)
        }
        static FVector2D PointerEvent_GetLastScreenSpacePosition(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetLastScreenSpacePosition", 120)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x70)
        }
        static ESlateGesture PointerEvent_GetGestureType(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetGestureType", 113)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(ESlateGesture, 0x70)
        }
        static FVector2D PointerEvent_GetGestureDelta(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetGestureDelta", 120)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x70)
        }
        static FKey PointerEvent_GetEffectingButton(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetEffectingButton", 136)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FKey, 0x70)
        }
        static FVector2D PointerEvent_GetCursorDelta(FPointerEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:PointerEvent_GetCursorDelta", 120)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FPointerEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x70)
        }
        static bool Key_IsVectorAxis(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsVectorAxis", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsValid(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsValid", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsMouseButton(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsMouseButton", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsModifierKey(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsModifierKey", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsKeyboardKey(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsKeyboardKey", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsGamepadKey(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsGamepadKey", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsDigital(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsDigital", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsButtonAxis(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsButtonAxis", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsAxis3D(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsAxis3D", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsAxis2D(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsAxis2D", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsAxis1D(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsAxis1D", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool Key_IsAnalog(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_IsAnalog", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static EUINavigation Key_GetNavigationDirectionFromKey(FKeyEvent& InKeyEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_GetNavigationDirectionFromKey", 57)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InKeyEvent, FKeyEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EUINavigation, 0x38)
        }
        static EUINavigation Key_GetNavigationDirectionFromAnalog(FAnalogInputEvent& InAnalogEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_GetNavigationDirectionFromAnalog", 65)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAnalogEvent, FAnalogInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EUINavigation, 0x40)
        }
        static EUINavigationAction Key_GetNavigationActionFromKey(FKeyEvent& InKeyEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_GetNavigationActionFromKey", 57)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InKeyEvent, FKeyEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EUINavigationAction, 0x38)
        }
        static EUINavigationAction Key_GetNavigationAction(FKey& InKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_GetNavigationAction", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InKey, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(EUINavigationAction, 0x18)
        }
        static FText Key_GetDisplayName(FKey& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:Key_GetDisplayName", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FKey, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        static bool InputEvent_IsShiftDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsShiftDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsRightShiftDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsRightShiftDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsRightControlDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsRightControlDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsRightCommandDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsRightCommandDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsRightAltDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsRightAltDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsRepeat(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsRepeat", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsLeftShiftDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsLeftShiftDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsLeftControlDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsLeftControlDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsLeftCommandDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsLeftCommandDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsLeftAltDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsLeftAltDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsControlDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsControlDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsCommandDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsCommandDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool InputEvent_IsAltDown(FInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputEvent_IsAltDown", 25)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static FText InputChord_GetDisplayName(FInputChord& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:InputChord_GetDisplayName", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Key, FInputChord, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x20)
        }
        static int32 GetUserIndex(FKeyEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:GetUserIndex", 60)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FKeyEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x38)
        }
        static FKey GetKey(FKeyEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:GetKey", 80)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FKeyEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FKey, 0x38)
        }
        static float GetAnalogValue(FAnalogInputEvent& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:GetAnalogValue", 68)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Input, FAnalogInputEvent, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x40)
        }
        static bool EqualEqual_KeyKey(FKey A, FKey b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:EqualEqual_KeyKey", 49)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, A.KeyName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, b.KeyName, 0x18, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static bool EqualEqual_InputChordInputChord(FInputChord A, FInputChord b)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:EqualEqual_InputChordInputChord", 65)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, A.Key, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, A.bShift, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, A.bCtrl, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, A.bAlt, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, A.bCmd, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, b.Key, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, b.bShift, 0x20, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, b.bCtrl, 0x20, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, b.bAlt, 0x20, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, b.bCmd, 0x20, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static void CalibrateTilt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInputLibrary:CalibrateTilt", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInputLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
