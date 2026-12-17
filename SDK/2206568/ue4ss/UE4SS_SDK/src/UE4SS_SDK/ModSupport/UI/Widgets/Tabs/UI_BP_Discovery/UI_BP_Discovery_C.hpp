#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_DiscoveryTabSection/E_DiscoveryTabSection.hpp>
#include <UE4SS_SDK/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage/UI_BP_ModSearchParentPage_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSearchModsFilter.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModsSearchSortField.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsHighlightsV2.hpp>
#include <UE4SS_SDK/Script/cfcore/ThemePage.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UOverlay;
    class UUI_BP_AutoSave_C;
    class UUI_BP_CategoryCardSection_C;
    class UUI_BP_ContentCard_C;
    class UUI_BP_CreatorSpotlightRow_C;
    class UUI_BP_CreatorSpotlightSection_C;
    class UUI_BP_DiscoveryFeaturedImage_C;
    class UUI_BP_DiscoveryFeaturedLockup_C;
    class UUI_BP_FeatureCard_C;
    class UUI_BP_FeaturedCardRow_C;
    class UUI_BP_ModCardSection_C;
    class UUI_BP_Mod_ThemePage_C;
    class UUI_BP_OfflineMessage_C;
    class UUI_BP_SimpleScrollBox_C;
    class UVerticalBox;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x380
    // Size: 0x4E8 (unaligned: 0x4E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Discovery_C : public WSDK::UUI_BP_ModSearchParentPage_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* OnTransitionIn{}; // 0x388
        UUI_BP_SimpleScrollBox_C* DiscoverySimpleScrollBox{}; // 0x390
        UImage* DownArrow{}; // 0x398
        UUI_BP_DiscoveryFeaturedImage_C* FeaturedImage{}; // 0x3A0
        UUI_BP_DiscoveryFeaturedLockup_C* featuredLockup{}; // 0x3A8
        UVerticalBox* FeaturedSectionVB{}; // 0x3B0
        UUI_BP_FeaturedCardRow_C* featuredSlots{}; // 0x3B8
        UOverlay* FeaturedSlotsContainer{}; // 0x3C0
        UUI_BP_AutoSave_C* LoadingSpinner{}; // 0x3C8
        UUI_BP_AutoSave_C* LoadingSpinnerFeatured{}; // 0x3D0
        UUI_BP_OfflineMessage_C* OfflineMessage{}; // 0x3D8
        UUI_BP_CategoryCardSection_C* sectionCategories{}; // 0x3E0
        UUI_BP_CreatorSpotlightSection_C* sectionCreatorSpotlight{}; // 0x3E8
        UUI_BP_ModCardSection_C* sectionHighestRated{}; // 0x3F0
        UUI_BP_ModCardSection_C* sectionLatestMods{}; // 0x3F8
        UUI_BP_ModCardSection_C* sectionRecommended{}; // 0x400
        TArray<UUI_BP_ContentCard_C*> ContentCards{}; // 0x408
        TEnumAsByte<E_DiscoveryTabSection::Type> CurrentLoadingSection{}; // 0x418
        bool IsDiscoveryTabLoading{}; // 0x419
        uint8 padding_1[0x6]{}; // 0x41A
        UUI_BP_CreatorSpotlightRow_C* CreatorSpotlightRow{}; // 0x420
        TArray<int64> CreatorModIdQueue{}; // 0x428
        TSet<int64> CreatorModIdSet{}; // 0x438
        UUI_BP_Mod_ThemePage_C* ThemedPage{}; // 0x488
        FThemePage ThemePageData{}; // 0x490
        FString ThemeUrl{}; // 0x4D8

        // Functions.
        void HandleSelectedFeatureCardChanged(FInstallProgressMod InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:HandleSelectedFeatureCardChanged", 1304)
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
        void UpdateIconsForModData(FInstallProgressMod ModData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:UpdateIconsForModData", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModData.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModData.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModData.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModData.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModData.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModData.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModData.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModData.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void OnThemedPageButtonClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnThemedPageButtonClicked", 0)
            UE_CALL_FUNCTION()
        }
        void ResetLoadingWidgets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:ResetLoadingWidgets", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollToTop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:ScrollToTop", 0)
            UE_CALL_FUNCTION()
        }
        void GetContentCardsFromModIdInSection(int64 modId, UUI_BP_ModCardSection_C* ModCardSection, TArray<UWidget*>& ContentCards)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:GetContentCardsFromModIdInSection", 32)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModCardSection, UUI_BP_ModCardSection_C*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCards, TArray<UWidget*>, 0x10)
        }
        void GetContentCardsFromModId(int64 modId, TArray<UWidget*>& ContentCards)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:GetContentCardsFromModId", 24)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCards, TArray<UWidget*>, 0x8)
        }
        void UpdateModDownloadProgress(int64 modId, int32 progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:UpdateModDownloadProgress", 12)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(progress, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnModIdSearchResult(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnModIdSearchResult", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateFeaturedLockup(FInstallProgressMod InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:UpdateFeaturedLockup", 1304)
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
        void OnFeatureCardClicked(UUI_BP_FeatureCard_C* FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnFeatureCardClicked", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCreatorModResponded(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnCreatorModResponded", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void PopulateCategorySection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateCategorySection", 0)
            UE_CALL_FUNCTION()
        }
        void LoadCurrentSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:LoadCurrentSection", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateHighestRatedSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateHighestRatedSection", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateCreatorSpotlightSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateCreatorSpotlightSection", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateLatestSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateLatestSection", 0)
            UE_CALL_FUNCTION()
        }
        void OnModHighlightResponse(FModsHighlightsV2& modHighlights)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnModHighlightResponse", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modHighlights, FModsHighlightsV2, 0x0)
        }
        void OnFeatureCardInitialized(UUI_BP_FeatureCard_C* FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnFeatureCardInitialized", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateFeaturedSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateFeaturedSection", 0)
            UE_CALL_FUNCTION()
        }
        void PopulateRecommendedSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateRecommendedSection", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUserScrolling(float ScrollPosition)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:UpdateUserScrolling", 4)
            UE_COPY_PROPERTY_CUSTOM(ScrollPosition, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearAllModsInPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:ClearAllModsInPage", 0)
            UE_CALL_FUNCTION()
        }
        void InitDiscoveryTab()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:InitDiscoveryTab", 0)
            UE_CALL_FUNCTION()
        }
        void BindToContentCard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:BindToContentCard", 0)
            UE_CALL_FUNCTION()
        }
        void DoBuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:Do Build Page", 0)
            UE_CALL_FUNCTION()
        }
        void SetupModSlot(int32 ContentCardIdx, int32 ModInfoIdx)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:SetupModSlot", 8)
            UE_COPY_PROPERTY_CUSTOM(ContentCardIdx, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModInfoIdx, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        FCFCoreSearchModsFilter FilterModInfo(ECFCoreModsSearchSortField sortField, FString& searchFilter, int32 categoryId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:FilterModInfo", 104)
            UE_COPY_PROPERTY_CUSTOM(sortField, ECFCoreModsSearchSortField, 0x0)
            UE_COPY_PROPERTY_CUSTOM(searchFilter, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(categoryId, int32, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCFCoreSearchModsFilter, 0x20)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void GetMods(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:GetMods", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:BuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUserScroll(float CurrentOffset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnUserScroll", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModSearchComplete(TArray<FInstallProgressMod>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnModSearchComplete", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<FInstallProgressMod>, 0x0)
        }
        void PopulateNextSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PopulateNextSection", 0)
            UE_CALL_FUNCTION()
        }
        void GetModHighlights()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:GetModHighlights", 0)
            UE_CALL_FUNCTION()
        }
        void OnGetModHighlightsError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnGetModHighlightsError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnGetModHighlights(FModsHighlightsV2& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnGetModHighlights", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, FModsHighlightsV2, 0x0)
        }
        void OnModDownloadProgressUpdated(int64 modId, int32 Percentage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnModDownloadProgressUpdated", 12)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Percentage, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSectionsLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnSectionsLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreUIError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnCFCoreUIError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnPostModUninstalled(FInstallProgressMod ModData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnPostModUninstalled", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModData.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModData.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModData.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModData.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModData.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModData.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModData.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModData.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void OnPostModInstalled(FInstallProgressMod ModData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnPostModInstalled", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModData.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModData.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModData.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModData.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModData.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModData.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModData.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModData.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
        void PostCreateThemePage(UUI_BP_Mod_ThemePage_C* InThemePage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:PostCreateThemePage", 8)
            UE_COPY_PROPERTY_CUSTOM(InThemePage, UUI_BP_Mod_ThemePage_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnThemePageClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnThemePageClose", 0)
            UE_CALL_FUNCTION()
        }
        void OnGetCategoryComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:OnGetCategoryComplete", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Discovery_DiscoverySimpleScrollBox_K2Node_ComponentBoundEvent_0_ScrollUpdated__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:BndEvt__UI_BP_Discovery_DiscoverySimpleScrollBox_K2Node_ComponentBoundEvent_0_ScrollUpdated__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteLatestSortInBrowse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:ExecuteLatestSortInBrowse", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteHighestRatedSortInBrowse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:ExecuteHighestRatedSortInBrowse", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Discovery(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Discovery.UI_BP_Discovery_C:ExecuteUbergraph_UI_BP_Discovery", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
