#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UOverlay;
    class UUI_BP_PhxComboBox_C;
    class UUI_BP_SettingsDropDownButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SettingsDropDownButton_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHover{}; // 0x330
        UUI_BP_PhxComboBox_C* ComboBox{}; // 0x338
        UOverlay* DropdownOverlay{}; // 0x340
        FMulticastScriptDelegate DropDownOptionChanged{}; // 0x348
        FString DropDownTitle{}; // 0x358
        float DropdownWidth{}; // 0x368
        bool TranslateContents{}; // 0x36C
        uint8 padding_1[0x3]{}; // 0x36D
        FMulticastScriptDelegate DropdownHovered{}; // 0x370
        FMulticastScriptDelegate DropdownUnhovered{}; // 0x380
        bool Scalefonts{}; // 0x390
        uint8 padding_2[0x7]{}; // 0x391
        FMulticastScriptDelegate DropdownOpened{}; // 0x398
        bool TranslateTitle{}; // 0x3A8
        uint8 padding_3[0x7]{}; // 0x3A9
        FMulticastScriptDelegate DropDownOptionHovered{}; // 0x3B0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetDropDownSize(float DesiredHeight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:SetDropDownSize", 4)
            UE_COPY_PROPERTY_CUSTOM(DesiredHeight, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetSelectedIndex(int32& SelectedIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:GetSelectedIndex", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectedIndex, int32, 0x0)
        }
        void GetSelectedOption(FString& SelectedOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:GetSelectedOption", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectedOption, FString, 0x0)
        }
        void SetDropDownIndex(int32 NewIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:SetDropDownIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateDropDownOptions(TArray<FString>& OptionsArray, int32 OptionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:PopulateDropDownOptions", 20)
            UE_COPY_PROPERTY_CUSTOM(OptionIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OptionsArray, TArray<FString>, 0x0)
        }
        void BndEvt__ComboBox_K2Node_ComponentBoundEvent_3_OnSelectionChanged__DelegateSignature(FString& NewSelection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:BndEvt__ComboBox_K2Node_ComponentBoundEvent_3_OnSelectionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewSelection, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ComboBox_K2Node_ComponentBoundEvent_2_OnItemHovered__DelegateSignature(FString& ItemHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:BndEvt__ComboBox_K2Node_ComponentBoundEvent_2_OnItemHovered__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemHovered, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ComboBox_K2Node_ComponentBoundEvent_4_OnItemClicked__DelegateSignature(FString& ItemClicked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:BndEvt__ComboBox_K2Node_ComponentBoundEvent_4_OnItemClicked__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemClicked, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ComboBox_K2Node_ComponentBoundEvent_5_OnOpen__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:BndEvt__ComboBox_K2Node_ComponentBoundEvent_5_OnOpen__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ComboBox_K2Node_ComponentBoundEvent_6_OnHeaderButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:BndEvt__ComboBox_K2Node_ComponentBoundEvent_6_OnHeaderButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ComboBox_K2Node_ComponentBoundEvent_7_OnHeaderButtonUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:BndEvt__ComboBox_K2Node_ComponentBoundEvent_7_OnHeaderButtonUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SettingsDropDownButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:ExecuteUbergraph_UI_BP_SettingsDropDownButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DropDownOptionHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button, FString& HoveredItemString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:DropDownOptionHovered__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoveredItemString, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void DropdownOpened__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:DropdownOpened__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DropdownUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:DropdownUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DropdownHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:DropdownHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DropDownOptionChanged__DelegateSignature(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsDropDownButton.UI_BP_SettingsDropDownButton_C:DropDownOptionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
