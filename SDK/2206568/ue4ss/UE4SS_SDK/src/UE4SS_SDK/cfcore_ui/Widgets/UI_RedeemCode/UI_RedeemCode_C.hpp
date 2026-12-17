#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/EntitlementCampaign.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEditableTextBox;
    class UHorizontalBox;
    class UImage;
    class UOverlay;
    class USizeBox;
    class UTextBlock;
    class UTexture2DDynamic;
    class UThrobber;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_Button_Ark_Global_Install_C;
    class UUI_ModPage_C;
    class UUI_StoreMenu_C;
    class UVerticalBox;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x268
    // Size: 0x900 (unaligned: 0x900, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_RedeemCode_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FailedClaim{}; // 0x270
        UWidgetAnimation* FadeInModInfo{}; // 0x278
        UWidgetAnimation* FadeIn{}; // 0x280
        UHorizontalBox* Horizontal_ClaimedInstall{}; // 0x288
        UHorizontalBox* Horizontal_Normal{}; // 0x290
        UImage* IMG_ModThumbnail{}; // 0x298
        UOverlay* Overlay_Accept{}; // 0x2A0
        UOverlay* Overlay_EnterField{}; // 0x2A8
        USizeBox* SizeBox_SearchBar{}; // 0x2B0
        UWidgetSwitcher* Switcher_ReedemCodeFailed{}; // 0x2B8
        UWidgetSwitcher* SwitcherClaim{}; // 0x2C0
        UWidgetSwitcher* SwitcherOfWidget{}; // 0x2C8
        UTextBlock* TEXT_AuthorName{}; // 0x2D0
        UTextBlock* TEXT_INFO{}; // 0x2D8
        UTextBlock* TEXT_INFO_1{}; // 0x2E0
        UTextBlock* TEXT_ModName{}; // 0x2E8
        UTextBlock* TEXT_RT{}; // 0x2F0
        UTextBlock* TEXT_RT_4{}; // 0x2F8
        UEditableTextBox* TEXTBOX_Search{}; // 0x300
        UThrobber* Throbber_185{}; // 0x308
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_BackFailed{}; // 0x310
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_BackFailed_1{}; // 0x318
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_DoneContinue{}; // 0x320
        UUI_Button_Ark_Global_Install_C* UI_Button_Ark_Global_Install{}; // 0x328
        UUI_Button_Ark_Global_Install_C* UI_Button_Ark_Global_RedeemContinue{}; // 0x330
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_ReedemCancel{}; // 0x338
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_TryAgain{}; // 0x340
        UVerticalBox* VerticalBox_142{}; // 0x348
        FInstallProgressMod ModInfo{}; // 0x350
        FString ImageURL{}; // 0x868
        bool DebugScreenshotDownloading{}; // 0x878
        uint8 padding_1[0x7]{}; // 0x879
        FEntitlementCampaign ModToClaim{}; // 0x880
        FString InputText{}; // 0x8C8
        FMulticastScriptDelegate Return{}; // 0x8D8
        bool LockActions{}; // 0x8E8
        uint8 padding_2[0x7]{}; // 0x8E9
        UUI_ModPage_C* UI_ModPage{}; // 0x8F0
        UUI_StoreMenu_C* StoreMenu{}; // 0x8F8

        // Functions.
        void SetAlreadyClaimedState(bool Index, FText True)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:SetAlreadyClaimedState", 32)
            UE_COPY_PROPERTY_CUSTOM(Index, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(True, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFail_9E877F6E43DCDB1EDBC124BEE4248F9A(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:OnFail_9E877F6E43DCDB1EDBC124BEE4248F9A", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_9E877F6E43DCDB1EDBC124BEE4248F9A(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:OnSuccess_9E877F6E43DCDB1EDBC124BEE4248F9A", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSlotInformation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:UpdateSlotInformation", 0)
            UE_CALL_FUNCTION()
        }
        void DonwloadThumbnail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:DonwloadThumbnail", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnClaimSuccess(FEntitlementCampaign& EntitlementCampaign)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:OnClaimSuccess", 72)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EntitlementCampaign, FEntitlementCampaign, 0x0)
        }
        void OnClaimError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:OnClaimError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void AttemptClaim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:AttemptClaim", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_TEXTBOX_Search_K2Node_ComponentBoundEvent_0_OnEditableTextBoxCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_TEXTBOX_Search_K2Node_ComponentBoundEvent_0_OnEditableTextBoxCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_TryAgain_K2Node_ComponentBoundEvent_1_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_TryAgain_K2Node_ComponentBoundEvent_1_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_TEXTBOX_Search_K2Node_ComponentBoundEvent_2_OnEditableTextBoxChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_TEXTBOX_Search_K2Node_ComponentBoundEvent_2_OnEditableTextBoxChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_BackFailed_K2Node_ComponentBoundEvent_3_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_BackFailed_K2Node_ComponentBoundEvent_3_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_BackFailed_1_K2Node_ComponentBoundEvent_4_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_BackFailed_1_K2Node_ComponentBoundEvent_4_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_TryAgain_2_K2Node_ComponentBoundEvent_5_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_TryAgain_2_K2Node_ComponentBoundEvent_5_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_Install_1_K2Node_ComponentBoundEvent_7_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_Install_1_K2Node_ComponentBoundEvent_7_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SuccessIGuess(FCFCoreMod& mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:SuccessIGuess", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void Howcouldwepossiblyeverfail(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:How could we possibly ever fail", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ModReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:ModReady", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_8_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_8_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_RedeemCode_UI_Button_Ark_Global_BackFailed_1_K2Node_ComponentBoundEvent_6_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:BndEvt__UI_RedeemCode_UI_Button_Ark_Global_BackFailed_1_K2Node_ComponentBoundEvent_6_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_RedeemCode(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:ExecuteUbergraph_UI_RedeemCode", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Return__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_RedeemCode.UI_RedeemCode_C:Return__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
