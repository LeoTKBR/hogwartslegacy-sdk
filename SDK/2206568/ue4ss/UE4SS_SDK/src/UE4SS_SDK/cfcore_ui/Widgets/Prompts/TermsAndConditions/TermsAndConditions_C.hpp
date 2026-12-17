#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/EUMGSequencePlayMode.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UCFCoreButtonImage;
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTermsAndConditions_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeIn{}; // 0x270
        UButton* Button_Agree{}; // 0x278
        UButton* Button_Cancel{}; // 0x280
        UButton* Button_OpenTerm{}; // 0x288
        UCFCoreButtonImage* CFCoreButtonImage{}; // 0x290
        UCFCoreButtonImage* CFCoreButtonImage_121{}; // 0x298
        UImage* IMG_Background{}; // 0x2A0
        UImage* IMG_BG_A{}; // 0x2A8
        UImage* IMG_BG_B{}; // 0x2B0
        UImage* IMG_ButtonA{}; // 0x2B8
        UImage* IMG_ButtonB{}; // 0x2C0
        UImage* IMG_Option{}; // 0x2C8
        UImage* IMG_Terms_BackGround{}; // 0x2D0
        FMulticastScriptDelegate OnAgree{}; // 0x2D8
        FMulticastScriptDelegate OnCancel{}; // 0x2E8

        // Functions.
        void PlayFadeAnimation(TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:PlayFadeAnimation", 1)
            UE_COPY_PROPERTY_CUSTOM(PlayMode, TEnumAsByte<EUMGSequencePlayMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TermsAndConditions_Button_Agree_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:BndEvt__TermsAndConditions_Button_Agree_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TermsAndConditions_Button_Cancel_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:BndEvt__TermsAndConditions_Button_Cancel_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TermsAndConditions_Button_OpenTerm_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:BndEvt__TermsAndConditions_Button_OpenTerm_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_TermsAndConditions(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:ExecuteUbergraph_TermsAndConditions", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCancel__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:OnCancel__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnAgree__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/Prompts/TermsAndConditions.TermsAndConditions_C:OnAgree__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
