#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_LoadDoor_C;
    class UUI_BP_MenuTextButton_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_WBPNLinkingAccounts_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowCopiedText{}; // 0x330
        UWidgetAnimation* TransitionToMessage{}; // 0x338
        UOverlay* connectingPopup{}; // 0x340
        UPhoenixTextBlock* Description{}; // 0x348
        UVerticalBox* linkInfoPanel{}; // 0x350
        UPhoenixTextBlock* Linkmesage{}; // 0x358
        UVerticalBox* PopupContents{}; // 0x360
        UPhoenixTextBlock* popupMessage{}; // 0x368
        UPhoenixImage* QR_Code{}; // 0x370
        UButton* ShortcodeButton{}; // 0x378
        UPhoenixTextBlock* ShortcodeDesc{}; // 0x380
        UPhoenixTextBlock* ShortcodeText{}; // 0x388
        UPhoenixTextBlock* ShortcodeTitle{}; // 0x390
        UPhoenixTextBlock* TextCopied{}; // 0x398
        UPhoenixTextBlock* Title{}; // 0x3A0
        UUI_BP_LoadDoor_C* UI_BP_LoadDoor{}; // 0x3A8
        UUI_BP_MenuTextButton_C* UI_BP_MenuTextButton{}; // 0x3B0
        FString SigninShortcode{}; // 0x3B8
        FString SigninUrl{}; // 0x3C8

        // Functions.
        void HidePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:HidePopup", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePopupData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:UpdatePopupData", 0)
            UE_CALL_FUNCTION()
        }
        void ResetToDefaultState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:ResetToDefaultState", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUnlinkData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:UpdateUnlinkData", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PopUpLinkingAcounts_ShortcodeButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:BndEvt__UI_BP_PopUpLinkingAcounts_ShortcodeButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_WBPNLinkingAccounts_UI_BP_MenuTextButton_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:BndEvt__UI_BP_WBPNLinkingAccounts_UI_BP_MenuTextButton_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_WBPNLinkingAccounts(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_WBPNLinkingAccounts.UI_BP_WBPNLinkingAccounts_C:ExecuteUbergraph_UI_BP_WBPNLinkingAccounts", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
