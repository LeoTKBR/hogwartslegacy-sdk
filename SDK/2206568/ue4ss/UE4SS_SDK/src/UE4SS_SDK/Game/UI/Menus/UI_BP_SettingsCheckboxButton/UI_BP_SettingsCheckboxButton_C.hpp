#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_SettingsCheckboxButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SettingsCheckboxButton_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ToggleOn{}; // 0x330
        UWidgetAnimation* OnHover{}; // 0x338
        UPhoenixImage* BackGorund{}; // 0x340
        UImage* goldleafBorder{}; // 0x348
        UImage* goldleafLeft{}; // 0x350
        UImage* goldleafRigth{}; // 0x358
        UPhoenixTextBlock* onOffText{}; // 0x360
        UButton* TheButton{}; // 0x368
        UPhoenixTextBlock* TheText{}; // 0x370
        FString ButtonText{}; // 0x378
        bool isCheckmarkChecked{}; // 0x388
        uint8 padding_1[0x7]{}; // 0x389
        FMulticastScriptDelegate SettingsCheckmarkPressed{}; // 0x390
        FMulticastScriptDelegate ToggleHovered{}; // 0x3A0
        FMulticastScriptDelegate ToggleUnhovered{}; // 0x3B0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetCheckmarkState(bool IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:SetCheckmarkState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCheckmark(bool& IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:ToggleCheckmark", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SettingsCheckboxButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:ExecuteUbergraph_UI_BP_SettingsCheckboxButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsCheckboxButton.UI_BP_SettingsCheckboxButton_C:SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
