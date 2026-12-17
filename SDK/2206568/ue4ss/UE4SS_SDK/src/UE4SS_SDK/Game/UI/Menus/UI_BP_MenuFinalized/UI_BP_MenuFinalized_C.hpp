#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixTextBlock;
    class UUI_BP_MenuFinalized_C;
    class UUI_BP_MenuTextButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3E0 (unaligned: 0x3DC, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MenuFinalized_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnTextButtonHoveredActive{}; // 0x330
        UWidgetAnimation* OnTextButtonActive{}; // 0x338
        UWidgetAnimation* OnTextButtonSelected{}; // 0x340
        UWidgetAnimation* OnTextButtonHovered{}; // 0x348
        UImage* Burst{}; // 0x350
        UImage* buttonBack{}; // 0x358
        UImage* detailsPanelVortex{}; // 0x360
        UImage* detailsPanelVortex_0{}; // 0x368
        UImage* detailsPanelVortex_1{}; // 0x370
        UImage* detailsPanelVortex_2{}; // 0x378
        UImage* Glitter{}; // 0x380
        UButton* TheButton{}; // 0x388
        UPhoenixTextBlock* TheText{}; // 0x390
        FMulticastScriptDelegate MenuTextButtonClicked{}; // 0x398
        FMulticastScriptDelegate MenuTextButtonHovered{}; // 0x3A8
        FMulticastScriptDelegate MenuTextButtonUnhovered{}; // 0x3B8
        FString ButtonText{}; // 0x3C8
        TEnumAsByte<ETextJustify::Type> ButtonTextJustification{}; // 0x3D8
        bool IsButtonSelected{}; // 0x3D9
        bool TranslateButtonText{}; // 0x3DA
        bool IsActive{}; // 0x3DB

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PlayFinalizedAnim(bool& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:PlayFinalizedAnim", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, bool, 0x0)
        }
        void SetActivate(bool Activate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:SetActivate", 1)
            UE_COPY_PROPERTY_CUSTOM(Activate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleUnhovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighjlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:HandleUnhovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighjlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHovered(UUI_BP_MenuTextButton_C* Button, bool JustChangeHighlight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:HandleHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JustChangeHighlight, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Hovered(bool CurrentlyHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:Hovered", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentlyHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:SetButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MenuFinalized(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:ExecuteUbergraph_UI_BP_MenuFinalized", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuFinalized_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuFinalized_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuFinalized_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuFinalized_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuFinalized_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_MenuFinalized.UI_BP_MenuFinalized_C:MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuFinalized_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
