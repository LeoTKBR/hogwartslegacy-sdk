#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAxis.hpp>
#include <UE4SS_SDK/Script/UMGFocus/UMGConsolidatedAxisInputData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUMGFocusWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        int32 FocusInputPriority{}; // 0x268
        uint8 padding_1[0x4]{}; // 0x26C
        TArray<EUMGInputAction> FocusInputActions{}; // 0x270
        TArray<EUMGInputAxis> FocusInputAxis{}; // 0x280
        FUMGConsolidatedAxisInputData ConsolidatedAxisInputData{}; // 0x290
        bool bHasFocus{}; // 0x2C0
        uint8 padding_2[0x7]{}; // 0x2C1

        // Functions.
        void UnregisterUMGTouchAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:UnregisterUMGTouchAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void UnregisterUMGInputAxis(EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:UnregisterUMGInputAxis", 1)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnregisterUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:UnregisterUMGInputAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void UnregisterAllUMGInputAxis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:UnregisterAllUMGInputAxis", 0)
            UE_CALL_FUNCTION()
        }
        void UnregisterAllUMGInputActions(TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:UnregisterAllUMGInputActions", 1)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterUMGTouchAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:RegisterUMGTouchAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void RegisterUMGInputAxis(EUMGInputAxis InputAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:RegisterUMGInputAxis", 1)
            UE_COPY_PROPERTY_CUSTOM(InputAxis, EUMGInputAxis, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:RegisterUMGInputAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
        }
        void RegisterAllUMGInputAxis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:RegisterAllUMGInputAxis", 0)
            UE_CALL_FUNCTION()
        }
        void RegisterAllUMGInputActions(TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:RegisterAllUMGInputActions", 1)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoseFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:LoseFocus", 0)
            UE_CALL_FUNCTION()
        }
        bool HasFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:HasFocus", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void BlueprintFocusLost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:BlueprintFocusLost", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintConsolidatedUMGInputAxis(FUMGConsolidatedAxisInputData& AxisInputData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:BlueprintConsolidatedUMGInputAxis", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisInputData, FUMGConsolidatedAxisInputData, 0x0)
        }
        void AcquireFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMGFocus.UMGFocusWidget:AcquireFocus", 0)
            UE_CALL_FUNCTION()
        }
    };


}
