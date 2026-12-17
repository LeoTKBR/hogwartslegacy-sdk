#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UBorder;
    class UEditableText;
    class UHorizontalBox;

    // Super Size: 0x268
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_Code_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UBorder* Border0{}; // 0x270
        UBorder* Border1{}; // 0x278
        UBorder* Border2{}; // 0x280
        UBorder* Border3{}; // 0x288
        UBorder* Border4{}; // 0x290
        UBorder* Border5{}; // 0x298
        UHorizontalBox* HorizontalBox_726{}; // 0x2A0
        UEditableText* TEXT_Digit1{}; // 0x2A8
        UEditableText* TEXT_Digit2{}; // 0x2B0
        UEditableText* TEXT_Digit3{}; // 0x2B8
        UEditableText* TEXT_Digit4{}; // 0x2C0
        UEditableText* TEXT_Digit5{}; // 0x2C8
        UEditableText* TEXT_Digit6{}; // 0x2D0
        int32 CurrentFocused{}; // 0x2D8
        int32 FilledDigits{}; // 0x2DC
        FString Digits{}; // 0x2E0
        bool IsFilled0{}; // 0x2F0
        bool IsFilled1{}; // 0x2F1
        bool IsFilled2{}; // 0x2F2
        bool IsFilled3{}; // 0x2F3
        bool IsFilled4{}; // 0x2F4
        bool IsFilled5{}; // 0x2F5
        uint8 padding_1[0x2]{}; // 0x2F6
        FMulticastScriptDelegate OnDigitsFilled{}; // 0x2F8
        FMulticastScriptDelegate OnDigitsNotFilled{}; // 0x308
        FText TextDigit1{}; // 0x318
        FText TextDigit2{}; // 0x330
        FText TextDigit3{}; // 0x348
        FText TextDigit4{}; // 0x360
        FText TextDigit5{}; // 0x378
        FText TextDigit6{}; // 0x390

        // Functions.
        void OnLeftArrow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:OnLeftArrow", 0)
            UE_CALL_FUNCTION()
        }
        void OnRightArrow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:OnRightArrow", 0)
            UE_CALL_FUNCTION()
        }
        void GetDigits(FString& Digits)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:GetDigits", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Digits, FString, 0x0)
        }
        void BackSpace()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BackSpace", 0)
            UE_CALL_FUNCTION()
        }
        void SetDigitToText(int32 Index, FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:SetDigitToText", 32)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        FEventReply OnPreviewKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:OnPreviewKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void EventResetCodeIncorect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:Event Reset Code Incorect", 0)
            UE_CALL_FUNCTION()
        }
        void EventCodeIncorect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:Event Code Incorect", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Verification_UI_EditableText_172_K2Node_ComponentBoundEvent_2_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BndEvt__Verification_UI_EditableText_172_K2Node_ComponentBoundEvent_2_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__Verification_UI_digit2_K2Node_ComponentBoundEvent_4_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BndEvt__Verification_UI_digit2_K2Node_ComponentBoundEvent_4_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__Verification_UI_digit3_K2Node_ComponentBoundEvent_5_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BndEvt__Verification_UI_digit3_K2Node_ComponentBoundEvent_5_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__Verification_UI_digit4_K2Node_ComponentBoundEvent_6_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BndEvt__Verification_UI_digit4_K2Node_ComponentBoundEvent_6_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__Verification_UI_digit5_K2Node_ComponentBoundEvent_7_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BndEvt__Verification_UI_digit5_K2Node_ComponentBoundEvent_7_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__Verification_UI_digit6_K2Node_ComponentBoundEvent_8_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:BndEvt__Verification_UI_digit6_K2Node_ComponentBoundEvent_8_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_Code(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:ExecuteUbergraph_UI_Code", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDigitsNotFilled__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:OnDigitsNotFilled__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnDigitsFilled__DelegateSignature(FString& Digits)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/SignIn/UI_Code.UI_Code_C:OnDigitsFilled__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Digits, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
