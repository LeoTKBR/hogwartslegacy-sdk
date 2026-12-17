#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ModUINotificationType/E_ModUINotificationType.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreRatingVoteDirection.hpp>
#include <UE4SS_SDK/Script/cfcore/ModAsset.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UCFCoreRichText;
    class UImage;
    class UMaterialInstanceDynamic;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class USizeBox;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_BP_AutoSave_C;
    class UUI_BP_FavBtn_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_ModDetailPanel_C;
    class UUI_BP_ModDetailsPipsFull_C;
    class UUI_BP_ModInstallButton_C;
    class UUI_BP_ModMenuMain_C;
    class UUI_BP_OfflineMessage_C;
    class UUI_BP_ReportBtn_C;
    class UUI_BP_SimpleScrollBox_C;

    // Super Size: 0x370
    // Size: 0x9E0 (unaligned: 0x9E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModPage_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UUI_BP_MenuTextButton_C* B_Comments{}; // 0x378
        UBorder* B_Disclaimer_Bottom{}; // 0x380
        UBorder* B_Disclaimer_Left{}; // 0x388
        UBorder* B_Disclaimer_Right{}; // 0x390
        UBorder* B_Disclaimer_Top{}; // 0x398
        UUI_BP_FavBtn_C* B_Favourite{}; // 0x3A0
        UUI_BP_ModInstallButton_C* B_Install{}; // 0x3A8
        UUI_BP_ReportBtn_C* B_Report{}; // 0x3B0
        UUI_BP_MenuTextButton_C* B_Update{}; // 0x3B8
        UButton* Button_CarouselLeft{}; // 0x3C0
        UButton* Button_CarouselRight{}; // 0x3C8
        UUI_BP_ModDetailsPipsFull_C* CarouselPips{}; // 0x3D0
        UPhoenixImage* I_DescriptionHighContrastBacker{}; // 0x3D8
        UImage* I_DisclaimerBacker{}; // 0x3E0
        UImage* I_NoScreenshotsIcon{}; // 0x3E8
        UImage* I_NotesBG{}; // 0x3F0
        UImage* I_Screenshot{}; // 0x3F8
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x400
        UUI_BP_AutoSave_C* LoadingSpinner{}; // 0x408
        UOverlay* ModContent{}; // 0x410
        UOverlay* O_Disclaimer{}; // 0x418
        UUI_BP_OfflineMessage_C* OfflineMessage{}; // 0x420
        UCFCoreRichText* RT_Description{}; // 0x428
        USizeBox* SB_Carousel{}; // 0x430
        UUI_BP_SimpleScrollBox_C* SSB_Notes{}; // 0x438
        UPhoenixTextBlock* T_DisclaimerDesc{}; // 0x440
        UPhoenixTextBlock* T_DisclaimerTitle{}; // 0x448
        UTextBlock* TEXT_ModAuthor{}; // 0x450
        UTextBlock* TEXT_ModTitle{}; // 0x458
        UUI_BP_ModDetailPanel_C* UI_BP_ModDetailPanel{}; // 0x460
        FInstallProgressMod InstallProgressMod{}; // 0x468
        int32 ScreenshotsIterator{}; // 0x980
        int32 CurrentImageIndex{}; // 0x984
        UMaterialInstanceDynamic* MaskedImageMaterial{}; // 0x988
        TArray<FModAsset> screenshots{}; // 0x990
        bool IsFavourited{}; // 0x9A0
        uint8 padding_1[0x3]{}; // 0x9A1
        float ModProgressStalledTimeoutSeconds{}; // 0x9A4
        int64 modId{}; // 0x9A8
        UUI_BP_ModMenuMain_C* MainPage{}; // 0x9B0
        int32 InstallProgressPercent{}; // 0x9B8
        uint8 padding_2[0x4]{}; // 0x9BC
        FTimerHandle InstallProgressStalledTimer{}; // 0x9C0
        int64 CFUserId{}; // 0x9C8
        FMulticastScriptDelegate ClosedPageBroadcast{}; // 0x9D0

        // Functions.
        void HandleReportLink(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleReportLink", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateDisclaimer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateDisclaimer", 0)
            UE_CALL_FUNCTION()
        }
        bool HandleInstallInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleInstallInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleUpdateInput(bool& Processed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleUpdateInput", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Processed, bool, 0x0)
        }
        void SetIsLoading(bool IsLoading)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetIsLoading", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLoading, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUpRatingButtonEvents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetUpRatingButtonEvents", 0)
            UE_CALL_FUNCTION()
        }
        void SetDisclaimer(TEnumAsByte<E_ModUINotificationType::Type> Type, FString& TitleLocKey, FString& DescriptionLocKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetDisclaimer", 40)
            UE_COPY_PROPERTY_CUSTOM(Type, TEnumAsByte<E_ModUINotificationType::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleLocKey, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DescriptionLocKey, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void HandleInstallProgressStalled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleInstallProgressStalled", 0)
            UE_CALL_FUNCTION()
        }
        void HandleGenerateTokenError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleGenerateTokenError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void HandleGenerateTokenSuccess(FString& TempUserToken)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleGenerateTokenSuccess", 16)
            UE_COPY_PROPERTY_CUSTOM(TempUserToken, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleRemoveRatingError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleRemoveRatingError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void HandleRemoveRatingSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleRemoveRatingSuccess", 0)
            UE_CALL_FUNCTION()
        }
        void HandleGetModError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleGetModError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void HandleGetModSuccess(FCFCoreMod& mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleGetModSuccess", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void UpdateModOperationsData(ECFCoreRatingVoteDirection NewRatingDirection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateModOperationsData", 1)
            UE_COPY_PROPERTY_CUSTOM(NewRatingDirection, ECFCoreRatingVoteDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleRatingButtonPressed(ECFCoreRatingVoteDirection RatedDirectionPressed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleRatingButtonPressed", 1)
            UE_COPY_PROPERTY_CUSTOM(RatedDirectionPressed, ECFCoreRatingVoteDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentRatedDirection(ECFCoreRatingVoteDirection& RatedDirection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:GetCurrentRatedDirection", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RatedDirection, ECFCoreRatingVoteDirection, 0x0)
        }
        void UpdateModReported()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateModReported", 0)
            UE_CALL_FUNCTION()
        }
        void HasReported(bool& Reported)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HasReported", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Reported, bool, 0x0)
        }
        void HandleCFError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleCFError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void RefreshPage(FInstallProgressMod NewInstallModProgress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Refresh Page", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewInstallModProgress.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewInstallModProgress.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewInstallModProgress.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewInstallModProgress.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewInstallModProgress.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewInstallModProgress.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewInstallModProgress.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewInstallModProgress.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void UpdateInstallProgress(int32 Percentage, FInstallProgressMod& InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateInstallProgress", 1312)
            UE_COPY_PROPERTY_CUSTOM(Percentage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x8)
        }
        void LaunchCommentsURL()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:LaunchCommentsURL", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFavoriteDisplay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Update Favorite Display", 0)
            UE_CALL_FUNCTION()
        }
        void SetDescriptionHighContrastBacker()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetDescriptionHighContrastBacker", 0)
            UE_CALL_FUNCTION()
        }
        void SetRatings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetRatings", 0)
            UE_CALL_FUNCTION()
        }
        void SetCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetCategories", 0)
            UE_CALL_FUNCTION()
        }
        void SetModVersion()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetModVersion", 0)
            UE_CALL_FUNCTION()
        }
        void SetFileSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetFileSize", 0)
            UE_CALL_FUNCTION()
        }
        void SetDateUpdated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetDateUpdated", 0)
            UE_CALL_FUNCTION()
        }
        void SetDateCreated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetDateCreated", 0)
            UE_CALL_FUNCTION()
        }
        void SetTotalInstalls()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetTotalInstalls", 0)
            UE_CALL_FUNCTION()
        }
        void SetAuthor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetAuthor", 0)
            UE_CALL_FUNCTION()
        }
        void SetModName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetModName", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateLegend(bool IsHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateLegend", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetupWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetupWidget", 0)
            UE_CALL_FUNCTION()
        }
        void SetUpSlideshowMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetUpSlideshowMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleFavourited()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Toggle Favourited", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInstallActions()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateInstallActions", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDownloadScreenshotSuccess(UTexture2DDynamic* ScreenshotTexture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleDownloadScreenshotSuccess", 8)
            UE_COPY_PROPERTY_CUSTOM(ScreenshotTexture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCarouselVisibility(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetCarouselVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScreenshotImageTo(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetScreenshotImageTo", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateScreenshotImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateScreenshotImage", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateScreenshotButtonsEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateScreenshotButtonsEnabled", 0)
            UE_CALL_FUNCTION()
        }
        bool CanGoToPreviousImage(int32 CurrentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:CanGoToPreviousImage", 5)
            UE_COPY_PROPERTY_CUSTOM(CurrentPage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool CanGoToNextImage(int32 CurrentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:CanGoToNextImage", 5)
            UE_COPY_PROPERTY_CUSTOM(CurrentPage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void SetFirstImageLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:SetFirstImageLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnFail_A66241B140AB8622B93203846E64FFF7(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:OnFail_A66241B140AB8622B93203846E64FFF7", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_A66241B140AB8622B93203846E64FFF7(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:OnSuccess_A66241B140AB8622B93203846E64FFF7", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PullDescription()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:PullDescription", 0)
            UE_CALL_FUNCTION()
        }
        void OnDescriptionError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:OnDescriptionError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnDescriptionpulled(FString& Description)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:OnDescriptionpulled", 16)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DownloadAllScreenshots()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:DownloadAllScreenshots", 0)
            UE_CALL_FUNCTION()
        }
        void EventNextImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Event Next Image", 0)
            UE_CALL_FUNCTION()
        }
        void EventPreviousImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Event Previous Image", 0)
            UE_CALL_FUNCTION()
        }
        void InstallMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:InstallMod", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UpdateMod", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_ButtonUpdate_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_ButtonUpdate_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_ReportBtn_K2Node_ComponentBoundEvent_3_OnReportClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_ReportBtn_K2Node_ComponentBoundEvent_3_OnReportClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_Button_CarouselRight_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_Button_CarouselRight_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_Button_CarouselLeft_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_Button_CarouselLeft_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UninstallMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:UninstallMod", 0)
            UE_CALL_FUNCTION()
        }
        void HandleButtonHover(bool IsHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:HandleButtonHover", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_Button_Comments_K2Node_ComponentBoundEvent_15_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_Button_Comments_K2Node_ComponentBoundEvent_15_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreUIError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:OnCFCoreUIError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_ButtonUpdate_K2Node_ComponentBoundEvent_3_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_ButtonUpdate_K2Node_ComponentBoundEvent_3_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_ButtonUpdate_K2Node_ComponentBoundEvent_17_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_ButtonUpdate_K2Node_ComponentBoundEvent_17_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_Button_Comments_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_Button_Comments_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_Button_Comments_K2Node_ComponentBoundEvent_14_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_Button_Comments_K2Node_ComponentBoundEvent_14_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_FavBtn_K2Node_ComponentBoundEvent_22_OnHoverChange__DelegateSignature(bool IsOnHover)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_FavBtn_K2Node_ComponentBoundEvent_22_OnHoverChange__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOnHover, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_ReportBtn_K2Node_ComponentBoundEvent_24_OnHoverChange__DelegateSignature(bool IsOnHovered)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_ReportBtn_K2Node_ComponentBoundEvent_24_OnHoverChange__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOnHovered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_UI_BP_FavBtn_K2Node_ComponentBoundEvent_2_OnFavouriteClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_UI_BP_FavBtn_K2Node_ComponentBoundEvent_2_OnFavouriteClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_B_Install_K2Node_ComponentBoundEvent_27_MenuTextButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_B_Install_K2Node_ComponentBoundEvent_27_MenuTextButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_B_Install_K2Node_ComponentBoundEvent_29_MenuTextButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_B_Install_K2Node_ComponentBoundEvent_29_MenuTextButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModPage_B_Install_K2Node_ComponentBoundEvent_31_MenuTextButtonUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:BndEvt__UI_BP_ModPage_B_Install_K2Node_ComponentBoundEvent_31_MenuTextButtonUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCommentLink()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:Execute Comment Link", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModPage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:ExecuteUbergraph_UI_BP_ModPage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClosedPageBroadcast__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModPage.UI_BP_ModPage_C:ClosedPageBroadcast__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
