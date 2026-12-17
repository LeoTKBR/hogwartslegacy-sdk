#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UButton;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UUI_BP_LoadDoor_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_PopUpLinkingAcounts_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* TransitionToMessage{}; // 0x330
        UWidgetAnimation* ShowCopiedText{}; // 0x338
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
        UButton* UrlButton{}; // 0x3B0
        UPhoenixTextBlock* UrlText{}; // 0x3B8
        FString SigninUrl{}; // 0x3C0
        FString SigninShortcode{}; // 0x3D0

        // Functions.
        void ShowLinkPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:ShowLinkPopup", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUnlinkData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:UpdateUnlinkData", 0)
            UE_CALL_FUNCTION()
        }
        void ResetToDefaultState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:ResetToDefaultState", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:ShowPopup", 0)
            UE_CALL_FUNCTION()
        }
        void HidePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:HidePopup", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdatePopupData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:UpdatePopupData", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PopUpLinkingAcounts_UrlButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:BndEvt__UI_BP_PopUpLinkingAcounts_UrlButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PopUpLinkingAcounts_UrlButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:BndEvt__UI_BP_PopUpLinkingAcounts_UrlButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PopUpLinkingAcounts_UrlButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:BndEvt__UI_BP_PopUpLinkingAcounts_UrlButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_PopUpLinkingAcounts_ShortcodeButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:BndEvt__UI_BP_PopUpLinkingAcounts_ShortcodeButton_K2Node_ComponentBoundEvent_3_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_PopUpLinkingAcounts(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_PopUpLinkingAcounts.UI_BP_PopUpLinkingAcounts_C:ExecuteUbergraph_UI_BP_PopUpLinkingAcounts", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
