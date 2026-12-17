#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/Terms.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UMultiLineEditableTextBox;
    class UTextBlock;

    // Super Size: 0x268
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_PrivacyAndTerms_2_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* Button_Close{}; // 0x270
        UButton* button_exit{}; // 0x278
        UButton* Button_PrivacyPolicy{}; // 0x280
        UButton* Button_TermsOfUse{}; // 0x288
        UImage* IMG_PrivacyPolicyFrame{}; // 0x290
        UImage* IMG_TermsOfUseFrame{}; // 0x298
        UImage* IMG_Underline{}; // 0x2A0
        UImage* IMG_Underline2{}; // 0x2A8
        UTextBlock* TEXT_PrivacyPolicy{}; // 0x2B0
        UTextBlock* TEXT_TermsOfUse{}; // 0x2B8
        UMultiLineEditableTextBox* TEXT_Text{}; // 0x2C0
        FText PrivacyPolicy{}; // 0x2C8
        FText TermsOfUse{}; // 0x2E0

        // Functions.
        void EventTermsOfUse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:Event Terms Of Use", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_TermsOfUse_B_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_TermsOfUse_B_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_Close_B_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_Close_B_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_Btn_Exit_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_Btn_Exit_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_TermsOfUse_B_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_TermsOfUse_B_K2Node_ComponentBoundEvent_6_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_TermsOfUse_B_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_TermsOfUse_B_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_PrivacyPolicy_B_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_PrivacyPolicy_B_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_PrivacyPolicy_B_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_PrivacyPolicy_B_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__PrivacyAndTerms_UI_2_PrivacyPolicy_B_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:BndEvt__PrivacyAndTerms_UI_2_PrivacyPolicy_B_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventPrivacyPolicy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:Event Privacy Policy", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_UpdateTermsOfUse(FTerms& Terms)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:OnSuccess_UpdateTermsOfUse", 208)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Terms, FTerms, 0x0)
        }
        void EventUpdateTermsOfUseText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:Event Update Terms Of Use Text", 0)
            UE_CALL_FUNCTION()
        }
        void EventUpdateTermsOfUseOnError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:Event Update Terms Of Use On Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ExecuteUbergraph_UI_PrivacyAndTerms_2(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_PrivacyAndTerms_2.UI_PrivacyAndTerms_2_C:ExecuteUbergraph_UI_PrivacyAndTerms_2", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
