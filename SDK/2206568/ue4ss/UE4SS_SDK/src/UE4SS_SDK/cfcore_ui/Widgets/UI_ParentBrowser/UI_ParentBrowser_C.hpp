#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/SlateCore/EUINavigation.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModsSearchSortField.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCorePremiumFilterType.hpp>
#include <UE4SS_SDK/Script/cfcore/ModAuthor.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_InputDevices/ENUM_InputDevices.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_SideTabs/ENUM_SideTabs.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_TimeFilters/ENUM_TimeFilters.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Structs/STRUCT_Categories/STRUCT_Categories.hpp>
#include <UE4SS_SDK/cfcore_ui/Widgets/UI_BasePage/UI_BasePage_C.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UMultiLineEditableTextBox;
    class UOverlay;
    class UProgressBar;
    class USizeBox;
    class UTextBlock;
    class UTexture2DDynamic;
    class UThrobber;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_Button_Ark_Global_Base_C;
    class UUI_CategoriesSelect_C;
    class UUI_ClassCategorySelect_C;
    class UUI_CustomComboBox_C;
    class UUI_NoModsFoundInCategoty_C;
    class UUI_NoModsFound_C;
    class UUI_PaginationLeftRight_C;
    class UUniformGridPanel;
    class UVerticalBox;
    class UWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x278
    // Size: 0x540 (unaligned: 0x539, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_ParentBrowser_C : public WSDK::UUI_BasePage_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x278
        UWidgetAnimation* FadeIn{}; // 0x280
        UHorizontalBox* HorizontalBox_FilterBy{}; // 0x288
        UHorizontalBox* HorizontalBox_FilterByPremium{}; // 0x290
        UHorizontalBox* HorizontalBox_FilterByTime{}; // 0x298
        UImage* IMG_NoResultsBackground{}; // 0x2A0
        UMultiLineEditableTextBox* MultiLineEditableTextBox{}; // 0x2A8
        UMultiLineEditableTextBox* MultiLineEditableTextBox_1{}; // 0x2B0
        UVerticalBox* NO_MOD_PROJECT{}; // 0x2B8
        UOverlay* Overlay_CategorySwap{}; // 0x2C0
        UProgressBar* ProgressBar_Loading{}; // 0x2C8
        UVerticalBox* SearchNotFound_ver{}; // 0x2D0
        USizeBox* SizeBox_Dropdowns{}; // 0x2D8
        USizeBox* SizeBox_GridList{}; // 0x2E0
        USizeBox* SizeBox_Pagination{}; // 0x2E8
        UTextBlock* TEXT_Filters{}; // 0x2F0
        UTextBlock* TEXT_Filters_1{}; // 0x2F8
        UTextBlock* TEXT_Pages{}; // 0x300
        UTextBlock* TEXT_SearchModName{}; // 0x308
        UThrobber* Throbber_Loading{}; // 0x310
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back_C_0{}; // 0x318
        UUI_Button_Ark_Global_Base_C* UI_Button_UninstallAllMods{}; // 0x320
        UUI_CategoriesSelect_C* UI_CategoriesSelect{}; // 0x328
        UUI_ClassCategorySelect_C* UI_ClassSelect{}; // 0x330
        UUI_NoModsFound_C* UI_NoInstalledModsFound{}; // 0x338
        UUI_NoModsFoundInCategoty_C* UI_NoModsFoundInCategoty{}; // 0x340
        UUI_PaginationLeftRight_C* UI_PaginationLeft{}; // 0x348
        UUI_PaginationLeftRight_C* UI_PaginationRight{}; // 0x350
        UUI_CustomComboBox_C* UI_PremiumFilters{}; // 0x358
        UUI_CustomComboBox_C* UI_SortBySelect{}; // 0x360
        UUI_CustomComboBox_C* UI_TimeFilters{}; // 0x368
        UUniformGridPanel* UniformGridPanel_GameSlots{}; // 0x370
        UWidgetSwitcher* WidgetSwitcher_Status{}; // 0x378
        int32 Pages{}; // 0x380
        int32 PageNum{}; // 0x384
        TArray<FSTRUCT_Categories> Categories_Subcategories{}; // 0x388
        FString SelectedCategory{}; // 0x398
        bool IsSearchFound{}; // 0x3A8
        ECFCoreModsSearchSortField SelectedSortByOption{}; // 0x3A9
        uint8 padding_1[0x6]{}; // 0x3AA
        FString CombinedAuthorsNames{}; // 0x3B0
        TArray<FModAuthor> AuthorsForCheck{}; // 0x3C0
        TArray<FInstallProgressMod> CurrentClassMods{}; // 0x3D0
        FText CurrentSearchInput{}; // 0x3E0
        bool IsCurrentActiveWidget{}; // 0x3F8
        bool IsClassCategoriesModAmountLocal{}; // 0x3F9
        uint8 padding_2[0x6]{}; // 0x3FA
        FText PageTitle{}; // 0x400
        bool IsDownloading{}; // 0x418
        uint8 padding_3[0x7]{}; // 0x419
        FString GameVersion{}; // 0x420
        FString searchFilter{}; // 0x430
        int32 TotalModsResultCount{}; // 0x440
        TEnumAsByte<ENUM_TimeFilters::Type> SelectedDefaultOption{}; // 0x444
        uint8 padding_4[0x3]{}; // 0x445
        TMap<FString, UTexture2DDynamic*> Images{}; // 0x448
        int32 MaxImagesCached{}; // 0x498
        uint8 padding_5[0x4]{}; // 0x49C
        TArray<ECFCoreModsSearchSortField> Array{}; // 0x4A0
        TArray<EGameModsEvent> evts{}; // 0x4B0
        TArray<FString> ThumbnailsRequested{}; // 0x4C0
        int32 ImageDownloadingRow{}; // 0x4D0
        uint8 padding_6[0x4]{}; // 0x4D4
        TArray<FInstallProgressMod> TrueModInfo{}; // 0x4D8
        TMap<FString, ECFCoreModsSearchSortField> SortMap{}; // 0x4E8
        ECFCorePremiumFilterType PremiumFilter{}; // 0x538

        // Functions.
        void FilterSort_Premium(ECFCorePremiumFilterType DefaultPremiumFIlter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:FilterSort_Premium", 1)
            UE_COPY_PROPERTY_CUSTOM(DefaultPremiumFIlter, ECFCorePremiumFilterType, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:PlayFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PlayFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:PlayFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void GetAllModsIDs(TArray<int64>& List)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:GetAllModsIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(List, TArray<int64>, 0x0)
        }
        ESlateVisibility GetVisibility_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:GetVisibility_0", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESlateVisibility, 0x0)
        }
        void ReturnModsOfCurrentPage(TArray<FInstallProgressMod>& ModList, TArray<FInstallProgressMod>& TrueModInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ReturnModsOfCurrentPage", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModList, TArray<FInstallProgressMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TrueModInfo, TArray<FInstallProgressMod>, 0x10)
        }
        bool MoreImagesLeftToDownload()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:MoreImagesLeftToDownload", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetModIndexesForCurrentRow(int32& First, int32& Last)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:GetModIndexesForCurrentRow", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(First, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Last, int32, 0x4)
        }
        void DownloadNextBatchOfMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:DownloadNextBatchOfMods", 0)
            UE_CALL_FUNCTION()
        }
        void DownloadBatchOfMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:DownloadBatchOfMods", 0)
            UE_CALL_FUNCTION()
        }
        void CheckIfImagesAreReady()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CheckIfImagesAreReady", 0)
            UE_CALL_FUNCTION()
        }
        void DownloadImagesInAllMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:DownloadImagesInAllMods", 0)
            UE_CALL_FUNCTION()
        }
        void CreateEmptySlot(int32 AtIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CreateEmptySlot", 4)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchControllerAction(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SwitchControllerAction", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        UWidget* NavDownfromDropdownTime(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Nav Down from DropdownTime", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        UWidget* NavDownfromDropdownSort(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Nav Down from DropdownSort", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        UWidget* NavDownfromDropdownCategory(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Nav Down from DropdownCategory", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        UWidget* NavforUpMovefromList(EUINavigation Navigation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Nav for Up Move from List", 16)
            UE_COPY_PROPERTY_CUSTOM(Navigation, EUINavigation, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x8)
        }
        void SetNavigationRuleForList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SetNavigationRuleForList", 0)
            UE_CALL_FUNCTION()
        }
        void SetListFocus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SetListFocus", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePaginations(TArray<FInstallProgressMod>& TotalList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdatePaginations", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalList, TArray<FInstallProgressMod>, 0x0)
        }
        void ClearImageCache()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ClearImageCache", 0)
            UE_CALL_FUNCTION()
        }
        void BindToDropdown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BindToDropdown", 0)
            UE_CALL_FUNCTION()
        }
        void CloseAllDropdownApartFrom(UUI_CustomComboBox_C* Dropdown)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CloseAllDropdownApartFrom", 8)
            UE_COPY_PROPERTY_CUSTOM(Dropdown, UUI_CustomComboBox_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CloseAllDropDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CloseAllDropDown", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnableStageForGameSlot(bool EnableStage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SetEnableStageForGameSlot", 1)
            UE_COPY_PROPERTY_CUSTOM(EnableStage, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BindToGameSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BindToGameSlot", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAllModsInPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ClearAllModsInPage", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateNotificationInSwitcher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdateNotificationInSwitcher", 0)
            UE_CALL_FUNCTION()
        }
        void InitWidgetStoreMenuRefs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:InitWidgetStoreMenuRefs", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdateAllThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
        bool IsUrlValid(FString& URL)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:IsUrlValid", 17)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void UpdatePagesPagination()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdatePagesPagination", 0)
            UE_CALL_FUNCTION()
        }
        FCFCoreSearchModsFilter FilterModInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:FilterModInfo", 72)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreSearchModsFilter, 0x0)
        }
        void GetCurrentTab(TEnumAsByte<ENUM_SideTabs::Type>& CurrentActiveTab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:GetCurrentTab", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentActiveTab, TEnumAsByte<ENUM_SideTabs::Type>, 0x0)
        }
        void UpdateSearchText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdateSearchText", 0)
            UE_CALL_FUNCTION()
        }
        void LoadSavedUpImagesAsync()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:LoadSavedUpImagesAsync", 0)
            UE_CALL_FUNCTION()
        }
        void InitiliazeImageDownloads(bool& ReadyToStart)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:InitiliazeImageDownloads", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReadyToStart, bool, 0x0)
        }
        void CalculateModsPerRow(int32& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CalculateModsPerRow", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, int32, 0x0)
        }
        void CalculateModsPerPage(int32& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CalculateModsPerPage", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, int32, 0x0)
        }
        void PrevPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:PrevPage", 0)
            UE_CALL_FUNCTION()
        }
        void NextPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:NextPage", 0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentSearchInput(FText& CurrentSearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:GetCurrentSearchInput", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentSearchInput, FText, 0x0)
        }
        void OnPageActiveted(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:OnPageActiveted", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentClassMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SetCurrentClassMods", 0)
            UE_CALL_FUNCTION()
        }
        void ResetPageNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ResetPageNum", 0)
            UE_CALL_FUNCTION()
        }
        void SetStypleOfPageArrowsButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SetStypleOfPageArrowsButtons", 0)
            UE_CALL_FUNCTION()
        }
        void CreateModSlot(int32 AtIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CreateModSlot", 4)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsSearchInputValid(bool& ReturnValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:IsSearchInputValid", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReturnValue, bool, 0x0)
        }
        void SearchForAuthorsName(FText Input, TArray<FModAuthor>& authors, bool& AuthorFound)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SearchForAuthorsName", 41)
            UE_COPY_PROPERTY_CUSTOM(Input, FText, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(authors, TArray<FModAuthor>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(AuthorFound, bool, 0x28)
        }
        void UpdateClasses()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdateClasses", 0)
            UE_CALL_FUNCTION()
        }
        void FilterSort_Time(TEnumAsByte<ENUM_TimeFilters::Type> SelectedDefaultOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:FilterSort_Time", 1)
            UE_COPY_PROPERTY_CUSTOM(SelectedDefaultOption, TEnumAsByte<ENUM_TimeFilters::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void FilterSort_Options(ECFCoreModsSearchSortField SelectedDefaultOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:FilterSort_Options", 1)
            UE_COPY_PROPERTY_CUSTOM(SelectedDefaultOption, ECFCoreModsSearchSortField, 0x0)
            UE_CALL_FUNCTION()
        }
        void SelectClass()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:SelectClass", 0)
            UE_CALL_FUNCTION()
        }
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        void BuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void CheckWhichTextAppearsFirst(FText NameOne, FText NameTwo, bool& Name_One_Appears_First)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:CheckWhichTextAppearsFirst", 49)
            UE_COPY_PROPERTY_CUSTOM(NameOne, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NameTwo, FText, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name_One_Appears_First, bool, 0x30)
        }
        void IsModsListEmpty(bool& IsEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:IsModsListEmpty", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
        }
        void BndEvt__ParentPageWidget_SortBySelect_K2Node_ComponentBoundEvent_4_OnOptionSelected__DelegateSignature(FString& Option)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BndEvt__ParentPageWidget_SortBySelect_K2Node_ComponentBoundEvent_4_OnOptionSelected__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ParentPageWidget_CategoriesSelect2_K2Node_ComponentBoundEvent_5_OnOptionSelected__DelegateSignature(FString& Option)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BndEvt__ParentPageWidget_CategoriesSelect2_K2Node_ComponentBoundEvent_5_OnOptionSelected__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnInputDeviceChanged(TEnumAsByte<ENUM_InputDevices::Type> device)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Event On Input Device Changed", 1)
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<ENUM_InputDevices::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventUpdateFilterByOptions(int64 CurrentClassCategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Event Update Filter By Options", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentClassCategoryID, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnClassSelected()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Event On Class Selected", 0)
            UE_CALL_FUNCTION()
        }
        void EventSearchMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Event Search Mods", 0)
            UE_CALL_FUNCTION()
        }
        void FillTheModList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:FillTheModList", 0)
            UE_CALL_FUNCTION()
        }
        void GetMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:GetMods", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSearch(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:UpdateSearch", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnSearch(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:OnSearch", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonCall(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ButtonCall", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void BindControllerAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BindControllerAction", 0)
            UE_CALL_FUNCTION()
        }
        void NextPageButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:NextPageButton", 0)
            UE_CALL_FUNCTION()
        }
        void PrevPageButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:PrevPageButton", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ParentPage_UI_Button_Ark_Global_Back_C_0_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BndEvt__UI_ParentPage_UI_Button_Ark_Global_Back_C_0_K2Node_ComponentBoundEvent_0_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ParentPage_UI_PaginationLeftRight_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BndEvt__UI_ParentPage_UI_PaginationLeftRight_K2Node_ComponentBoundEvent_1_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ParentPage_UI_PaginationRight_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BndEvt__UI_ParentPage_UI_PaginationRight_K2Node_ComponentBoundEvent_3_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ReloadPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ReloadPage", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ConstructPage", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_ParentBrowser_UI_PremiumFilters_K2Node_ComponentBoundEvent_2_OnOptionSelected__DelegateSignature(FString& Option)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:BndEvt__UI_ParentBrowser_UI_PremiumFilters_K2Node_ComponentBoundEvent_2_OnOptionSelected__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_ParentBrowser(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_ParentBrowser.UI_ParentBrowser_C:ExecuteUbergraph_UI_ParentBrowser", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
