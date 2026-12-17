#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ContentCardMode/E_ContentCardMode.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UMaterialInstanceDynamic;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UProgressBar;
    class USizeBox;
    class UTexture;
    class UUI_BP_DownloadImage_C;
    class UUI_BP_FavoriteRibbon_C;
    class UUI_BP_ModSearchParentPage_C;
    class UUI_BP_ModStat_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x998 (unaligned: 0x998, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ContentCard_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnCardImageLoaded{}; // 0x330
        UWidgetAnimation* OnInstalling{}; // 0x338
        UWidgetAnimation* OnTransitionIn{}; // 0x340
        UWidgetAnimation* ShowSparkles{}; // 0x348
        UWidgetAnimation* StatusIconGlow{}; // 0x350
        UWidgetAnimation* OnButtonHovered{}; // 0x358
        UPhoenixTextBlock* activeOrderIndex{}; // 0x360
        UPhoenixTextBlock* AuthorName{}; // 0x368
        UButton* Button_GoToModPage{}; // 0x370
        UPhoenixImage* cardBacking{}; // 0x378
        UProgressBar* cardImageProgbar{}; // 0x380
        UProgressBar* cardImageProgbarAdditive{}; // 0x388
        UImage* cardImageVignette{}; // 0x390
        UProgressBar* cardNoImageProgbar{}; // 0x398
        UOverlay* cardStats{}; // 0x3A0
        USizeBox* contentSize{}; // 0x3A8
        UUI_BP_ModStat_C* diskSpaceStates{}; // 0x3B0
        UUI_BP_ModStat_C* downloadsStats{}; // 0x3B8
        UUI_BP_FavoriteRibbon_C* favoriteRibbon{}; // 0x3C0
        UPhoenixImage* goldleafBorder{}; // 0x3C8
        UPhoenixImage* goldLeafStatusIcon{}; // 0x3D0
        UUI_BP_ModStat_C* likesStats{}; // 0x3D8
        UPhoenixTextBlock* modTitle{}; // 0x3E0
        UPhoenixImage* Notification{}; // 0x3E8
        UImage* outlineHighlightBorder{}; // 0x3F0
        bool ImageFinishedLoading{}; // 0x3F8
        uint8 padding_1[0x7]{}; // 0x3F9
        FInstallProgressMod InstallProgressMod{}; // 0x400
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x918
        TArray<EGameModsEvent> evts{}; // 0x920
        bool IsInitialized{}; // 0x930
        uint8 padding_2[0x7]{}; // 0x931
        UMaterialInstanceDynamic* cardNoImageMaterial{}; // 0x938
        UMaterialInstanceDynamic* cardNoImageDesatMaterial{}; // 0x940
        UMaterialInstanceDynamic* cardImageMaterial{}; // 0x948
        UMaterialInstanceDynamic* cardImageMaterialAdditive{}; // 0x950
        UMaterialInstanceDynamic* cardImageDesatMaterial{}; // 0x958
        bool isFavorited{}; // 0x960
        bool IsHovering{}; // 0x961
        bool isActiveMod{}; // 0x962
        bool isShowingStats{}; // 0x963
        bool IsInstalled{}; // 0x964
        bool EnableDownloading{}; // 0x965
        bool IsButtonSelected{}; // 0x966
        uint8 padding_3[0x1]{}; // 0x967
        float CardHeight{}; // 0x968
        TEnumAsByte<E_ContentCardMode::Type> CardMode{}; // 0x96C
        uint8 padding_4[0x3]{}; // 0x96D
        FString ExtraData{}; // 0x970
        int32 progress{}; // 0x980
        bool isInstalling{}; // 0x984
        bool isNotifying{}; // 0x985
        bool IsMyMod{}; // 0x986
        bool isErrorNotification{}; // 0x987
        TArray<int64> QueuedModImageRequests{}; // 0x988

        // Functions.
        void VerifyModNeedsUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:VerifyModNeedsUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void CreateImageDownloader(UUI_BP_DownloadImage_C*& DownloadImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:CreateImageDownloader", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DownloadImage, UUI_BP_DownloadImage_C*, 0x0)
        }
        void IsModHavingError(bool& HasError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:IsModHavingError", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HasError, bool, 0x0)
        }
        void SetNotificationType(bool isErrorNotification)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetNotificationType", 1)
            UE_COPY_PROPERTY_CUSTOM(isErrorNotification, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsMyMod(bool NewIsMyMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetIsMyMod", 1)
            UE_COPY_PROPERTY_CUSTOM(NewIsMyMod, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateLegend", 0)
            UE_CALL_FUNCTION()
        }
        void SetFavourite(bool Favourite)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetFavourite", 1)
            UE_COPY_PROPERTY_CUSTOM(Favourite, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateNotification()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateNotification", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsNotifying(bool isNotifying)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetIsNotifying", 1)
            UE_COPY_PROPERTY_CUSTOM(isNotifying, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsInstalled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateIsInstalled", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsInstalled(bool IsInstalled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetIsInstalled", 1)
            UE_COPY_PROPERTY_CUSTOM(IsInstalled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateIsInstalling()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateIsInstalling", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateProgressVisual()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateProgressVisual", 0)
            UE_CALL_FUNCTION()
        }
        void StartGlow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:StartGlow", 0)
            UE_CALL_FUNCTION()
        }
        void IsEmptyCard(bool& IsEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:IsEmptyCard", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
        }
        void GoToCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:GoToCategory", 0)
            UE_CALL_FUNCTION()
        }
        void GoToAuthor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:GoToAuthor", 0)
            UE_CALL_FUNCTION()
        }
        void GoToModPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:GoToModPage", 0)
            UE_CALL_FUNCTION()
        }
        void SetAuthorText(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetAuthorText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTitleText(FString& newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetTitleText", 16)
            UE_COPY_PROPERTY_CUSTOM(newText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsShowingStats(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetIsShowingStats", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitForNoneModContent(bool showStats, FString& TitleText, FString& SubtitleText, UTexture* Texture, TEnumAsByte<E_ContentCardMode::Type> NewCardMode, FString& extraData, UUI_BP_ModSearchParentPage_C* NewParentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:InitForNoneModContent", 80)
            UE_COPY_PROPERTY_CUSTOM(showStats, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubtitleText, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NewCardMode, TEnumAsByte<E_ContentCardMode::Type>, 0x30)
            UE_COPY_PROPERTY_CUSTOM(extraData, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x48)
            UE_CALL_FUNCTION()
        }
        void SetCardHeight(float Height)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:SetCardHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetThumbnailURLFromModInfo(FString& thumbnailUrl)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:GetThumbnailURLFromModInfo", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(thumbnailUrl, FString, 0x0)
        }
        void UpdateEnableDownload(bool Enabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateEnableDownload", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void UpdateDownloadCount()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateDownloadCount", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateRating()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateRating", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDownloadSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateDownloadSize", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateShowStats()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateShowStats", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateStatusIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateStatusIcon", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateHover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateHover", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleFavorited()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:ToggleFavorited", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAuthorName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateAuthorName", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFavoriteBookmarkIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateFavoriteBookmarkIcon", 0)
            UE_CALL_FUNCTION()
        }
        void InitCardImageMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:InitCardImageMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateProgressBar(int32 Percentage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:Update Progress Bar", 4)
            UE_COPY_PROPERTY_CUSTOM(Percentage, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void UpdateInstallProgressMod(FInstallProgressMod NewModInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateInstallProgressMod", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewModInfo.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewModInfo.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewModInfo.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewModInfo.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewModInfo.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewModInfo.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewModInfo.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewModInfo.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void UpdateInstallProgress(FInstallProgressMod NewModInfo, int32 Percentage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateInstallProgress", 1308)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewModInfo.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewModInfo.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewModInfo.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewModInfo.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewModInfo.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewModInfo.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewModInfo.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewModInfo.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(Percentage, int32, 0x518)
            UE_CALL_FUNCTION()
        }
        void UpdateModImage(FInstallProgressMod InInstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateModImage", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InInstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InInstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InInstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InInstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InInstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InInstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InInstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InInstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void Init(FInstallProgressMod NewInstallProgressMod, UUI_BP_ModSearchParentPage_C* NewParentPage, bool Force)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:Init", 1313)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewInstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewInstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewInstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewInstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewInstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewInstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewInstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewInstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x518)
            UE_COPY_PROPERTY_CUSTOM(Force, bool, 0x520)
            UE_CALL_FUNCTION()
        }
        void UpdateDisplayName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:UpdateDisplayName", 0)
            UE_CALL_FUNCTION()
        }
        void EventViewModPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:Event View Mod Page", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void RequestDownloadImage(FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:RequestDownloadImage", 16)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFavoriteHovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:OnFavoriteHovered", 0)
            UE_CALL_FUNCTION()
        }
        void OnFavoriteUnhovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:OnFavoriteUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void OnFavoriteClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:OnFavoriteClicked", 0)
            UE_CALL_FUNCTION()
        }
        void TransitionIn(float Delay)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:TransitionIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DownloadImageComplete(FInstallProgressMod InstallProgressMod, FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:DownloadImageComplete", 1320)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x518)
            UE_CALL_FUNCTION()
        }
        void DownloadImageFailed(FInstallProgressMod InstallModProgress, FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:DownloadImageFailed", 1320)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallModProgress.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallModProgress.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallModProgress.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallModProgress.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallModProgress.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallModProgress.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallModProgress.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallModProgress.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x518)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ContentCard(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCard.UI_BP_ContentCard_C:ExecuteUbergraph_UI_BP_ContentCard", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
