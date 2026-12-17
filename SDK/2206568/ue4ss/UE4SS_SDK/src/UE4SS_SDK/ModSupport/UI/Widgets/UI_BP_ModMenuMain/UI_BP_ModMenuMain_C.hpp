#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ModUITab/E_ModUITab.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/UI_F_ModSearchRequest/UI_F_ModSearchRequest.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiRequestPagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettings.hpp>
#include <UE4SS_SDK/Script/cfcore/Me.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsDirInfo.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/ETryInstallModResult.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UCanvasPanel;
    class UHorizontalBox;
    class ULegendItem;
    class UOverlay;
    class UPopupScreen;
    class UUI_BP_BrowseMods_C;
    class UUI_BP_ContentCard_C;
    class UUI_BP_DisclaimerPrompt_C;
    class UUI_BP_Disclaimer_C;
    class UUI_BP_Discovery_C;
    class UUI_BP_FullBackgroundSmoke_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_ModInputButton_C;
    class UUI_BP_ModOperationSave_C;
    class UUI_BP_ModPage_C;
    class UUI_BP_ModSearch_C;
    class UUI_BP_ModTutorialSaveGame_C;
    class UUI_BP_MyMods_C;
    class UUI_BP_NavBarButton_C;
    class UUI_BP_NotificationManager_C;
    class UUI_BP_Prompt_Uninstall_C;
    class UUI_BP_Saves_C;
    class UUI_BP_SystemMenu_C;
    class UUI_BP_WelcomePrompt_C;
    class UUI_Button_SignIn_C;
    class UUserWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x370
    // Size: 0xC38 (unaligned: 0xC34, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModMenuMain_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* TransitionInOnSwitch{}; // 0x378
        UUI_BP_NavBarButton_C* btn_Browse{}; // 0x380
        UUI_BP_NavBarButton_C* btn_Discovery{}; // 0x388
        UUI_BP_NavBarButton_C* btn_MyMods{}; // 0x390
        UUI_BP_NavBarButton_C* btn_Save{}; // 0x398
        UButton* HiddenButtonForHoverEvents{}; // 0x3A0
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x3A8
        UWidgetSwitcher* MenuWidgetSwitcher_1{}; // 0x3B0
        UCanvasPanel* navBar{}; // 0x3B8
        UHorizontalBox* NavBarContainer{}; // 0x3C0
        UButton* NavBarLeftButton{}; // 0x3C8
        UButton* NavBarRightButton{}; // 0x3D0
        UOverlay* Overlay_SearchField{}; // 0x3D8
        UUI_BP_BrowseMods_C* UI_BP_BrowseMods{}; // 0x3E0
        UUI_BP_Discovery_C* UI_BP_Discovery{}; // 0x3E8
        UUI_BP_FullBackgroundSmoke_C* UI_BP_FullBackgroundSmoke{}; // 0x3F0
        UUI_BP_ModInputButton_C* UI_BP_ModInputButton{}; // 0x3F8
        UUI_BP_MyMods_C* UI_BP_MyMods{}; // 0x400
        UUI_BP_Saves_C* UI_BP_Saves{}; // 0x408
        UUI_BP_SystemMenu_C* UI_BP_SystemMenu{}; // 0x410
        TArray<EGameModsEvent> evts{}; // 0x418
        FCFCoreSettings CFCoreSettings{}; // 0x428
        FMe SignInCredentials{}; // 0x508
        bool IsSignedIn{}; // 0x570
        uint8 padding_1[0x7]{}; // 0x571
        TArray<int64> IDofOwnedMods{}; // 0x578
        UUI_Button_SignIn_C* UI_SignIn{}; // 0x588
        TEnumAsByte<E_ModUITab::Type> CurrentTab{}; // 0x590
        uint8 padding_2[0x7]{}; // 0x591
        UUI_BP_NotificationManager_C* UINotifManager{}; // 0x598
        bool Initialized{}; // 0x5A0
        uint8 padding_3[0x7]{}; // 0x5A1
        TArray<FInstallProgressMod> AllInstalledMods{}; // 0x5A8
        TEnumAsByte<E_ModUITab::Type> LatestSearchRequestTab{}; // 0x5B8
        uint8 padding_4[0x7]{}; // 0x5B9
        UUI_BP_ModPage_C* ModPage{}; // 0x5C0
        UUI_BP_Prompt_Uninstall_C* UninstallWB{}; // 0x5C8
        TArray<FInstallProgressMod> ModSearchOutput{}; // 0x5D0
        TMap<int64, FInstallProgressMod> BrowsedMods{}; // 0x5E0
        TArray<FUI_F_ModSearchRequest> ModSearchRequests{}; // 0x630
        UUI_BP_DisclaimerPrompt_C* DisclaimerPrompt{}; // 0x640
        UUI_BP_DisclaimerPrompt_C* hasDisclaimerShown{}; // 0x648
        UUI_BP_Disclaimer_C* AsDisclaimer{}; // 0x650
        UUI_BP_ModSearch_C* ModSearch{}; // 0x658
        TArray<FLegendItemData> LegendItems{}; // 0x660
        ULegendItem* LegendItemInstall{}; // 0x670
        ULegendItem* LegendItemFavorite{}; // 0x678
        ULegendItem* LegendItemPin{}; // 0x680
        FMulticastScriptDelegate GetHoverEvent{}; // 0x688
        ULegendItem* LegendItemMenuSwap{}; // 0x698
        ULegendItem* LegendItemUpdate{}; // 0x6A0
        bool OnSettings{}; // 0x6A8
        TEnumAsByte<E_ModUITab::Type> SettingsReturnTab{}; // 0x6A9
        uint8 padding_5[0x6]{}; // 0x6AA
        UUI_BP_SystemMenu_C* settingsMenu{}; // 0x6B0
        TArray<FLegendItemData> PrevTabLegendItems{}; // 0x6B8
        bool LegHasSettings{}; // 0x6C8
        uint8 padding_6[0x7]{}; // 0x6C9
        UUI_BP_WelcomePrompt_C* WelcomeMessage{}; // 0x6D0
        UUI_BP_Disclaimer_C* SaveInstance{}; // 0x6D8
        TArray<EUMGInputAction> TabUIInputActions{}; // 0x6E0
        bool InvalidateCurrentSearch{}; // 0x6F0
        uint8 padding_7[0x7]{}; // 0x6F1
        UUI_BP_ModOperationSave_C* ModOperationsSave{}; // 0x6F8
        FInstallProgressMod ModDetail{}; // 0x700
        FString TutorialSaveSlotName{}; // 0xC18
        FTimerHandle SearchIntervalTimer{}; // 0xC28
        float SearchIntervalTime{}; // 0xC30

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void ReceiveModPageClosed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ReceiveModPageClosed", 0)
            UE_CALL_FUNCTION()
        }
        void HandleWidgetDestroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:HandleWidgetDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void InitiateSearch()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:InitiateSearch", 0)
            UE_CALL_FUNCTION()
        }
        void ExitSearch(bool ClearInputTextBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ExitSearch", 1)
            UE_COPY_PROPERTY_CUSTOM(ClearInputTextBox, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SearchText(FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SearchText", 24)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLibraryTabDefaults()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SetLibraryTabDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void SetBrowseTabDefaults()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SetBrowseTabDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDisplayToast(FString& TitleText, FString& descriptionText, bool IsDescriptionLocalized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:HandleDisplayToast", 33)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(descriptionText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsDescriptionLocalized, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void ShowCannotGetDiskPopup(FString& Description)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ShowCannotGetDiskPopup", 16)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowNotEnoughSpacePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ShowNotEnoughSpacePopup", 0)
            UE_CALL_FUNCTION()
        }
        void GoToBrowseWithSort(FString& ShelfName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GoToBrowseWithSort", 16)
            UE_COPY_PROPERTY_CUSTOM(ShelfName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetInstalledMod(int64 modId, FInstallProgressMod& InstallProgressMod, bool& Found)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetInstalledMod", 1313)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Found, bool, 0x520)
        }
        void HandleTutorialCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:HandleTutorialCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void TryShowInstallTutorial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:TryShowInstallTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void TryShowSavesTutorial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:TryShowSavesTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void GetTutorialSaveGame(UUI_BP_ModTutorialSaveGame_C*& TutorialSaveGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetTutorialSaveGame", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TutorialSaveGame, UUI_BP_ModTutorialSaveGame_C*, 0x0)
        }
        void ShouldClearListOnInstallationStateChanged(bool& ShouldClear)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ShouldClearListOnInstallationStateChanged", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShouldClear, bool, 0x0)
        }
        void SaveModOperationsData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SaveModOperationsData", 0)
            UE_CALL_FUNCTION()
        }
        void LoadLoaclSaveData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:LoadLoaclSaveData", 0)
            UE_CALL_FUNCTION()
        }
        void CancelAllSearches()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:CancelAllSearches", 0)
            UE_CALL_FUNCTION()
        }
        void IsTabUIInputAction(EUMGInputAction InputAction, bool& IsTabInputAction)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:IsTabUIInputAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsTabInputAction, bool, 0x1)
        }
        void LoadWelcomeMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:LoadWelcomeMessage", 0)
            UE_CALL_FUNCTION()
        }
        void LegendHoldComplete(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Legend Hold Complete", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Back(bool& BackedOut)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Back", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BackedOut, bool, 0x0)
        }
        void InitLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:InitLegend", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateLegend(bool IsOnHover, TArray<FLegendItemData>& UpdateLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:UpdateLegend", 24)
            UE_COPY_PROPERTY_CUSTOM(IsOnHover, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UpdateLegend, TArray<FLegendItemData>, 0x8)
        }
        void LoadDisclaimerCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:LoadDisclaimerCheck", 0)
            UE_CALL_FUNCTION()
        }
        void IsSearchInProgress(bool& InProgress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:IsSearchInProgress", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InProgress, bool, 0x0)
        }
        void QueueSearch(FCFCoreSearchModsFilter Filter, FCFCoreApiRequestPagination pagination, TEnumAsByte<E_ModUITab::Type> ModUITab, bool SearchMyMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:QueueSearch", 82)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.classId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.categoryId, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Filter.GameVersion, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Filter.searchFilter, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModsSearchSortField, Filter.sortField, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreSortOrder, Filter.sortOrder, 0x0, 0x29)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModLoaderType, Filter.modLoaderType, 0x0, 0x2A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.gameVersionTypeId, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.authorId, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.primaryAuthorId, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCorePremiumFilterType, Filter.premiumFilterType, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Filter.modsSearchEnhancedFeatures, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.Index, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.pageSize, 0x48, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ModUITab, TEnumAsByte<E_ModUITab::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(SearchMyMods, bool, 0x51)
            UE_CALL_FUNCTION()
        }
        void SearchNextInQueue()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SearchNextInQueue", 0)
            UE_CALL_FUNCTION()
        }
        void HasQueuedSearch(bool& HasQueuedSearch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:HasQueuedSearch", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HasQueuedSearch, bool, 0x0)
        }
        void ExecuteOrQueueSearch(FCFCoreSearchModsFilter Filter, FCFCoreApiRequestPagination pagination, TEnumAsByte<E_ModUITab::Type> ModUITab, bool SearchMyMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ExecuteOrQueueSearch", 82)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.classId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.categoryId, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Filter.GameVersion, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Filter.searchFilter, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModsSearchSortField, Filter.sortField, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreSortOrder, Filter.sortOrder, 0x0, 0x29)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModLoaderType, Filter.modLoaderType, 0x0, 0x2A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.gameVersionTypeId, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.authorId, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Filter.primaryAuthorId, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCorePremiumFilterType, Filter.premiumFilterType, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Filter.modsSearchEnhancedFeatures, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.Index, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, pagination.pageSize, 0x48, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ModUITab, TEnumAsByte<E_ModUITab::Type>, 0x50)
            UE_COPY_PROPERTY_CUSTOM(SearchMyMods, bool, 0x51)
            UE_CALL_FUNCTION()
        }
        void UpdateCFCoreMod(FCFCoreMod CFCoreMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:UpdateCFCoreMod", 504)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.gameId, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CFCoreMod.gamePopularityRank, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreMod.Name, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreMod.slug, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModLinks, CFCoreMod.links, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreMod.summary, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModStatus, CFCoreMod.status, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.downloadCount, 0x0, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreMod.isFeatured, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CFCoreMod.classId, 0x0, 0xAC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CFCoreMod.primaryCategoryId, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, CFCoreMod.Categories, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAuthor>, CFCoreMod.authors, 0x0, 0xC8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModAsset, CFCoreMod.logo, 0x0, 0xD8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, CFCoreMod.screenshots, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, CFCoreMod.videos, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, CFCoreMod.mainFileId, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFile>, CFCoreMod.latestFiles, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFileIndex>, CFCoreMod.latestFilesIndexes, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CFCoreMod.dateCreated, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CFCoreMod.dateModified, 0x0, 0x178)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, CFCoreMod.dateReleased, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreMod.allowModDistribution, 0x0, 0x188)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreMod.isAvailable, 0x0, 0x189)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRatingDetails, CFCoreMod.RatingDetails, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPremiumDetails, CFCoreMod.PremiumDetails, 0x0, 0x1B0)
            UE_CALL_FUNCTION()
        }
        void AddOrUpdateInstallProgressMod(FInstallProgressMod InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:AddOrUpdateInstallProgressMod", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void HasInstallProgressMod(int64 modId, bool& HasMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:HasInstallProgressMod", 9)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HasMod, bool, 0x8)
        }
        void GetInstallProgressMod(int64 modId, FInstallProgressMod& InstallProgressMod, bool& Found)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetInstallProgressMod", 1313)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Found, bool, 0x520)
        }
        void ClearBrowinghistory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ClearBrowinghistory", 0)
            UE_CALL_FUNCTION()
        }
        void GetContentCardInTab(TEnumAsByte<E_ModUITab::Type> Tab, FInstallProgressMod ModDetails, UUI_BP_ContentCard_C*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetContentCardInTab", 1320)
            UE_COPY_PROPERTY_CUSTOM(Tab, TEnumAsByte<E_ModUITab::Type>, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModDetails.mod, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModDetails.progress, 0x8, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModDetails.installStatus, 0x8, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModDetails.DynamicImage, 0x8, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModDetails.ShowcaseImages, 0x8, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModDetails.Screenshots_Info, 0x8, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModDetails.Categories, 0x8, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModDetails.ModSlotRef, 0x8, 0x510)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UUI_BP_ContentCard_C*, 0x520)
        }
        void PlayWarningNotification(FText MainText, FText SecondaryText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:PlayWarningNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(MainText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondaryText, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void PlayNotification(FText MainText, FText SecondaryText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:PlayNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(MainText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondaryText, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void UpdateModPage(FInstallProgressMod InstallProgrssMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:UpdateModPage", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgrssMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgrssMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgrssMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgrssMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgrssMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgrssMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgrssMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgrssMod.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void GetInstalledMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetInstalledMods", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyModPageMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:DestroyModPageMenu", 0)
            UE_CALL_FUNCTION()
        }
        void CreateModPageMenu(int64 ModID, bool IsUploadedByLocalPlayer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:CreateModPageMenu", 9)
            UE_COPY_PROPERTY_CUSTOM(ModID, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsUploadedByLocalPlayer, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetUIFromTab(TEnumAsByte<E_ModUITab::Type> Tab, UUserWidget*& Widget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetUIFromTab", 16)
            UE_COPY_PROPERTY_CUSTOM(Tab, TEnumAsByte<E_ModUITab::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Widget, UUserWidget*, 0x8)
        }
        void OnSearchRequested(TEnumAsByte<E_ModUITab::Type> Tab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnSearchRequested", 1)
            UE_COPY_PROPERTY_CUSTOM(Tab, TEnumAsByte<E_ModUITab::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetAllModsIDs(TArray<int64>& List)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetAllModsIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(List, TArray<int64>, 0x0)
        }
        void InitializeUISubmodule()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:InitializeUISubmodule", 0)
            UE_CALL_FUNCTION()
        }
        void CreateNotifManager()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:CreateNotifManager", 0)
            UE_CALL_FUNCTION()
        }
        void NotificationHandle(EGameModsEvent Selection, FInstallProgressMod mod, TArray<FInstallProgressMod>& ModList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:NotificationHandle", 1328)
            UE_COPY_PROPERTY_CUSTOM(Selection, EGameModsEvent, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, mod.mod, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, mod.progress, 0x8, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, mod.installStatus, 0x8, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, mod.DynamicImage, 0x8, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, mod.ShowcaseImages, 0x8, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, mod.Screenshots_Info, 0x8, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, mod.Categories, 0x8, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, mod.ModSlotRef, 0x8, 0x510)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModList, TArray<FInstallProgressMod>, 0x520)
        }
        void RequestInstalledModsFromAPI(bool ClearExistingUI)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:RequestInstalledModsFromAPI", 1)
            UE_COPY_PROPERTY_CUSTOM(ClearExistingUI, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchToTab(TEnumAsByte<E_ModUITab::Type> Tab, bool ShowMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SwitchToTab", 2)
            UE_COPY_PROPERTY_CUSTOM(Tab, TEnumAsByte<E_ModUITab::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowMods, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SwitchToTabWithCategory(TEnumAsByte<E_ModUITab::Type> Tab, bool ShowMods, FString& NewCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SwitchToTabWithCategory", 24)
            UE_COPY_PROPERTY_CUSTOM(Tab, TEnumAsByte<E_ModUITab::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShowMods, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(NewCategory, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void NavigateLeft()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:NavigateLeft", 0)
            UE_CALL_FUNCTION()
        }
        void NavigateRight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:NavigateRight", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void EventOnGetUserInfo(FMe& Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On Get User Info", 104)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Me, FMe, 0x0)
        }
        void EventOnSyncInstalledModsError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On Sync Installed Mods Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnSyncInstalledModsSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On Sync Installed Mods Success", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessGetMyPremiumMods(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnSuccessGetMyPremiumMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void OnFailGetMyPremiumMods(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnFailGetMyPremiumMods", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnGetUserInfoFailed(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On Get User Info Failed", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventResult(bool is_authenticated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event Result", 1)
            UE_COPY_PROPERTY_CUSTOM(is_authenticated, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AuthenticateSignIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:AuthenticateSignIn", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModMenuMain_NavBarRightButton_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BndEvt__UI_BP_ModMenuMain_NavBarRightButton_K2Node_ComponentBoundEvent_4_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModMenuMain_NavBarLeftButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BndEvt__UI_BP_ModMenuMain_NavBarLeftButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void TryUninstallMod(FInstallProgressMod ModDetail)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:TryUninstallMod", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModDetail.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModDetail.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModDetail.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModDetail.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModDetail.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModDetail.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModDetail.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModDetail.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void EventOnUninstallAprroved()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On Uninstall Aprroved", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnCFCoreInitError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On CFCore Init Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void TryInstallMod(FCFCoreMod ModDetails)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:TryInstallMod", 504)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ModDetails.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ModDetails.gameId, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ModDetails.gamePopularityRank, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ModDetails.Name, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ModDetails.slug, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModLinks, ModDetails.links, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ModDetails.summary, 0x0, 0x88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreModStatus, ModDetails.status, 0x0, 0x98)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ModDetails.downloadCount, 0x0, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ModDetails.isFeatured, 0x0, 0xA8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ModDetails.classId, 0x0, 0xAC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ModDetails.primaryCategoryId, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModDetails.Categories, 0x0, 0xB8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAuthor>, ModDetails.authors, 0x0, 0xC8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FModAsset, ModDetails.logo, 0x0, 0xD8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, ModDetails.screenshots, 0x0, 0x128)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FModAsset>, ModDetails.videos, 0x0, 0x138)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ModDetails.mainFileId, 0x0, 0x148)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFile>, ModDetails.latestFiles, 0x0, 0x150)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FFileIndex>, ModDetails.latestFilesIndexes, 0x0, 0x160)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, ModDetails.dateCreated, 0x0, 0x170)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, ModDetails.dateModified, 0x0, 0x178)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FDateTime, ModDetails.dateReleased, 0x0, 0x180)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ModDetails.allowModDistribution, 0x0, 0x188)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ModDetails.isAvailable, 0x0, 0x189)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRatingDetails, ModDetails.RatingDetails, 0x0, 0x190)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FPremiumDetails, ModDetails.PremiumDetails, 0x0, 0x1B0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnCFCoreInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Event On CFCore Init", 0)
            UE_CALL_FUNCTION()
        }
        void OnInstalledModCacheUpdated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnInstalledModCacheUpdated", 0)
            UE_CALL_FUNCTION()
        }
        void OnModUnStagedSimpleUpdate(bool Succeed, FString& PackagePath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnModUnStagedSimpleUpdate", 24)
            UE_COPY_PROPERTY_CUSTOM(Succeed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PackagePath, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void DisclaimerPopupInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:DisclaimerPopupInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnHover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnHover", 0)
            UE_CALL_FUNCTION()
        }
        void OnUnhover()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnUnhover", 0)
            UE_CALL_FUNCTION()
        }
        void OnExitRequest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnExitRequest", 0)
            UE_CALL_FUNCTION()
        }
        void SettingsRequestedNewLegend(TArray<FLegendItemData>& NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:SettingsRequestedNewLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, TArray<FLegendItemData>, 0x0)
        }
        void WelcomeMessageInputs(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:WelcomeMessageInputs", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Potato_btn_MyMods_K2Node_ComponentBoundEvent_3_OnClickedEventDispatcher__DelegateSignature(UUI_BP_NavBarButton_C* Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BndEvt__Potato_btn_MyMods_K2Node_ComponentBoundEvent_3_OnClickedEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Me, UUI_BP_NavBarButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Potato_btn_Browse_K2Node_ComponentBoundEvent_2_OnClickedEventDispatcher__DelegateSignature(UUI_BP_NavBarButton_C* Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BndEvt__Potato_btn_Browse_K2Node_ComponentBoundEvent_2_OnClickedEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Me, UUI_BP_NavBarButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Potato_btn_Discovery_K2Node_ComponentBoundEvent_1_OnClickedEventDispatcher__DelegateSignature(UUI_BP_NavBarButton_C* Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BndEvt__Potato_btn_Discovery_K2Node_ComponentBoundEvent_1_OnClickedEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Me, UUI_BP_NavBarButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Potato_btn_Featured_K2Node_ComponentBoundEvent_0_OnClickedEventDispatcher__DelegateSignature(UUI_BP_NavBarButton_C* Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:BndEvt__Potato_btn_Featured_K2Node_ComponentBoundEvent_0_OnClickedEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Me, UUI_BP_NavBarButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void DisclaimerInputs1(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:DisclaimerInputs1", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreUIError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnCFCoreUIError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnHoverEventContentCard(FInstallProgressMod ModDetail)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnHoverEventContentCard", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModDetail.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModDetail.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModDetail.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModDetail.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModDetail.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModDetail.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModDetail.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModDetail.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void OnCFCorUITryInstallResult(FInstallProgressMod& InstallProgressMod, ETryInstallModResult Result, FString& ErrorString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnCFCorUITryInstallResult", 1328)
            UE_COPY_PROPERTY_CUSTOM(Result, ETryInstallModResult, 0x518)
            UE_COPY_PROPERTY_CUSTOM(ErrorString, FString, 0x520)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstallProgressMod, FInstallProgressMod, 0x0)
        }
        void OnModsDirInfo(FModsDirInfo& ModsDirInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnModsDirInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsDirInfo, FModsDirInfo, 0x0)
        }
        void OnModsDirInfoError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnModsDirInfoError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void RegisterModPageDispatcher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:RegisterModPageDispatcher", 0)
            UE_CALL_FUNCTION()
        }
        void OnModPageClosed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:OnModPageClosed", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModMenuMain(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:ExecuteUbergraph_UI_BP_ModMenuMain", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetHoverEvent__DelegateSignature(bool IsOnHover, TArray<FLegendItemData>& UpdateLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModMenuMain.UI_BP_ModMenuMain_C:GetHoverEvent__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(IsOnHover, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UpdateLegend, TArray<FLegendItemData>, 0x8)
        }
    };


}
