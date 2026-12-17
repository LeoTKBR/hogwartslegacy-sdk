#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Widgets/UI_BP_ModSearch/UI_BP_ModSearch_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x4A8
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MyMods_C : public WSDK::UUI_BP_ModSearch_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        TArray<FInstallProgressMod> NonInstallingMods{}; // 0x4B0
        int32 SelectedCategory{}; // 0x4C0
        uint8 padding_1[0x4]{}; // 0x4C4
        TArray<int64> FavouriteModsList{}; // 0x4C8
        int32 ModsProcessedCount{}; // 0x4D8
        uint8 padding_2[0x4]{}; // 0x4DC
        TArray<FInstallProgressMod> InstalledModList{}; // 0x4E0
        int32 DisplayInstalledModIndex{}; // 0x4F0
        int32 InstalledModsPerPage{}; // 0x4F4

        // Functions.
        void ClearAllModsInPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:ClearAllModsInPage", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInstalledCategorySpecificVariables()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:ClearInstalledCategorySpecificVariables", 0)
            UE_CALL_FUNCTION()
        }
        void CopyInstalledModDataToArray(TArray<FInstallProgressMod>& InputArray, TArray<FInstallProgressMod>& OutputArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:CopyInstalledModDataToArray", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputArray, TArray<FInstallProgressMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutputArray, TArray<FInstallProgressMod>, 0x10)
        }
        void GetNumInstalledModsToDisplay(int32& NumMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:GetNumInstalledModsToDisplay", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NumMods, int32, 0x0)
        }
        void FilterOutModsAlreadyTracked(TArray<FInstallProgressMod>& ModList, TArray<FInstallProgressMod>& FilteredList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:FilterOutModsAlreadyTracked", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModList, TArray<FInstallProgressMod>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FilteredList, TArray<FInstallProgressMod>, 0x10)
        }
        void ShouldClearModListOnInstallationStateChanged(bool& ShouldClear)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:Should Clear Mod List On Installation State Changed", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShouldClear, bool, 0x0)
        }
        void DoBuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:DoBuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:InitializeCategories", 0)
            UE_CALL_FUNCTION()
        }
        void GotoCategory(FString& Catetory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:Go to Category", 16)
            UE_COPY_PROPERTY_CUSTOM(Catetory, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateModList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:CreateModList", 0)
            UE_CALL_FUNCTION()
        }
        void CreateUploadSection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:CreateUploadSection", 0)
            UE_CALL_FUNCTION()
        }
        void OnCategoryChanged(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:OnCategoryChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetMyMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:GetMyMods", 0)
            UE_CALL_FUNCTION()
        }
        void GetMods(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:GetMods", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PullModsFromAPI(bool ShouldResetLoadWidgets)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:PullModsFromAPI", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldResetLoadWidgets, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:BuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void EventShowFavouriteMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:EventShowFavouriteMods", 0)
            UE_CALL_FUNCTION()
        }
        void ProcessMod(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:ProcessMod", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModSearchComplete(TArray<FInstallProgressMod>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:OnModSearchComplete", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<FInstallProgressMod>, 0x0)
        }
        void OnMyModPageIsAuthenticated(bool is_authenticated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:OnMyModPageIsAuthenticated", 1)
            UE_COPY_PROPERTY_CUSTOM(is_authenticated, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CurseForgeLinked(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:CurseForgeLinked", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTabShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:OnTabShown", 0)
            UE_CALL_FUNCTION()
        }
        void OnInstalledModUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:OnInstalledModUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void GetCategoriesError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:GetCategoriesError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnGameModsEvent(EGameModsEvent GameModsEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:OnGameModsEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(GameModsEvent, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MyMods(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_MyMods.UI_BP_MyMods_C:ExecuteUbergraph_UI_BP_MyMods", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
