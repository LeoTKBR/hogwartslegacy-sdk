#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_ModUITab/E_ModUITab.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UUI_BP_ModMenuMain_C;
    class UWidget;

    // Super Size: 0x268
    // Size: 0x380 (unaligned: 0x37C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModSearchParentPage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        int32 PageIndex{}; // 0x270
        uint8 padding_1[0x4]{}; // 0x274
        FString CurrentPlatform{}; // 0x278
        TArray<FInstallProgressMod> TrueModInfo{}; // 0x288
        TArray<FString> ThumbnailsRequested{}; // 0x298
        int32 ImageDownloadingRow{}; // 0x2A8
        bool IsPageLoaded{}; // 0x2AC
        uint8 padding_2[0x3]{}; // 0x2AD
        int32 TotalModsResultCount{}; // 0x2B0
        uint8 padding_3[0x4]{}; // 0x2B4
        TArray<EGameModsEvent> evts{}; // 0x2B8
        UUI_BP_ModMenuMain_C* ModMenuMain{}; // 0x2C8
        TEnumAsByte<E_ModUITab::Type> TabName{}; // 0x2D0
        uint8 padding_4[0x7]{}; // 0x2D1
        FString searchFilter{}; // 0x2D8
        FMulticastScriptDelegate OnModIdSearchCompleted{}; // 0x2E8
        TArray<FCategory> CategoriesData{}; // 0x2F8
        TMap<FString, FString> CategoryRowNameToCategoryName{}; // 0x308
        int32 GetCategoryRemainingTry{}; // 0x358
        uint8 padding_5[0x4]{}; // 0x35C
        FMulticastScriptDelegate OnDisplayToast{}; // 0x360
        int32 MaxNumPages{}; // 0x370
        int32 PageIndexInSearch{}; // 0x374
        int32 MaxPageIdxSearched{}; // 0x378

        // Functions.
        void GetNumActivePages(int32& NumActivePages)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetNumActivePages", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumActivePages, int32, 0x0)
        }
        void OnPageSearchCompleted(int32 NewPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnPageSearchCompleted", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void NeedSearchingNewPage(int32 PageIndexToSearch, bool& Need)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:NeedSearchingNewPage", 5)
            UE_COPY_PROPERTY_CUSTOM(PageIndexToSearch, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Need, bool, 0x4)
        }
        void GetFirstPageIndex(int32& FirstPageIndex, bool& HasReachedBeginning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetFirstPageIndex", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FirstPageIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HasReachedBeginning, bool, 0x4)
        }
        void ShouldClearModListOnInstallationStateChanged(bool& ShouldClear)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:Should Clear Mod List On Installation State Changed", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShouldClear, bool, 0x0)
        }
        void GetCategoryNameFromRowName(FString& CategoryRowName, FString& CategoryName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetCategoryNameFromRowName", 32)
            UE_COPY_PROPERTY_CUSTOM(CategoryRowName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CategoryName, FString, 0x10)
        }
        void InitializeCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:InitializeCategories", 0)
            UE_CALL_FUNCTION()
        }
        void GetCategoryRowName(FString& CategoryName, FString& CategoryRowName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetCategoryRowName", 32)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CategoryRowName, FString, 0x10)
        }
        void GotoCategory(FString& Catetory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:Go to Category", 16)
            UE_COPY_PROPERTY_CUSTOM(Catetory, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUMGInput(EUMGInputAction InputAction, bool& Processed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnUMGInput", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Processed, bool, 0x1)
        }
        void ReloadPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:ReloadPage", 0)
            UE_CALL_FUNCTION()
        }
        void GetContentCard(int64 modId, UWidget*& ContentCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetContentCard", 16)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContentCard, UWidget*, 0x8)
        }
        void OnPageLoaded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnPageLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void CalculateModsPerRow(int32& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:CalculateModsPerRow", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, int32, 0x0)
        }
        void CalculateModsPerPage(int32& mods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:CalculateModsPerPage", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mods, int32, 0x0)
        }
        void IsModsListEmpty(bool& IsEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:IsModsListEmpty", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
        }
        void GetAllModsIDs(TArray<int64>& List)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetAllModsIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(List, TArray<int64>, 0x0)
        }
        void ClearAllModsInPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:ClearAllModsInPage", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventSearchMods(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:Event Search Mods", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetMods(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetMods", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FillTheModList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:FillTheModList", 0)
            UE_CALL_FUNCTION()
        }
        void ConstructParentPage(UUI_BP_ModMenuMain_C* mainPageRef, TEnumAsByte<E_ModUITab::Type> Tab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:ConstructParentPage", 9)
            UE_COPY_PROPERTY_CUSTOM(mainPageRef, UUI_BP_ModMenuMain_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tab, TEnumAsByte<E_ModUITab::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnModListFilled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnModListFilled", 0)
            UE_CALL_FUNCTION()
        }
        void BuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:BuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void OnModSearchComplete(TArray<FInstallProgressMod>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnModSearchComplete", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<FInstallProgressMod>, 0x0)
        }
        void SearchModById(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:SearchModById", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGetModInfoByIdFail(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnGetModInfoByIdFail", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnGetModInfoById(FCFCoreMod& mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnGetModInfoById", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(mod, FCFCoreMod, 0x0)
        }
        void OnTabShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnTabShown", 0)
            UE_CALL_FUNCTION()
        }
        void OnInstalledModUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnInstalledModUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void OnModDownloadProgressUpdated(int64 modId, int32 Percentage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnModDownloadProgressUpdated", 12)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Percentage, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void RefreshTab()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:RefreshTab", 0)
            UE_CALL_FUNCTION()
        }
        void OnGetCategories(TArray<FCategory>& Categories)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnGetCategories", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Categories, TArray<FCategory>, 0x0)
        }
        void GetCategoriesError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetCategoriesError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void GetCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:GetCategories", 0)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreUIError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnCFCoreUIError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnGameModsEvent(EGameModsEvent GameModsEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnGameModsEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(GameModsEvent, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModUninstalled(FCFCoreMod CFCoreMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnModUninstalled", 504)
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
        void OnPostModInstalled(FInstallProgressMod ModData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnPostModInstalled", 1304)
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
        void OnPostModUninstalled(FInstallProgressMod ModData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnPostModUninstalled", 1304)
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
        void OnGetCategoryComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnGetCategoryComplete", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePages()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:UpdatePages", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModSearchParentPage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:ExecuteUbergraph_UI_BP_ModSearchParentPage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayToast__DelegateSignature(FString& TitleText, FString& descriptionText, bool IsDescriptionLocalized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnDisplayToast__DelegateSignature", 33)
            UE_COPY_PROPERTY_CUSTOM(TitleText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(descriptionText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IsDescriptionLocalized, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void OnModIdSearchCompleted__DelegateSignature(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage.UI_BP_ModSearchParentPage_C:OnModIdSearchCompleted__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
