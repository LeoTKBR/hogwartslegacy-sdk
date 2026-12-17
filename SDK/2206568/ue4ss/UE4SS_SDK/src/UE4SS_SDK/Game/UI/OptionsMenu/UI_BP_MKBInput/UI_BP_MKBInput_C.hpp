#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/FocusEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UPhoenixUserWidget;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_InputActionAlt_Row_C;
    class UUI_BP_InputAxisAlt_Row_C;
    class UUI_BP_KeyMapping_C;
    class UVerticalBox;
    class UWidgetSwitcher;

    // Super Size: 0x328
    // Size: 0x4B8 (unaligned: 0x4B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MKBInput_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixRichTextBlock* CancelCallout{}; // 0x330
        UPhoenixRichTextBlock* CancelCallout_MenuLMB{}; // 0x338
        UPhoenixRichTextBlock* CancelRebindCallout{}; // 0x340
        UPhoenixTextBlock* CancelRebindText{}; // 0x348
        UPhoenixTextBlock* CancelText{}; // 0x350
        UPhoenixTextBlock* CancelText_MenuLMB{}; // 0x358
        UPhoenixRichTextBlock* ConfirmCallout{}; // 0x360
        UPhoenixTextBlock* ConfirmText{}; // 0x368
        UVerticalBox* ConflictList{}; // 0x370
        UPhoenixRichTextBlock* ConflictsText_MenuLMB{}; // 0x378
        UPhoenixRichTextBlock* ConflictsText_Multiple{}; // 0x380
        UPhoenixTextBlock* ConflictTitle{}; // 0x388
        UWidgetSwitcher* ContentSwitcher{}; // 0x390
        UCanvasPanel* InputBlockerPanel{}; // 0x398
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x3A0
        UPhoenixTextBlock* RebindTitle{}; // 0x3A8
        UPhoenixRichTextBlock* RetryCallout{}; // 0x3B0
        UPhoenixRichTextBlock* RetryCallout_MenuLMB{}; // 0x3B8
        UPhoenixTextBlock* RetryText{}; // 0x3C0
        UPhoenixTextBlock* RetryText_MenuLMB{}; // 0x3C8
        TArray<FKey> ForbiddenKeys{}; // 0x3D0
        TArray<FName> OneDirectionalAxes{}; // 0x3E0
        UUI_BP_KeyMapping_C* Parent{}; // 0x3F0
        UUI_BP_InputActionAlt_Row_C* CurrentActionRow{}; // 0x3F8
        UUI_BP_InputAxisAlt_Row_C* CurrentAxisRow{}; // 0x400
        bool RebindIsPrimary{}; // 0x408
        bool IsWaitingForInputForRebind{}; // 0x409
        uint8 padding_1[0x6]{}; // 0x40A
        TArray<FInputActionKeyMapping> CachedConflictingActions{}; // 0x410
        TArray<FInputAxisKeyMapping> CachedConflictingAxes{}; // 0x420
        FInputActionKeyMapping CachedQueuedActionMapping{}; // 0x430
        FInputAxisKeyMapping CachedQueuedAxisMapping{}; // 0x468
        bool CachedQueuedMappingIsAxis{}; // 0x4A0
        uint8 padding_2[0x7]{}; // 0x4A1
        TArray<UPhoenixUserWidget*> CachedConflictItems{}; // 0x4A8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        int32 GetAxisStaticVariables(FName InAxisName, FName& GroupName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:GetAxisStaticVariables", 20)
            UE_COPY_PROPERTY_CUSTOM(InAxisName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetActionStaticVariables(FName InActionName, FName& GroupName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:GetActionStaticVariables", 20)
            UE_COPY_PROPERTY_CUSTOM(InActionName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void ConfirmCachedConflicts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:ConfirmCachedConflicts", 0)
            UE_CALL_FUNCTION()
        }
        void IsKeyforAction(FKey Key, FName ActionName, bool& RetVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:Is Key for Action", 33)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActionName, FName, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RetVal, bool, 0x20)
        }
        void ShowConflictUI(FKey Key, TArray<FInputActionKeyMapping>& ConflictingActions, TArray<FInputAxisKeyMapping>& ConflictingAxes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:ShowConflictUI", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConflictingActions, TArray<FInputActionKeyMapping>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ConflictingAxes, TArray<FInputAxisKeyMapping>, 0x28)
        }
        void HandleRebind(FKey Input)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:HandleRebind", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Input.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentAxisRowAxisScale(float& Scale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:GetCurrentAxisRowAxis Scale", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Scale, float, 0x0)
        }
        void UpdateAxisMapping(FInputAxisKeyMapping NewAxis, bool& Success, TArray<FInputActionKeyMapping>& ConflictingInputActions, TArray<FInputAxisKeyMapping>& ConflictingInputAxes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:UpdateAxisMapping", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewAxis.AxisName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewAxis.Scale, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, NewAxis.Key, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewAxis.GroupName, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewAxis.SortIndex, 0x0, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(ConflictingInputActions, TArray<FInputActionKeyMapping>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(ConflictingInputAxes, TArray<FInputAxisKeyMapping>, 0x50)
        }
        void UpdateActionMapping(FInputActionKeyMapping NewAction, bool& Success, TArray<FInputActionKeyMapping>& ConflictingActions, TArray<FInputAxisKeyMapping>& ConflictingAxes)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:UpdateActionMapping", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewAction.ActionName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewAction.bShift, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewAction.bCtrl, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewAction.bAlt, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewAction.bCmd, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, NewAction.Key, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewAction.GroupName, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewAction.SortIndex, 0x0, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(ConflictingActions, TArray<FInputActionKeyMapping>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(ConflictingAxes, TArray<FInputAxisKeyMapping>, 0x50)
        }
        void ValidateInput(FKey InputKey, bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:ValidateInput", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InputKey.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x18)
        }
        FEventReply OnMouseWheel(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:OnMouseWheel", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnFocusLost(FFocusEvent InFocusEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:OnFocusLost", 8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MKBInput(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_MKBInput.UI_BP_MKBInput_C:ExecuteUbergraph_UI_BP_MKBInput", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
