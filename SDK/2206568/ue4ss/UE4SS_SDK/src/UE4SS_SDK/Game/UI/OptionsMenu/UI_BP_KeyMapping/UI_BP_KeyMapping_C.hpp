#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/InputAxisKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKeyLayout.hpp>
#include <UE4SS_SDK/Script/Phoenix/SettingsTabWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULegend;
    class ULegendItem;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPhoenixUserWidget;
    class UUI_BP_InputActionAlt_Row_C;
    class UUI_BP_InputAxisAlt_Row_C;
    class UUI_BP_InputHeader_Row_C;
    class UUI_BP_MKBInput_C;
    class UUI_BP_SettingsCheckboxButton_C;
    class UUI_BP_SimpleScrollBox_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x3F0
    // Size: 0x4C8 (unaligned: 0x4C1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_KeyMapping_C : public WSDK::USettingsTabWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3F0
        UWidgetAnimation* hideBindingPopup{}; // 0x3F8
        UWidgetAnimation* showBindingPopup{}; // 0x400
        UPhoenixTextBlock* ActionNameBox{}; // 0x408
        UUI_BP_SimpleScrollBox_C* ActionScroll{}; // 0x410
        UVerticalBox* ActionScrollContent{}; // 0x418
        UUI_BP_InputHeader_Row_C* BindingConflictTitle{}; // 0x420
        UVerticalBox* ConflictList{}; // 0x428
        UPhoenixImage* NoBindingIcon{}; // 0x430
        UUI_BP_InputHeader_Row_C* ShowAlternativePrompts{}; // 0x438
        UUI_BP_SettingsCheckboxButton_C* ShowAlternatives{}; // 0x440
        UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox{}; // 0x448
        UVerticalBox* UnassignedMessaging{}; // 0x450
        UUI_BP_InputActionAlt_Row_C* CurrentActionRow{}; // 0x458
        UUI_BP_InputAxisAlt_Row_C* CurrentAxisRow{}; // 0x460
        TArray<FKey> ForbiddenKeys{}; // 0x468
        TArray<FName> OneDirectionalAxes{}; // 0x478
        bool HeaderUseTopPadding{}; // 0x488
        bool RebindIsAxis{}; // 0x489
        uint8 padding_1[0x6]{}; // 0x48A
        UUI_BP_MKBInput_C* InputKey_Presentation{}; // 0x490
        FName NameFromLoop{}; // 0x498
        bool HoveredBindingIsPrimary{}; // 0x4A0
        uint8 padding_2[0x7]{}; // 0x4A1
        TArray<UPhoenixUserWidget*> CachedConflictItems{}; // 0x4A8
        ULegend* ParentLegend{}; // 0x4B8
        bool UnbindPromptVisible{}; // 0x4C0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:UpdateLegend", 0)
            UE_CALL_FUNCTION()
        }
        void GetAxisRow(FName AxisName, bool PositiveAxis, UUI_BP_InputAxisAlt_Row_C*& AxisRow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:GetAxisRow", 24)
            UE_COPY_PROPERTY_CUSTOM(AxisName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PositiveAxis, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AxisRow, UUI_BP_InputAxisAlt_Row_C*, 0x10)
        }
        void GetHasAnyUnboundActions(bool& HasAnyUnbound)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:GetHasAnyUnboundActions", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HasAnyUnbound, bool, 0x0)
        }
        void IsAxisRowUnassigned(UUI_BP_InputAxisAlt_Row_C* Row, bool& isUnassigned)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:IsAxisRowUnassigned", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isUnassigned, bool, 0x8)
        }
        void IsActionRowUnassigned(UUI_BP_InputActionAlt_Row_C* Row, bool& isUnassigned)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:IsActionRowUnassigned", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isUnassigned, bool, 0x8)
        }
        void UpdateConflictMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:UpdateConflictMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ShouldCancelRowCreation(FInputAxisKeyMapping Primary, FInputAxisKeyMapping Alternative, bool& Ignore)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:ShouldCancelRowCreation", 113)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Primary.AxisName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Primary.Scale, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Primary.Key, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Primary.GroupName, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Primary.SortIndex, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Alternative.AxisName, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Alternative.Scale, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Alternative.Key, 0x38, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Alternative.GroupName, 0x38, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Alternative.SortIndex, 0x38, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Ignore, bool, 0x70)
        }
        void BuldHeaderRow(FString& Header, bool Large)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:BuldHeaderRow", 17)
            UE_COPY_PROPERTY_CUSTOM(Header, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Large, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ToggleRebindingMode(bool Rebinding, bool RebindingIsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:ToggleRebindingMode", 2)
            UE_COPY_PROPERTY_CUSTOM(Rebinding, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RebindingIsPrimary, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void HandleRebuildAllRows()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleRebuildAllRows", 0)
            UE_CALL_FUNCTION()
        }
        void HandleResetToDefaults()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleResetToDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void HandleInputAxisUnhovered(UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleInputAxisUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleInputAxisHovered(UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleInputAxisHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleInputAxisClicked(UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleInputAxisClicked", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputAxisAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleInputActionUnhovered(UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleInputActionUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleInputActionHovered(UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleInputActionHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleInputActionClicked(UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:HandleInputActionClicked", 9)
            UE_COPY_PROPERTY_CUSTOM(Row, UUI_BP_InputActionAlt_Row_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsPrimary, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BuildAxisRow(FName AxisName, FInputAxisKeyMapping Primary, FInputAxisKeyMapping FakeLockedPrimary, FInputAxisKeyMapping Alternative, bool IsBiDirectionalAxis, bool IsPositiveAxis, FName GroupName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:BuildAxisRow", 188)
            UE_COPY_PROPERTY_CUSTOM(AxisName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Primary.AxisName, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Primary.Scale, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Primary.Key, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Primary.GroupName, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Primary.SortIndex, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FakeLockedPrimary.AxisName, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FakeLockedPrimary.Scale, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, FakeLockedPrimary.Key, 0x40, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, FakeLockedPrimary.GroupName, 0x40, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FakeLockedPrimary.SortIndex, 0x40, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Alternative.AxisName, 0x78, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Alternative.Scale, 0x78, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Alternative.Key, 0x78, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Alternative.GroupName, 0x78, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Alternative.SortIndex, 0x78, 0x30)
            UE_COPY_PROPERTY_CUSTOM(IsBiDirectionalAxis, bool, 0xB0)
            UE_COPY_PROPERTY_CUSTOM(IsPositiveAxis, bool, 0xB1)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FName, 0xB4)
            UE_CALL_FUNCTION()
        }
        void BuildActionRow(FInputActionKeyMapping Primary, FInputActionKeyMapping Alternative, FName ActionName, FName GroupName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:Build Action Row", 128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Primary.ActionName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Primary.bShift, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Primary.bCtrl, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Primary.bAlt, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Primary.bCmd, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Primary.Key, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Primary.GroupName, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Primary.SortIndex, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Alternative.ActionName, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Alternative.bShift, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Alternative.bCtrl, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Alternative.bAlt, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Alternative.bCmd, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Alternative.Key, 0x38, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Alternative.GroupName, 0x38, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Alternative.SortIndex, 0x38, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ActionName, FName, 0x70)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FName, 0x78)
            UE_CALL_FUNCTION()
        }
        void BuildRowsForGroup(FName GroupName, TArray<FName>& Actions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:BuildRowsForGroup", 24)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actions, TArray<FName>, 0x8)
        }
        void BuildAllRows()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:BuildAllRows", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_KeyMapping_UI_BP_SettingsCheckboxButton_K2Node_ComponentBoundEvent_1_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:BndEvt__UI_BP_KeyMapping_UI_BP_SettingsCheckboxButton_K2Node_ComponentBoundEvent_1_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void KeyLayoutChanged(EKeyLayout OldLayout, EKeyLayout NewLayout)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:KeyLayoutChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(OldLayout, EKeyLayout, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewLayout, EKeyLayout, 0x1)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_KeyMapping_ShowAlternatives_K2Node_ComponentBoundEvent_0_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:BndEvt__UI_BP_KeyMapping_ShowAlternatives_K2Node_ComponentBoundEvent_0_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldEnd(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:OnLegendItemHoldEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_KeyMapping(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/OptionsMenu/UI_BP_KeyMapping.UI_BP_KeyMapping_C:ExecuteUbergraph_UI_BP_KeyMapping", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
