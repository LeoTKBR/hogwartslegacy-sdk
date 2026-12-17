#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage/UI_BP_ModSearchParentPage_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModsSearchSortField.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_InputDevices/ENUM_InputDevices.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_TimeFilters/ENUM_TimeFilters.hpp>

namespace WSDK
{
    class UAsyncWidgetSwitcher;
    class UDataTable;
    class UImage;
    class UOverlay;
    class UPhoenixTextBlock;
    class UUI_BP_AutoSave_C;
    class UUI_BP_FG_ModCategoryNavBar_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_OfflineMessage_C;
    class UUI_BP_SettingsDropDownButton_C;
    class UUI_BP_SimpleScrollBox_C;
    class UUniformGridPanel;

    // Super Size: 0x380
    // Size: 0x4A8 (unaligned: 0x4A4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ModSearch_C : public WSDK::UUI_BP_ModSearchParentPage_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UAsyncWidgetSwitcher* AsyncWidgetSwitcher_108{}; // 0x388
        UUI_BP_SimpleScrollBox_C* FilterBrowseMods{}; // 0x390
        UUI_BP_MenuTextButton_C* LinkCFButton{}; // 0x398
        UUI_BP_AutoSave_C* LoadingSpinner{}; // 0x3A0
        UUI_BP_OfflineMessage_C* OfflineMessage{}; // 0x3A8
        UImage* SettingsPageIcon{}; // 0x3B0
        UPhoenixTextBlock* settingsTitle{}; // 0x3B8
        UUI_BP_FG_ModCategoryNavBar_C* UI_BP_FG_ModCategoryNavBar{}; // 0x3C0
        UUI_BP_SettingsDropDownButton_C* UI_BP_SettingsDropDownButton_Filter{}; // 0x3C8
        UUI_BP_SettingsDropDownButton_C* UI_BP_SettingsDropDownButton_Sort{}; // 0x3D0
        UUniformGridPanel* UniformGridPanel_GameSlots{}; // 0x3D8
        UUniformGridPanel* UniformGridPanel_GameSlots_1{}; // 0x3E0
        UOverlay* UploadedModPage{}; // 0x3E8
        UUI_BP_SimpleScrollBox_C* UploadedMods{}; // 0x3F0
        TMap<FString, ECFCoreModsSearchSortField> SortMap{}; // 0x3F8
        ECFCoreModsSearchSortField SelectedSortByOption{}; // 0x448
        TEnumAsByte<ENUM_TimeFilters::Type> SelectedTimeFilterOption{}; // 0x449
        uint8 padding_1[0x6]{}; // 0x44A
        TMap<FString, TEnumAsByte<ENUM_TimeFilters::Type>> TimeFilterMap{}; // 0x450
        int32 OldPageIndex{}; // 0x4A0

