#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UObject;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UScaleBox;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_LoadDoor_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_WBPNLinkingAccounts_C;
    class UVerticalBox;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x370
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_WBPNSignIn_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* ShowPopup{}; // 0x378
        UVerticalBox* AccountsPanel{}; // 0x380
        UPhoenixImage* bg_tonedown{}; // 0x388
        UUI_BP_MenuTextButton_C* ContinueButton{}; // 0x390
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x398
        UUI_BP_MenuTextButton_C* LinkAccountsButton{}; // 0x3A0
        UUI_BP_WBPNLinkingAccounts_C* LinkAcctPopup{}; // 0x3A8
        UPhoenixTextBlock* LocalProfileText{}; // 0x3B0
        UScaleBox* mainContent{}; // 0x3B8
        UHorizontalBox* MainContentsPanel{}; // 0x3C0
        UVerticalBox* NetworkConnectionErrorPanel{}; // 0x3C8
        UPhoenixTextBlock* NetworkConnectionErrorText{}; // 0x3D0
        UPhoenixTextBlock* OnlineSignInHeader{}; // 0x3D8
        UUI_BP_MenuTextButton_C* RetryConnectionButton{}; // 0x3E0
        UUI_BP_LoadDoor_C* RetryConnectionSpinner{}; // 0x3E8
        UWidgetSwitcher* RightHandSwitcher{}; // 0x3F0
        UPhoenixTextBlock* SignInBonusText{}; // 0x3F8
        UPhoenixTextBlock* SignInBonusText_line2{}; // 0x400
        UUI_BP_MenuTextButton_C* skipSignInButton{}; // 0x408
        UPhoenixTextBlock* TextCopiedMsg{}; // 0x410
        UUI_BP_MenuTextButton_C* UnlinkButton{}; // 0x418
        UPhoenixImage* WBandWWLogos{}; // 0x420
        bool LinkingComplete{}; // 0x428
        bool bInLinkingFlow{}; // 0x429
        bool bDisconnectPopupShowing{}; // 0x42A
        uint8 padding_1[0x5]{}; // 0x42B
        UPopupScreen* NetworkDisconnectedPopup{}; // 0x430
        UPopupScreen* ExpirationPopup{}; // 0x438
        UPopupScreen* ExpirationPopup_2{}; // 0x440
        bool bUnlinking{}; // 0x448
        uint8 padding_2[0x7]{}; // 0x449
        FLegendItemData PrimaryLegend{}; // 0x450
        FMulticastScriptDelegate LinkComplete{}; // 0x480

        // Functions.
        void RefreshSignInCodes()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:RefreshSignInCodes", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleLinkingPopup(bool ShowPopup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:ToggleLinkingPopup", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowPopup, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void WBPNLinkStatusChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:WBPNLinkStatusChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void WBPNDeviceCodeExpired(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:WBPNDeviceCodeExpired", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void RetryConnectionFailed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:RetryConnectionFailed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void WBPNDeviceFlowResponse(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:WBPNDeviceFlowResponse", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:PopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PopupDismissed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:PopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_ContinueButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_ContinueButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_LinkAccountsButton_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_LinkAccountsButton_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_LinkAccountsButton_K2Node_ComponentBoundEvent_2_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_LinkAccountsButton_K2Node_ComponentBoundEvent_2_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_RetryConnectionButton_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_RetryConnectionButton_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_RetryConnectionButton_K2Node_ComponentBoundEvent_4_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_RetryConnectionButton_K2Node_ComponentBoundEvent_4_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_skipSignInButton_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_skipSignInButton_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_skipSignInButton_K2Node_ComponentBoundEvent_6_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_skipSignInButton_K2Node_ComponentBoundEvent_6_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_UnlinkButton_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_UnlinkButton_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNSignIn_UnlinkButton_K2Node_ComponentBoundEvent_8_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BndEvt__UI_BP_WBPNSignIn_UnlinkButton_K2Node_ComponentBoundEvent_8_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_WBPNSignIn(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:ExecuteUbergraph_UI_BP_WBPNSignIn", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void LinkComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNSignIn.UI_BP_WBPNSignIn_C:LinkComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
