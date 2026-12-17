#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_MenuTextButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModInstallButton_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowSparkles{}; // 0x330
        UWidgetAnimation* OnButtonHovered{}; // 0x338
        UPhoenixImage* cardInterior{}; // 0x340
        UPhoenixImage* cardInteriorHover{}; // 0x348
        UImage* Glitter{}; // 0x350
        UImage* Glitter_1{}; // 0x358
        UImage* Glitter_2{}; // 0x360
        UImage* goldleafBorder{}; // 0x368
        UImage* outlineHighlightBorder{}; // 0x370
        UButton* TheButton{}; // 0x378
        UPhoenixTextBlock* TheText{}; // 0x380
        FString ButtonText{}; // 0x388
        TEnumAsByte<ETextJustify::Type> ButtonTextJustification{}; // 0x398
        bool IsButtonSelected{}; // 0x399
        bool TranslateButtonText{}; // 0x39A
        uint8 padding_1[0x5]{}; // 0x39B
        FMulticastScriptDelegate MenuTextButtonClicked{}; // 0x3A0
        FMulticastScriptDelegate MenuTextButtonHovered{}; // 0x3B0
        FMulticastScriptDelegate MenuTextButtonUnhovered{}; // 0x3C0

        // Functions.
        void HandleUnhovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighjlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:HandleUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighjlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:HandleHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Hovered(bool CurrentlyHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:Hovered", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:BndEvt__UI_BP_ModInstallButton_TheButton_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModInstallButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:ExecuteUbergraph_UI_BP_ModInstallButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:MenuTextButtonUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:MenuTextButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ModInstallButton.UI_BP_ModInstallButton_C:MenuTextButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
