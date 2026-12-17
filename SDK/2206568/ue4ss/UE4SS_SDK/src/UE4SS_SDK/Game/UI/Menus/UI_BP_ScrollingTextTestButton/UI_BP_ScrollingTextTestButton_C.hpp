#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_ScrollingTextBlock_C;
    class UUI_BP_ScrollingTextTestButton_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2F8 (unaligned: 0x2F2, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ScrollingTextTestButton_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* OnTextButtonDeselected{}; // 0x270
        UWidgetAnimation* OnTextButtonSelected{}; // 0x278
        UWidgetAnimation* OnTextButtonUnhovered{}; // 0x280
        UWidgetAnimation* OnTextButtonHovered{}; // 0x288
        UImage* goldleafBorder{}; // 0x290
        UUI_BP_ScrollingTextBlock_C* scrollingText{}; // 0x298
        UImage* selected{}; // 0x2A0
        UButton* TheButton{}; // 0x2A8
        FMulticastScriptDelegate ScrollingTextButtonClicked{}; // 0x2B0
        FMulticastScriptDelegate ScrollingTextButtonHovered{}; // 0x2C0
        FMulticastScriptDelegate ScrollingTextButtonUnhovered{}; // 0x2D0
        FString ButtonText{}; // 0x2E0
        TEnumAsByte<ETextJustify::Type> ButtonTextJustification{}; // 0x2F0
        bool IsButtonSelected{}; // 0x2F1

        // Functions.
        void HandleUnhovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighjlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:HandleUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighjlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:HandleHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Hovered(bool CurrentlyHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:Hovered", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ScrollingTextTestButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:ExecuteUbergraph_UI_BP_ScrollingTextTestButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollingTextButtonUnhovered__DelegateSignature(UUI_BP_ScrollingTextTestButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:ScrollingTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ScrollingTextTestButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollingTextButtonHovered__DelegateSignature(UUI_BP_ScrollingTextTestButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:ScrollingTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ScrollingTextTestButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrollingTextButtonClicked__DelegateSignature(UUI_BP_ScrollingTextTestButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_ScrollingTextTestButton.UI_BP_ScrollingTextTestButton_C:ScrollingTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_ScrollingTextTestButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