        // Functions.
        void AdjustScrollValue(int32 PageIndexInSearch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:AdjustScrollValue", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndexInSearch, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AdjustPages()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:AdjustPages", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollReachBottom()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ScrollReachBottom", 0)
            UE_CALL_FUNCTION()
        }
        void ScrollReachTop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ScrollReachTop", 0)
            UE_CALL_FUNCTION()
        }
        void OnScrollUpdated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnScrollUpdated", 0)
            UE_CALL_FUNCTION()
        }
        void ResetLoadingWidgets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ResetLoadingWidgets", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentCategoryHeader(UDataTable* DataTable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:SetCurrentCategoryHeader", 8)
            UE_COPY_PROPERTY_CUSTOM(DataTable, UDataTable*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshModCards()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:RefreshModCards", 0)
            UE_CALL_FUNCTION()
        }
        void ClearEmptyModCards()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ClearEmptyModCards", 0)
            UE_CALL_FUNCTION()
        }
        void OnUMGInput(EUMGInputAction InputAction, bool& Processed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnUMGInput", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Processed, bool, 0x1)
        }
        void GetCurrentCategory(FCategory& ModCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:GetCurrentCategory", 120)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModCategory, FCategory, 0x0)
        }
        void SwitchControllerAction(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:SwitchControllerAction", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void FilterPageWithTimeFilter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:FilterPageWithTimeFilter", 0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentTimeFrame(FTimespan& TimeFrame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:GetCurrentTimeFrame", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeFrame, FTimespan, 0x0)
        }
        void IsModWithinTimeFrame(FInstallProgressMod InstallProgressMod, bool& IsWithinTimeFrame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:IsModWithinTimeFrame", 1305)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsWithinTimeFrame, bool, 0x518)
        }
        void SetupTimeFilter(TEnumAsByte<ENUM_TimeFilters::Type> SelectedDefaultOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:SetupTimeFilter", 1)
            UE_COPY_PROPERTY_CUSTOM(SelectedDefaultOption, TEnumAsByte<ENUM_TimeFilters::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupSortByOptions(ECFCoreModsSearchSortField SelectedDefaultOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:SetupSortByOptions", 1)
            UE_COPY_PROPERTY_CUSTOM(SelectedDefaultOption, ECFCoreModsSearchSortField, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearAllModsInPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ClearAllModsInPage", 0)
            UE_CALL_FUNCTION()
        }
        void DoBuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:DoBuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void CreateEmptySlot(int32 AtIndex, int32 IntroDelayIdx)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:CreateEmptySlot", 8)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDelayIdx, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void CreateModSlot(int32 AtIndex, int32 IntroDelayIdx, bool IsFavourite)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:CreateModSlot", 9)
            UE_COPY_PROPERTY_CUSTOM(AtIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDelayIdx, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsFavourite, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEnableStageForGameSlot(bool EnableStage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:SetEnableStageForGameSlot", 1)
            UE_COPY_PROPERTY_CUSTOM(EnableStage, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BindToContentCard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BindToContentCard", 0)
            UE_CALL_FUNCTION()
        }
        void BindToDropdown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BindToDropdown", 0)
            UE_CALL_FUNCTION()
        }
        void ShowDropdownOptions(bool Show, UUI_BP_SettingsDropDownButton_C* DropdownUI)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ShowDropdownOptions", 16)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DropdownUI, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CloseAllDropdownApartFrom(UUI_BP_SettingsDropDownButton_C* Dropdown)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:CloseAllDropdownApartFrom", 8)
            UE_COPY_PROPERTY_CUSTOM(Dropdown, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CloseAllDropDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:CloseAllDropDown", 0)
            UE_CALL_FUNCTION()
        }
        void OnScroll(float CurrentOffset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnScroll", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnModListFilled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnModListFilled", 0)
            UE_CALL_FUNCTION()
        }
        void BuildPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BuildPage", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModSearch_UI_BP_MenuTextButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BndEvt__UI_BP_ModSearch_UI_BP_MenuTextButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModSearch_UI_BP_SettingsDropDownButton_Sort_K2Node_ComponentBoundEvent_1_DropDownOptionChanged__DelegateSignature(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BndEvt__UI_BP_ModSearch_UI_BP_SettingsDropDownButton_Sort_K2Node_ComponentBoundEvent_1_DropDownOptionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ModSearch_UI_BP_SettingsDropDownButton_Filter_K2Node_ComponentBoundEvent_2_DropDownOptionChanged__DelegateSignature(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BndEvt__UI_BP_ModSearch_UI_BP_SettingsDropDownButton_Filter_K2Node_ComponentBoundEvent_2_DropDownOptionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void EventOnInputDeviceChanged(TEnumAsByte<ENUM_InputDevices::Type> device)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:Event On Input Device Changed", 1)
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<ENUM_InputDevices::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ButtonCall(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ButtonCall", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void BindControllerAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:BindControllerAction", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshTab()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:RefreshTab", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeCategories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:InitializeCategories", 0)
            UE_CALL_FUNCTION()
        }
        void GetCategoriesError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:GetCategoriesError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void GetMods(int32 CurPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:GetMods", 4)
            UE_COPY_PROPERTY_CUSTOM(CurPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreUIError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnCFCoreUIError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnGetModInfoByIdFail(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnGetModInfoByIdFail", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void OnScrollToTop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnScrollToTop", 0)
            UE_CALL_FUNCTION()
        }
        void OnScrollToBottom()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:OnScrollToBottom", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePages()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:UpdatePages", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ModSearch(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_ModSearch.UI_BP_ModSearch_C:ExecuteUbergraph_UI_BP_ModSearch", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
