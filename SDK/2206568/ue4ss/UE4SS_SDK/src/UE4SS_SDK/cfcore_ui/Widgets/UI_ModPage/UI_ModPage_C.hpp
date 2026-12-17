#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/SlateCore/EUINavigation.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsDirInfo.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UButton;
    class UCFCoreRichText;
    class UHorizontalBox;
    class UImage;
    class UMediaPlayer;
    class UOverlay;
    class USizeBox;
    class USlider;
    class USpacer;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_Button_Ark_Global_Base_C;
    class UUI_Button_Ark_Global_LikeDislike_C;
    class UUI_Button_Ark_Global_Purchase_C;
    class UUI_Button_InstallSwitcher_C;
    class UUI_Button_Player_PlayPause_C;
    class UUI_Button_ScreenshotNavigation_C;
    class UUI_Button_SignIn_C;
    class UUI_GameSlot_C;
    class UUI_Loading_C;
    class UUI_Prompt_GoToComments_C;
    class UUI_Prompt_Uninstall_C;
    class UUI_RightClickMenu_C;
    class UUI_StoreMenu_C;
    class UUI_TooltipARK_C;
    class UUI_ZoomImage_C;
    class UVerticalBox;
    class UWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;
    class UWrapBox;

    // Super Size: 0x268
    // Size: 0xC00 (unaligned: 0xBF9, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ModPage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* SwitchScreenshotEnd{}; // 0x270
        UWidgetAnimation* FadeInPage{}; // 0x278
        UWidgetAnimation* FadeInDescription{}; // 0x280
        UWidgetAnimation* SwitchScreenshot{}; // 0x288
        UWidgetAnimation* LoadInDownloadedScreenshot{}; // 0x290
        UWidgetAnimation* OnBeginPlayBackground{}; // 0x298
        UWidgetAnimation* HoverInDownloadedThumbnail{}; // 0x2A0
        UWidgetAnimation* HoverInPreloadedThumbnail{}; // 0x2A8
        UWidgetAnimation* FadeOutLoading{}; // 0x2B0
        USizeBox* Box_Card_BrokenFile{}; // 0x2B8
        USizeBox* Box_Card_Installed{}; // 0x2C0
        USizeBox* Box_Card_OutOfDate{}; // 0x2C8
        USizeBox* Box_Card_Purchased{}; // 0x2D0
        UButton* Button_Comments{}; // 0x2D8
        UButton* Button_GameImages{}; // 0x2E0
        UButton* BUTTON_REPORT{}; // 0x2E8
        UVerticalBox* CategoriesVer{}; // 0x2F0
        UCFCoreRichText* CFCoreRichText_97{}; // 0x2F8
        UHorizontalBox* DefaultOptions{}; // 0x300
        UWrapBox* HB_ModCards{}; // 0x308
        UHorizontalBox* Horizontal_ThumbUpDownButtons{}; // 0x310
        UImage* Image{}; // 0x318
        UImage* Image_1{}; // 0x320
        UImage* Image_96{}; // 0x328
        UImage* Image_247{}; // 0x330
        UImage* Image_326{}; // 0x338
        UImage* IMG_AddonsIcon{}; // 0x340
        UImage* IMG_AddonsIcon_1{}; // 0x348
        UImage* IMG_AddonsIcon_2{}; // 0x350
        UImage* IMG_Background{}; // 0x358
        UImage* IMG_Crown{}; // 0x360
        UImage* IMG_DownloadIcon{}; // 0x368
        UImage* IMG_Files{}; // 0x370
        UImage* IMG_GameImagesBackground{}; // 0x378
        UImage* IMG_HB1{}; // 0x380
        UImage* IMG_HB2{}; // 0x388
        UImage* IMG_HB3{}; // 0x390
        UImage* IMG_HB3_1{}; // 0x398
        UButton* IMG_ImageZoom{}; // 0x3A0
        UImage* IMG_ModPriceBackground{}; // 0x3A8
        UImage* IMG_ModThumbnail{}; // 0x3B0
        UImage* IMG_PD_Back{}; // 0x3B8
        UImage* IMG_PD_Back_1{}; // 0x3C0
        UImage* IMG_PD_Back_2{}; // 0x3C8
        UImage* IMG_PD_Back_3{}; // 0x3D0
        UImage* IMG_Rating_Background{}; // 0x3D8
        UImage* IMG_Screenshot{}; // 0x3E0
        UImage* IMG_Spacer{}; // 0x3E8
        UImage* IMG_Time{}; // 0x3F0
        UImage* IMG_Time_1{}; // 0x3F8
        UImage* IMG_UnavailableBackground{}; // 0x400
        UImage* IMG_Version{}; // 0x408
        UOverlay* Overlay_FullWIndow{}; // 0x410
        UOverlay* Overlay_Shelfe_Discount{}; // 0x418
        UOverlay* Overlay_Window_Rating{}; // 0x420
        UOverlay* Overlay_Window_Unavailable{}; // 0x428
        UHorizontalBox* PaidPurchaseOptions{}; // 0x430
        USizeBox* SizeBox_Description{}; // 0x438
        USizeBox* SizeBox_FailedToLoad{}; // 0x440
        USizeBox* SizeBox_ImageCarousel{}; // 0x448
        USizeBox* SizeBox_Loading{}; // 0x450
        USizeBox* SizeBox_ModCards{}; // 0x458
        USizeBox* SizeBox_PurchasePrice{}; // 0x460
        USizeBox* SizeBox_ThumbnailPremiumStatus{}; // 0x468
        USlider* Slider{}; // 0x470
        USpacer* Spacer_6{}; // 0x478
        USpacer* Spacer_UnderRating{}; // 0x480
        UWidgetSwitcher* Switcher{}; // 0x488
        UWidgetSwitcher* Switcher_InstallOrPay{}; // 0x490
        UTextBlock* TEXT_By{}; // 0x498
        UTextBlock* TEXT_Class{}; // 0x4A0
        UTextBlock* TEXT_Date{}; // 0x4A8
        UTextBlock* TEXT_DateCreated{}; // 0x4B0
        UTextBlock* TEXT_DateUpdated{}; // 0x4B8
        UTextBlock* TEXT_DiscountEndDate{}; // 0x4C0
        UTextBlock* TEXT_FileSize{}; // 0x4C8
        UTextBlock* TEXT_FileSizeAmount{}; // 0x4D0
        UTextBlock* TEXT_HB{}; // 0x4D8
        UTextBlock* TEXT_Installs{}; // 0x4E0
        UTextBlock* TEXT_ModAuthor{}; // 0x4E8
        UTextBlock* TEXT_ModTitle{}; // 0x4F0
        UTextBlock* TEXT_ModVersion{}; // 0x4F8
        UTextBlock* TEXT_ModVersionNumber{}; // 0x500
        UTextBlock* TEXT_OldPrice{}; // 0x508
        UTextBlock* TEXT_PageCounter{}; // 0x510
        UTextBlock* TEXT_PriceOfMod{}; // 0x518
        UTextBlock* TEXT_Rating_Percent{}; // 0x520
        UTextBlock* TEXT_Report{}; // 0x528
        UTextBlock* TEXT_Report_1{}; // 0x530
        UTextBlock* TEXT_RT{}; // 0x538
        UTextBlock* TEXT_RT_1{}; // 0x540
        UTextBlock* TEXT_RT_2{}; // 0x548
        UTextBlock* TEXT_RT_4{}; // 0x550
        UTextBlock* TEXT_SalePercentage{}; // 0x558
        UTextBlock* TEXT_UpdatedDate{}; // 0x560
        UTextBlock* TextBlock_4{}; // 0x568
        UTextBlock* TextBlock_254{}; // 0x570
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_BackFailed{}; // 0x578
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_BackLoading{}; // 0x580
        UUI_Button_Ark_Global_LikeDislike_C* UI_Button_Ark_Global_Dislike{}; // 0x588
        UUI_Button_Ark_Global_LikeDislike_C* UI_Button_Ark_Global_Like{}; // 0x590
        UUI_Button_Ark_Global_Purchase_C* UI_Button_Ark_Global_Purchase{}; // 0x598
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_TryAgain{}; // 0x5A0
        UUI_Button_Ark_Global_Base_C* UI_Button_Back{}; // 0x5A8
        UUI_Button_Ark_Global_Base_C* UI_Button_Cancel{}; // 0x5B0
        UUI_Button_Player_PlayPause_C* UI_Button_Player_PlayPause{}; // 0x5B8
        UUI_Button_ScreenshotNavigation_C* UI_Button_ScreenshotNavigation_Next{}; // 0x5C0
        UUI_Button_ScreenshotNavigation_C* UI_Button_ScreenshotNavigation_Previous{}; // 0x5C8
        UUI_Button_SignIn_C* UI_Button_SignIn{}; // 0x5D0
        UUI_Button_Ark_Global_Base_C* UI_Button_Uninstall{}; // 0x5D8
        UUI_Button_InstallSwitcher_C* UI_InstallButton{}; // 0x5E0
        UUI_Loading_C* UI_Loading{}; // 0x5E8
        UVerticalBox* VerticalBox_208{}; // 0x5F0
        UUI_ZoomImage_C* UI_ZoomImageUI{}; // 0x5F8
        UUI_GameSlot_C* UI_GameSlotRef{}; // 0x600
        FInstallProgressMod ModDetails{}; // 0x608
        int32 CurrentImageIndex{}; // 0xB20
        int32 CarouselIterator{}; // 0xB24
        UUI_StoreMenu_C* UI_StoreMenu{}; // 0xB28
        UUI_RightClickMenu_C* UI_DropdownMenuR{}; // 0xB30
        UUI_Prompt_GoToComments_C* UI_GoToCommentsPrompt{}; // 0xB38
        TArray<EGameModsEvent> evts{}; // 0xB40
        bool CreatedInServerModPage{}; // 0xB50
        uint8 padding_1[0x7]{}; // 0xB51
        UUI_Prompt_Uninstall_C* UninstallWB{}; // 0xB58
        FMulticastScriptDelegate OnReturnClicked{}; // 0xB60
        FModsDirInfo ModsDirInfo{}; // 0xB70
        FString CurrentLink{}; // 0xB90
        UTexture2DDynamic* CurrentImg{}; // 0xBA0
        TArray<int64> IDPurchasedPaidMods{}; // 0xBA8
        FTimerHandle PremiumCheckHandle{}; // 0xBB8
        FTimerHandle temploop{}; // 0xBC0
        UUI_TooltipARK_C* UI_Tooltip{}; // 0xBC8
        int64 pageId{}; // 0xBD0
        UMediaPlayer* MediaPlayer{}; // 0xBD8
        bool Seeking{}; // 0xBE0
        uint8 padding_2[0x3]{}; // 0xBE1
        float Wantedseek{}; // 0xBE4
        FMulticastScriptDelegate FadeOutAnimUpdate{}; // 0xBE8
        bool SwitchedVid{}; // 0xBF8

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void SequenceEvent__ENTRYPOINTUI_ModPage_3(UImage* IMG_Screenshot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SequenceEvent__ENTRYPOINTUI_ModPage_3", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Screenshot, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_ModPage_2(UImage* IMG_Screenshot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SequenceEvent__ENTRYPOINTUI_ModPage_2", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Screenshot, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_ModPage_1(UImage* IMG_Mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SequenceEvent__ENTRYPOINTUI_ModPage_1", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Mod, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_ModPage_0(UImage* IMG_Mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SequenceEvent__ENTRYPOINTUI_ModPage_0", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Mod, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdatePlayPauseIcon(bool IsPlay)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdatePlayPauseIcon", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPlay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsIndexVideo(int32 AtIndex, bool& IsVideo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:IsIndexVideo", 5)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsVideo, bool, 0x4)
        }
        void ShowPhoto(int32 AtIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:ShowPhoto", 4)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayVideo(int32 AtIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:PlayVideo", 4)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetNumOfCarouselItems(int32& Images, int32& videos)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:GetNumOfCarouselItems", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Images, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(videos, int32, 0x4)
        }
        UWidget* Get_Horizontal_ThumbUpDownButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Get_Horizontal_ThumbUpDownButtons", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        void UpdateModRating()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateModRating", 0)
            UE_CALL_FUNCTION()
        }
        void InitRatings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InitRatings", 0)
            UE_CALL_FUNCTION()
        }
        bool GetModInCurrentPagePurchased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:GetModInCurrentPagePurchased", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdatePurchaseButtonEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Update Purchase Button Enabled", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyPurchaseResponseHandle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:DestroyPurchaseResponseHandle", 0)
            UE_CALL_FUNCTION()
        }
        void GetIdOfModInCurrentPage(int64& AsID, TArray<int64>& AsArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:GetIdOfModInCurrentPage", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AsID, int64, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AsArray, TArray<int64>, 0x8)
        }
        void UpdateRatingVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateRatingVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCarouselButtons(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:ShowCarouselButtons", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideCarouselButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:HideCarouselButtons", 0)
            UE_CALL_FUNCTION()
        }
        FText GetScreenshotPaginationText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:GetScreenshotPaginationText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void SetScreenshotImageTo(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SetScreenshotImageTo", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IfNoModCardsThenCollapse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:IfNoModCardsThenCollapse", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateModCards()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateModCards", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateModPaidState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateModPaidState", 0)
            UE_CALL_FUNCTION()
        }
        void DebugScreenshotImageIndexing(bool Increase)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:DebugScreenshotImageIndexing", 1)
            UE_COPY_PROPERTY_CUSTOM(Increase, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddScreenshotToList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:AddScreenshotToList", 0)
            UE_CALL_FUNCTION()
        }
        void SetFirstImageLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SetFirstImageLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void InitAllVars()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InitAllVars", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateScreenshotButtonsEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateScreenshotButtonsEnabled", 0)
            UE_CALL_FUNCTION()
        }
        bool CanGoToPreviousImage(int32 CurrentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CanGoToPreviousImage", 5)
            UE_COPY_PROPERTY_CUSTOM(CurrentPage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool CanGoToNextImage(int32 CurrentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CanGoToNextImage", 5)
            UE_COPY_PROPERTY_CUSTOM(CurrentPage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void UpdateModUnavailableState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateModUnavailableState", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeForServerMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InitializeForServerMods", 0)
            UE_CALL_FUNCTION()
        }
        void LaunchCommentsURL()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:LaunchCommentsURL", 0)
            UE_CALL_FUNCTION()
        }
        void BackFromZoom()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BackFromZoom", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSwitch(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:ActionSwitch", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void PlayAnimationThumbnail(bool AlreadyLoaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:PlayAnimationThumbnail", 1)
            UE_COPY_PROPERTY_CUSTOM(AlreadyLoaded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FindThumbnail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:FindThumbnail", 0)
            UE_CALL_FUNCTION()
        }
        void SetThumbnailImage(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SetThumbnailImage", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayStartinAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:PlayStartinAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCancelButtonState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateCancelButtonState", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUninstallButtonState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateUninstallButtonState", 0)
            UE_CALL_FUNCTION()
        }
        void AssignLastUpdatedInformation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:AssignLastUpdatedInformation", 0)
            UE_CALL_FUNCTION()
        }
        void InitAllWidgetRefs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Init All Widget Refs", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateAllThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
        UWidget* CloseBNavigation(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CloseBNavigation", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        UWidget* InstallBCustomNavigation(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InstallBCustomNavigation", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        void SetSubCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SetSubCategories", 0)
            UE_CALL_FUNCTION()
        }
        void CheckIfHideReadMoreButton(FString& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CheckIfHideReadMoreButton", 16)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShortenModeDownloads(int64 Downloads, FText& ShortenDownloads)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:ShortenModeDownloads", 32)
            UE_COPY_PROPERTY_CUSTOM(Downloads, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShortenDownloads, FText, 0x8)
        }
        void UpdateScreenshotImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateScreenshotImage", 0)
            UE_CALL_FUNCTION()
        }
        void InitModPageDefault()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InitModPageDefault", 0)
            UE_CALL_FUNCTION()
        }
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        void OnFail_FC28BA524F43B59D65346B94C5AD9301(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnFail_FC28BA524F43B59D65346B94C5AD9301", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_FC28BA524F43B59D65346B94C5AD9301(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnSuccess_FC28BA524F43B59D65346B94C5AD9301", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_B48CC73F42DFB1C1D2B1B99E249CD6CA(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnFail_B48CC73F42DFB1C1D2B1B99E249CD6CA", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_B48CC73F42DFB1C1D2B1B99E249CD6CA(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnSuccess_B48CC73F42DFB1C1D2B1B99E249CD6CA", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_13897D64427114E2F64F66A69ECC1173(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnFail_13897D64427114E2F64F66A69ECC1173", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_13897D64427114E2F64F66A69ECC1173(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnSuccess_13897D64427114E2F64F66A69ECC1173", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSearch(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateSearch", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonCall(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:ButtonCall", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void BindControllerAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BindControllerAction", 0)
            UE_CALL_FUNCTION()
        }
        void Animation_UpdateThumbnail(UImage* IMG_Mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Animation_UpdateThumbnail", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Mod, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Animation_ScreenshotLoaded(UImage* IMG_Screenshot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Animation_ScreenshotLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Screenshot, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Animation_SwapImage(UImage* IMG_Screenshot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Animation_SwapImage", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_Screenshot, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModPage_InstallButton_K2Node_ComponentBoundEvent_3_OnClickInstall_B__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__ModPage_InstallButton_K2Node_ComponentBoundEvent_3_OnClickInstall_B__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModPage_Button_208_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__ModPage_Button_208_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModPage_Button_208_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__ModPage_Button_208_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModPage_ImageZoom_B_K2Node_ComponentBoundEvent_9_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__ModPage_ImageZoom_B_K2Node_ComponentBoundEvent_9_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModPage_GameImages_K2Node_ComponentBoundEvent_18_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__ModPage_GameImages_K2Node_ComponentBoundEvent_18_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventNextImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event Next Image", 0)
            UE_CALL_FUNCTION()
        }
        void EventPreviousImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event Previous Image", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventGoBack()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event Go Back", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Ark_Blue_K2Node_ComponentBoundEvent_6_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Ark_Blue_K2Node_ComponentBoundEvent_6_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DownloadThumbnailManually()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:DownloadThumbnailManually", 0)
            UE_CALL_FUNCTION()
        }
        void InstallButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Install Button", 0)
            UE_CALL_FUNCTION()
        }
        void CallUninstall()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CallUninstall", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_Button_Comments_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_Button_Comments_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OpenComments()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OpenComments", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyUICommentsPrompt()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:DestroyUICommentsPrompt", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void OnCategoryResults(TArray<FCategory>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnCategoryResults", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FCategory>, 0x0)
        }
        void OnCategoryError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnCategoryError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void LoadAllScreenshots()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:LoadAllScreenshots", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Update Button", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__GameSlot_InstallButton_K2Node_ComponentBoundEvent_2_OnClickUpdate_B__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__GameSlot_InstallButton_K2Node_ComponentBoundEvent_2_OnClickUpdate_B__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ModPage_Report_B_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__ModPage_Report_B_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PullDescription()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:PullDescription", 0)
            UE_CALL_FUNCTION()
        }
        void OnDescriptionError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnDescriptionError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void CustomEvent_0(FString& Description)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CustomEvent_0", 16)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_3(FString& temp_user_token)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CustomEvent_3", 16)
            UE_COPY_PROPERTY_CUSTOM(temp_user_token, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_4(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CustomEvent_4", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnUninstallAprroved()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event On Uninstall Aprroved", 0)
            UE_CALL_FUNCTION()
        }
        void CheckDiskSpaceToInstall()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CheckDiskSpaceToInstall", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent(FModsDirInfo& ModsDirInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CustomEvent", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsDirInfo, FModsDirInfo, 0x0)
        }
        void CustomEvent_1(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:CustomEvent_1", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void PlayNotEnoughAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:PlayNotEnoughAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void InitModByID(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InitModByID", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void SuccessIGuess(FCFCoreMod& mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:SuccessIGuess", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void Howcouldwepossiblyeverfail(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:How could we possibly ever fail", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnCFCoreInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event On CFCore Init", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnCFCoreInitError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event On CFCore Init Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnSyncInstalledModsSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event On Sync Installed Mods Success", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnSyncInstalledModsError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Event On Sync Installed Mods Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void InitRestOfPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:InitRestOfPage", 0)
            UE_CALL_FUNCTION()
        }
        void PullCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Pull Categories", 0)
            UE_CALL_FUNCTION()
        }
        void DownloadAllScreenshots()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:DownloadAllScreenshots", 0)
            UE_CALL_FUNCTION()
        }
        void LoadPageBySkippingInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:LoadPageBySkippingInit", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_ScreenshotNavigation_K2Node_ComponentBoundEvent_12_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_ScreenshotNavigation_K2Node_ComponentBoundEvent_12_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_ScreenshotNavigation_Next_K2Node_ComponentBoundEvent_13_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_ScreenshotNavigation_Next_K2Node_ComponentBoundEvent_13_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Ark_Blue_C_0_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Ark_Blue_C_0_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Cancel_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Cancel_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Ark_Global_Purchase_K2Node_ComponentBoundEvent_14_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Ark_Global_Purchase_K2Node_ComponentBoundEvent_14_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessGeneratePremium(FString& URL)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnSuccessGeneratePremium", 16)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnErrorGeneratePremium(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnErrorGeneratePremium", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void PremiumModChecking()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:PremiumModChecking", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessPremiumModsCheck(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnSuccessPremiumModsCheck", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void FailedPremiumModsChecks(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:FailedPremiumModsChecks", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void Success(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Success", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void OnError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void DisablePurchaseButtonTemporarily()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:DisablePurchaseButtonTemporarily", 0)
            UE_CALL_FUNCTION()
        }
        void OnErrorGetMyRatings(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnErrorGetMyRatings", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void UpdateBothButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:UpdateBothButtons", 0)
            UE_CALL_FUNCTION()
        }
        void OnAllModsReceivedUpdated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnAllModsReceivedUpdated", 0)
            UE_CALL_FUNCTION()
        }
        void EndLoading()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:EndLoading", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_5_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_5_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Ark_Global_BackFailed_K2Node_ComponentBoundEvent_14_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Ark_Global_BackFailed_K2Node_ComponentBoundEvent_14_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Ark_Global_Back_2_K2Node_ComponentBoundEvent_15_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Ark_Global_Back_2_K2Node_ComponentBoundEvent_15_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_Slider_K2Node_ComponentBoundEvent_16_OnMouseCaptureBeginEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_Slider_K2Node_ComponentBoundEvent_16_OnMouseCaptureBeginEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_Slider_K2Node_ComponentBoundEvent_17_OnMouseCaptureEndEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_Slider_K2Node_ComponentBoundEvent_17_OnMouseCaptureEndEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSearch(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnSearch", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_Slider_K2Node_ComponentBoundEvent_19_OnFloatValueChangedEvent__DelegateSignature(float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_Slider_K2Node_ComponentBoundEvent_19_OnFloatValueChangedEvent__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOutAnim(FString& OpenedUrl)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:FadeOutAnim", 16)
            UE_COPY_PROPERTY_CUSTOM(OpenedUrl, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPlaybackResumed_Event_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnPlaybackResumed_Event_0", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ModPage_UI_Button_Player_PlayPause_K2Node_ComponentBoundEvent_21_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:BndEvt__UI_ModPage_UI_Button_Player_PlayPause_K2Node_ComponentBoundEvent_21_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ModPage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:ExecuteUbergraph_UI_ModPage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeOutAnimUpdate__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:FadeOutAnimUpdate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnReturnClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ModPage.UI_ModPage_C:OnReturnClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
