#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UScaleBox;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_LoadDoor_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_PopUpLinkingAcounts_C;
    class UVerticalBox;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x328
    // Size: 0x538 (unaligned: 0x538, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_WbGamesSignin_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowPopup{}; // 0x330
        UWidgetAnimation* FrameSparkles{}; // 0x338
        UWidgetAnimation* ShowCopyText{}; // 0x340
        UVerticalBox* AccountsPanel{}; // 0x348
        UPhoenixImage* bg_tonedown{}; // 0x350
        UUI_BP_MenuTextButton_C* ContinueButton{}; // 0x358
        UPhoenixTextBlock* CurseForge_ID_Txt{}; // 0x360
        UUI_BP_MenuTextButton_C* DisplayAccount_Btn_1{}; // 0x368
        UUI_BP_MenuTextButton_C* DisplayAccount_Btn_2{}; // 0x370
        UImage* divider{}; // 0x378
        UImage* Divider2{}; // 0x380
        UPhoenixTextBlock* HouseNameText{}; // 0x388
        UPhoenixTextBlock* Hydra_ID_Txt{}; // 0x390
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x398
        UUI_BP_MenuTextButton_C* LinkAccountsButton{}; // 0x3A0
        UUI_BP_PopUpLinkingAcounts_C* LinkAcctPopup{}; // 0x3A8
        UPhoenixTextBlock* LocalProfileText{}; // 0x3B0
        UScaleBox* mainContent{}; // 0x3B8
        UHorizontalBox* MainContentsPanel{}; // 0x3C0
        UUI_BP_MenuTextButton_C* ManageConnectionsButton_1{}; // 0x3C8
        UVerticalBox* NetworkConnectionErrorPanel{}; // 0x3D0
        UPhoenixTextBlock* NetworkConnectionErrorText{}; // 0x3D8
        UPhoenixTextBlock* OnlineSignInHeader{}; // 0x3E0
        UPhoenixImage* QR_Code{}; // 0x3E8
        UUI_BP_MenuTextButton_C* RetryConnectionButton{}; // 0x3F0
        UUI_BP_LoadDoor_C* RetryConnectionSpinner{}; // 0x3F8
        UWidgetSwitcher* RightHandSwitcher{}; // 0x400
        UPhoenixTextBlock* SignInBonusText{}; // 0x408
        UUI_BP_MenuTextButton_C* skipSignInButton{}; // 0x410
        UPhoenixImage* SparklesParticles{}; // 0x418
        UPhoenixImage* SparklesParticles_1{}; // 0x420
        UPhoenixTextBlock* TextCopiedMsg{}; // 0x428
        UUI_BP_MenuTextButton_C* UnlinkButton_SignIn{}; // 0x430
        UPhoenixTextBlock* WandDescriptionText{}; // 0x438
        UPhoenixImage* WBandWWLogos{}; // 0x440
        UPhoenixTextBlock* WBGames_ID_Txt{}; // 0x448
        UPhoenixTextBlock* WizardingWorld_ID_Txt{}; // 0x450
        FMulticastScriptDelegate WBSignInContinue{}; // 0x458
        FString SigninUrl{}; // 0x468
        FString SigninShortcode{}; // 0x478
        UPopupScreen* ExpirationPopup{}; // 0x488
        bool bInSettingsMenu{}; // 0x490
        uint8 padding_1[0x7]{}; // 0x491
        FMulticastScriptDelegate ShowingRewards{}; // 0x498
        FMulticastScriptDelegate WBUnlinkFlow{}; // 0x4A8
        bool bUnlinking{}; // 0x4B8
        uint8 padding_2[0x7]{}; // 0x4B9
        FLegendItemData PrimaryLegend{}; // 0x4C0
        bool LinkingComplete{}; // 0x4F0
        bool bDisconnectPopupShowing{}; // 0x4F1
        uint8 padding_3[0x6]{}; // 0x4F2
        UPopupScreen* NetworkDisconnectedPopup{}; // 0x4F8
        bool bInLinkingFlow{}; // 0x500
        uint8 padding_4[0x7]{}; // 0x501
        FString ConnectionStatus_WW{}; // 0x508
        FString ConnectionStatus_CF{}; // 0x518
        FString AccountUrl{}; // 0x528

        // Functions.
        void PopulateAccountData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:PopulateAccountData", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateWWData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:PopulateWWData", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleLinkingPopup(bool ShowPopup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:ToggleLinkingPopup", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowPopup, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void DisplayNextRewardNotification(bool FirstCall)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:DisplayNextRewardNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(FirstCall, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateForSettingsMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:UpdateForSettingsMenu", 0)
            UE_CALL_FUNCTION()
        }
        void DebugLogWBSigninResponse(int32 ResponseVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:DebugLogWBSigninResponse", 4)
            UE_COPY_PROPERTY_CUSTOM(ResponseVal, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshSignInCodes()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:RefreshSignInCodes", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void RetryConnectionFailed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:RetryConnectionFailed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRewardNotificationClosed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:OnRewardNotificationClosed", 0)
            UE_CALL_FUNCTION()
        }
        void WBPNDeviceFlowResponse(UObject* Caller, int32 Response)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:WBPNDeviceFlowResponse", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Response, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PopupDismissed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:PopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_LinkAccountsButton_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_LinkAccountsButton_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_RetryConnectionButton_K2Node_ComponentBoundEvent_3_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_RetryConnectionButton_K2Node_ComponentBoundEvent_3_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_LinkAccountsButton_K2Node_ComponentBoundEvent_6_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_LinkAccountsButton_K2Node_ComponentBoundEvent_6_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void WBPNDeviceCodeExpired(UObject* Caller, int32 Response)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:WBPNDeviceCodeExpired", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Response, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void WBPNLinkStatusChanged(UObject* Caller, int32 Response)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:WBPNLinkStatusChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Response, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_UI_BP_MenuTextButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_UI_BP_MenuTextButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:PopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_skipSignInButton_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_skipSignInButton_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_skipSignInButton_K2Node_ComponentBoundEvent_5_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_skipSignInButton_K2Node_ComponentBoundEvent_5_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_ContinueButton_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_ContinueButton_K2Node_ComponentBoundEvent_7_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_ContinueButton_2_K2Node_ComponentBoundEvent_8_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_ContinueButton_2_K2Node_ComponentBoundEvent_8_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_DisplayAccount_Btn_1_K2Node_ComponentBoundEvent_9_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_DisplayAccount_Btn_1_K2Node_ComponentBoundEvent_9_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_UnlinkButton_SignIn_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_UnlinkButton_SignIn_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_ManageConnectionsButton_1_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_ManageConnectionsButton_1_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_DisplayAccount_Btn_1_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_DisplayAccount_Btn_1_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_DisplayAccount_Btn_2_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_DisplayAccount_Btn_2_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WbGamesSignin_ManageConnectionsButton_1_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:BndEvt__UI_BP_WbGamesSignin_ManageConnectionsButton_1_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_WbGamesSignin(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:ExecuteUbergraph_UI_BP_WbGamesSignin", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WBUnlinkFlow__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:WBUnlinkFlow__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ShowingRewards__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:ShowingRewards__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void WBSignInContinue__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_WbGamesSignin.UI_BP_WbGamesSignin_C:WBSignInContinue__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
