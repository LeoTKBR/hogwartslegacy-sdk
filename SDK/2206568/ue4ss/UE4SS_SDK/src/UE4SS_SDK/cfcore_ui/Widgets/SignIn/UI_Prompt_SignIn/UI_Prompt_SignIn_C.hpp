#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_InputDevices/ENUM_InputDevices.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UEditableText;
    class UImage;
    class UTextBlock;
    class UUI_PrivacyAndTerms_2_C;
    class UUI_StoreMenu_C;
    class UUI_Verification_C;
    class UVerticalBox;
    class UWidget;

    // Super Size: 0x268
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Prompt_SignIn_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UBorder* Border_InvalidFrame{}; // 0x270
        UButton* Button_Back{}; // 0x278
        UButton* Button_Continue{}; // 0x280
        UButton* button_exit{}; // 0x288
        UButton* Button_PrivecyPolicy{}; // 0x290
        UButton* Button_ResendCode{}; // 0x298
        UButton* Button_Select{}; // 0x2A0
        UButton* Button_TermsOfUse{}; // 0x2A8
        UVerticalBox* ControllerControlsVerticalBox{}; // 0x2B0
        UImage* IMG_Back{}; // 0x2B8
        UImage* IMG_ContinueControllerControl{}; // 0x2C0
        UImage* IMG_Email{}; // 0x2C8
        UImage* IMG_PrivacyPolicy{}; // 0x2D0
        UImage* IMG_Resend{}; // 0x2D8
        UImage* IMG_Select{}; // 0x2E0
        UImage* IMG_TermsOfUse{}; // 0x2E8
        UTextBlock* TEXT_Back{}; // 0x2F0
        UEditableText* TEXT_EmailEditable{}; // 0x2F8
        UTextBlock* TEXT_InvalidEmail{}; // 0x300
        UTextBlock* TEXT_PrivacyPolicy{}; // 0x308
        UTextBlock* TEXT_PrivacyTermsOfUse{}; // 0x310
        UTextBlock* TEXT_Select{}; // 0x318
        UTextBlock* TEXT_TermsOfUse{}; // 0x320
        bool IsEmailAccepted{}; // 0x328
        uint8 padding_1[0x7]{}; // 0x329
        UUI_Verification_C* VerificationUI{}; // 0x330
        UUI_StoreMenu_C* UI_StoreMenu{}; // 0x338
        UWidget* CurrentPage{}; // 0x340
        FText Text{}; // 0x348
        FText EnteredEmail{}; // 0x360
        UUI_PrivacyAndTerms_2_C* UI_PrivacyAndTerms{}; // 0x378

        // Functions.
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void EventCloseD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event CloseD", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_TermsOfUse_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_TermsOfUse_K2Node_ComponentBoundEvent_5_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_TermsOfUse_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_TermsOfUse_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_PrivecyPolicy_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_PrivecyPolicy_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_PrivecyPolicy_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_PrivecyPolicy_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_Continue_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_Continue_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_Exit_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_Exit_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_Button_Select_K2Node_ComponentBoundEvent_12_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__Verification_UI_Button_Select_K2Node_ComponentBoundEvent_12_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_Button_Select_K2Node_ComponentBoundEvent_13_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__Verification_UI_Button_Select_K2Node_ComponentBoundEvent_13_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_Button_Resend_Code_K2Node_ComponentBoundEvent_14_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__Verification_UI_Button_Resend_Code_K2Node_ComponentBoundEvent_14_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_Button_Resend_Code_K2Node_ComponentBoundEvent_15_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__Verification_UI_Button_Resend_Code_K2Node_ComponentBoundEvent_15_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_Button_Back_K2Node_ComponentBoundEvent_16_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__Verification_UI_Button_Back_K2Node_ComponentBoundEvent_16_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_Button_Back_K2Node_ComponentBoundEvent_17_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__Verification_UI_Button_Back_K2Node_ComponentBoundEvent_17_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_EditableTxt_Email_K2Node_ComponentBoundEvent_2_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_EditableTxt_Email_K2Node_ComponentBoundEvent_2_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void EventBindOnInputDeviceChanged(UUI_StoreMenu_C* StoreMenuRef)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event Bind On Input Device Changed", 8)
            UE_COPY_PROPERTY_CUSTOM(StoreMenuRef, UUI_StoreMenu_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnInputDeviceChanged(TEnumAsByte<ENUM_InputDevices::Type> device)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event On Input Device Changed", 1)
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<ENUM_InputDevices::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_PrivecyPolicy_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_PrivecyPolicy_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event Close", 0)
            UE_CALL_FUNCTION()
        }
        void EventFailedToSendSecurityCode(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event Failed To Send Security Code", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnSecurityCodeSent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event On Security Code Sent", 0)
            UE_CALL_FUNCTION()
        }
        void EventSendSecurityCode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Event Send Security Code", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SignIn_UI_Btn_TermsOfUse_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:BndEvt__SignIn_UI_Btn_TermsOfUse_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Prompt_SignIn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Prompt_SignIn.UI_Prompt_SignIn_C:ExecuteUbergraph_UI_Prompt_SignIn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
