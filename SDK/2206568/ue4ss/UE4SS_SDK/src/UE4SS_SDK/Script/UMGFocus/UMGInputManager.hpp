#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAxis.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGInputActionInfo.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGInputListener.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGInputListenerStack.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API AUMGInputManager : public WSDK::AActor
    {
    public:
        // Properties.
        EUMGInputAction ReferenceUMGInputAction{}; // 0x248
        EUMGInputAxis ReferenceUMGInputAxis{}; // 0x249
        uint8 padding_1[0xF6]{}; // 0x24A
        TMap<FUMGInputActionInfo, FUMGInputListenerStack> UMGInputActionListeners{}; // 0x340
        TMap<EUMGInputAxis, FUMGInputListenerStack> UMGInputAxisListeners{}; // 0x390
        TMap<FUMGInputActionInfo, FUMGInputListenerStack> UMGTouchListeners{}; // 0x3E0

        // Functions.
        void UnregisterUMGTouch(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterUMGTouch", 18)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void UnregisterUMGInputListener(FUMGInputListener& InputListener)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterUMGInputListener", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void UnregisterUMGInputAxis(FUMGInputListener& InputListener, EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterUMGInputAxis", 17)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void UnregisterUMGInputAction(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterUMGInputAction", 18)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void UnregisterInputTouch(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterInputTouch", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void UnregisterInputAxis(EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterInputAxis", 1)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnregisterInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:UnregisterInputAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void RegisterUMGTouch(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:RegisterUMGTouch", 18)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void RegisterUMGInputAxis(FUMGInputListener& InputListener, EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:RegisterUMGInputAxis", 17)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void RegisterUMGInputAction(FUMGInputListener& InputListener, EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:RegisterUMGInputAction", 18)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputListener, FUMGInputListener, 0x0)
        }
        void RegisterInputTouch(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:RegisterInputTouch", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void RegisterInputAxis(EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:RegisterInputAxis", 1)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:RegisterInputAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void OnTouchAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:OnTouchAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void OnInputAxis(EUMGInputAxis InputAxis, float AxisValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:OnInputAxis", 8)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AxisValue, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:OnInputAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        FString GetInputAxisEnumValueAsString(EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:GetInputAxisEnumValueAsString", 24)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        FString GetInputActionEnumValueAsString(EUMGInputAction InputAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:GetInputActionEnumValueAsString", 24)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        void CreateTouchActionBinding(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:CreateTouchActionBinding", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void CreateInputAxisBinding(EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:CreateInputAxisBinding", 1)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateInputActionBinding(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGInputManager:CreateInputActionBinding", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
