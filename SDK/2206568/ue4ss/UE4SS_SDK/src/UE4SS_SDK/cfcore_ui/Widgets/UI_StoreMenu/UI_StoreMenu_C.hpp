#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettings.hpp>
#include <UE4SS_SDK/Script/cfcore/Me.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/CFCoreThemeRowData.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_InputDevices/ENUM_InputDevices.hpp>
#include <UE4SS_SDK/cfcore_ui/Tools/Enums/ENUM_SideTabs/ENUM_SideTabs.hpp>

namespace WSDK
{
    class UBP_ServerModsWidget_C;
    class UButton;
    class UDataTable;
    class UEditableTextBox;
    class UHorizontalBox;
    class UImage;
    class USizeBox;
    class UTermsAndConditions_C;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_BasePage_C;
    class UUI_BrowseMods_C;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_Button_Sidebar_C;
    class UUI_Button_SignIn_C;
    class UUI_Discovery_C;
    class UUI_GameSlot_C;
    class UUI_InstalledMods_C;
    class UUI_ModPage_C;
    class UUI_MyMods_C;
    class UUI_RedeemCode_C;
    class UUI_RightClickMenu_C;
    class UUI_ThemeCustomizer_C;
    class UWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x268
    // Size: 0xB80 (unaligned: 0xB80, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_StoreMenu_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* InitialFadeIn{}; // 0x270
        UButton* Button_BackgroundInputConsumer{}; // 0x278
        UHorizontalBox* HorizontalBox_Tabs{}; // 0x280
        UImage* IMG_Background{}; // 0x288
        UImage* IMG_SearchBack{}; // 0x290
        USizeBox* SizeBox_SearchBar{}; // 0x298
        UTextBlock* TEXT_PageTitle{}; // 0x2A0
        UTextBlock* TEXT_ResultsText{}; // 0x2A8
        UButton* TEXT_SearchBack{}; // 0x2B0
        UTextBlock* TEXT_SearchText{}; // 0x2B8
        UEditableTextBox* TEXTBOX_Search{}; // 0x2C0
        UUI_BrowseMods_C* UI_BrowseMods{}; // 0x2C8
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_RedeemACode{}; // 0x2D0
        UUI_Button_Sidebar_C* UI_Button_BrowseMods{}; // 0x2D8
        UUI_Button_Sidebar_C* UI_Button_Discovery{}; // 0x2E0
        UUI_Button_Sidebar_C* UI_Button_InstalledMods{}; // 0x2E8
        UUI_Button_Sidebar_C* UI_Button_MyMods{}; // 0x2F0
        UUI_Discovery_C* UI_Discovery{}; // 0x2F8
        UUI_InstalledMods_C* UI_InstalledMods{}; // 0x300
        UUI_MyMods_C* UI_MyMods{}; // 0x308
        UUI_Button_SignIn_C* UI_SignIn{}; // 0x310
        UWidgetSwitcher* WidgetSwitcher_PageSwitcher{}; // 0x318
        UWidgetSwitcher* WidgetSwitcher_Title{}; // 0x320
        bool IsSignedIn{}; // 0x328
        uint8 padding_1[0x7]{}; // 0x329
        FMulticastScriptDelegate OnModPressed{}; // 0x330
        FButtonStyle SelectedStyle{}; // 0x340
        FButtonStyle NotSelectedStyle{}; // 0x5B8
        FMulticastScriptDelegate OnCFCoreInitialized{}; // 0x830
        bool IsPlayerUsingGamepad{}; // 0x840
        uint8 padding_2[0x7]{}; // 0x841
        FMulticastScriptDelegate OnInputDeviceChanged{}; // 0x848
        UUI_BasePage_C* CurrentActivePage{}; // 0x858
        UWidget* FocusdWidget{}; // 0x860
        FCFCoreSettings CFCoreSettings{}; // 0x868
        TArray<UUI_Button_Sidebar_C*> Sidebuttons{}; // 0x948
        TEnumAsByte<ENUM_SideTabs::Type> CurrentActiveTab{}; // 0x958
        bool EnableThemeCustomizer{}; // 0x959
        uint8 padding_3[0x6]{}; // 0x95A
        FCFCoreThemeRowData CurrentTheme{}; // 0x960
        FMulticastScriptDelegate UpdateAllThemeSettings{}; // 0xA60
        UDataTable* DataTable{}; // 0xA70
        UUI_ThemeCustomizer_C* UI_ThemeCustomizer{}; // 0xA78
        UUI_RightClickMenu_C* RightClickMenu{}; // 0xA80
        UUI_ModPage_C* ModPage{}; // 0xA88
        UTermsAndConditions_C* TermsPopUp{}; // 0xA90
        TArray<FInstallProgressMod> AllInstalledMods{}; // 0xA98
        bool BypassSearchExit{}; // 0xAA8
        uint8 padding_4[0x7]{}; // 0xAA9
        TArray<UUI_BasePage_C*> ListOfPages{}; // 0xAB0
        int32 CurrentBrowserIndex{}; // 0xAC0
        uint8 padding_5[0x4]{}; // 0xAC4
        TArray<EGameModsEvent> evts{}; // 0xAC8
        UBP_ServerModsWidget_C* ServerModsWidget{}; // 0xAD8
        bool AllowCategorieRefreshes{}; // 0xAE0
        uint8 padding_6[0x7]{}; // 0xAE1
        FMe SignInCredentials{}; // 0xAE8
        TArray<int64> IDofOwnedMods{}; // 0xB50
        FTimerHandle PremiumCheckHandle{}; // 0xB60
        TArray<int64> ModsRequestedToPurchase{}; // 0xB68
        UUI_RedeemCode_C* UI_CodeRedeem{}; // 0xB78

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void DestroyPremiumCheckHandle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:DestroyPremiumCheckHandle", 0)
            UE_CALL_FUNCTION()
        }
        void GetAllModsIDs(TArray<int64>& List)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:GetAllModsIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(List, TArray<int64>, 0x0)
        }
        void DebugSignIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:DebugSignIn", 0)
            UE_CALL_FUNCTION()
        }
        void NotificationHandle(EGameModsEvent Selection, FInstallProgressMod mod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:NotificationHandle", 1312)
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
        }
        void UI_StoreMenu_AutoGenFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UI_StoreMenu_AutoGenFunc", 0)
            UE_CALL_FUNCTION()
        }
        void UI_StoreMenu_AutoGenFunc4(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UI_StoreMenu_AutoGenFunc4", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void UI_StoreMenu_AutoGenFunc3(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UI_StoreMenu_AutoGenFunc3", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestInstalledModsFromAPI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:RequestInstalledModsFromAPI", 0)
            UE_CALL_FUNCTION()
        }
        void BackfromServerMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Back from Server Mods", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchControllerAction(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:SwitchControllerAction", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetInitStoreFocus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:SetInitStoreFocus", 0)
            UE_CALL_FUNCTION()
        }
        void PlayStartFadeInAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:PlayStartFadeInAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void EnabledTabSwitching(bool bInIsEnabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:EnabledTabSwitching", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMyModsVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UpdateMyModsVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentActivePage(TEnumAsByte<ENUM_SideTabs::Type> CurrentActiveTab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:SetCurrentActivePage", 1)
            UE_COPY_PROPERTY_CUSTOM(CurrentActiveTab, TEnumAsByte<ENUM_SideTabs::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentActivePage(UUI_BasePage_C*& CurrentPage, TEnumAsByte<ENUM_SideTabs::Type>& CurrentActiveTab)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:GetCurrentActivePage", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentPage, UUI_BasePage_C*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentActiveTab, TEnumAsByte<ENUM_SideTabs::Type>, 0x8)
        }
        void UpdateSearchFilter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UpdateSearchFilter", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyModPageMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:DestroyModPageMenu", 0)
            UE_CALL_FUNCTION()
        }
        void CreateModPageMenu(int64 ModID, int32 DrawUIOnZOrder, UUI_GameSlot_C* UI_GameSlotRef, UUI_ModPage_C*& ModPageRef)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:CreateModPageMenu", 32)
            UE_COPY_PROPERTY_CUSTOM(ModID, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DrawUIOnZOrder, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UI_GameSlotRef, UUI_GameSlot_C*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModPageRef, UUI_ModPage_C*, 0x18)
        }
        void CreateRightClickMenu(UUI_GameSlot_C* UI_GameSlot, bool ShouldViewBeVisible, bool SepareteReportWithLine, float WidgetWidth, UUI_RightClickMenu_C*& MenuRef)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:CreateRightClickMenu", 24)
            UE_COPY_PROPERTY_CUSTOM(UI_GameSlot, UUI_GameSlot_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShouldViewBeVisible, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SepareteReportWithLine, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(WidgetWidth, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MenuRef, UUI_RightClickMenu_C*, 0x10)
        }
        void DestroyRightClickMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:DestroyRightClickMenu", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllStoreMenuWidgets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UpdateAllStoreMenuWidgets", 0)
            UE_CALL_FUNCTION()
        }
        void InitTheme()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:InitTheme", 0)
            UE_CALL_FUNCTION()
        }
        void ShouldCustomizeTheme()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:ShouldCustomizeTheme", 0)
            UE_CALL_FUNCTION()
        }
        void InitAllTabs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:InitAllTabs", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveExtraWidgets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:RemoveExtraWidgets", 0)
            UE_CALL_FUNCTION()
        }
        void OnSearchedTextCommitted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnSearchedTextCommitted", 0)
            UE_CALL_FUNCTION()
        }
        void OpenCurrentActivePage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OpenCurrentActivePage", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCloseButtonSearchVisiblity(FText SearchInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UpdateCloseButtonSearchVisiblity", 24)
            UE_COPY_PROPERTY_CUSTOM(SearchInput, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SelectPage(UUI_Button_Sidebar_C* Target)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:SelectPage", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, UUI_Button_Sidebar_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_AD6B0AC34DF32EEC1394D8AE5820D7D2(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnFail_AD6B0AC34DF32EEC1394D8AE5820D7D2", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_AD6B0AC34DF32EEC1394D8AE5820D7D2(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnSuccess_AD6B0AC34DF32EEC1394D8AE5820D7D2", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOpenInstalledModsPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Open Installed Mods Page", 0)
            UE_CALL_FUNCTION()
        }
        void EventCloseMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Close Menu", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnCFCoreInitError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event On CFCore Init Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOpenMyModsPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Open My Mods Page", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__StoreMenu_Searched_txt_K2Node_ComponentBoundEvent_0_OnEditableTextBoxCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__StoreMenu_Searched_txt_K2Node_ComponentBoundEvent_0_OnEditableTextBoxCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void EventOnCFCoreInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event On CFCore Init", 0)
            UE_CALL_FUNCTION()
        }
        void EventResult(bool is_authenticated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Result", 1)
            UE_COPY_PROPERTY_CUSTOM(is_authenticated, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnGetUserInfoFailed(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event On Get User Info Failed", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnGetUserInfo(FMe& Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event On Get User Info", 104)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Me, FMe, 0x0)
        }
        void EventClickOnSignIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Click On Sign In", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnSyncInstalledModsError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event On Sync Installed Mods Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnSyncInstalledModsSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event On Sync Installed Mods Success", 0)
            UE_CALL_FUNCTION()
        }
        void DELETE_FocusableOnKeyDown_1(FKeyEvent KeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:DELETE_FocusableOnKeyDown_1", 56)
            UE_CALL_FUNCTION()
        }
        void RequestThemeUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:RequestThemeUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_TEXT_SearchBack_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_TEXT_SearchBack_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_UI_Button_BrowseMods_K2Node_ComponentBoundEvent_1_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_UI_Button_BrowseMods_K2Node_ComponentBoundEvent_1_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_UI_Button_InstalledMods_K2Node_ComponentBoundEvent_2_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_UI_Button_InstalledMods_K2Node_ComponentBoundEvent_2_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_Button_41_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_Button_41_K2Node_ComponentBoundEvent_7_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_UI_Button_MyMods_K2Node_ComponentBoundEvent_6_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_UI_Button_MyMods_K2Node_ComponentBoundEvent_6_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SetNewTextInSearch(FText& InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:SetNewTextInSearch", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
        }
        void ButtonCall(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:ButtonCall", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        void BindControllerAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BindControllerAction", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventOpenBrowseModsPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Open Browse Mods Page", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__StoreMenu_TxtBox_Search_K2Node_ComponentBoundEvent_4_OnEditableTextBoxChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__StoreMenu_TxtBox_Search_K2Node_ComponentBoundEvent_4_OnEditableTextBoxChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void OnSuccessGetMyPremiumMods(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnSuccessGetMyPremiumMods", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void OnFailGetMyPremiumMods(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnFailGetMyPremiumMods", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void PremiumModChecking()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:PremiumModChecking", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessPremiumModsCheck(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnSuccessPremiumModsCheck", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void FailedPremiumModsChecks(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:FailedPremiumModsChecks", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void WaitForPurchaseResponse(TArray<int64>& InModIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:WaitForPurchaseResponse", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InModIds, TArray<int64>, 0x0)
        }
        void BndEvt__StoreMenu_SignIn_K2Node_ComponentBoundEvent_3_OnSignInClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__StoreMenu_SignIn_K2Node_ComponentBoundEvent_3_OnSignInClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessGeneratePremium(FString& URL)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnSuccessGeneratePremium", 16)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnErrorGeneratePremium(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnErrorGeneratePremium", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void temp2(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:temp2", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void temp1(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:temp1", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void InitRestOfUserLoginAsync()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:InitRestOfUserLoginAsync", 0)
            UE_CALL_FUNCTION()
        }
        void AuthenticateSignIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:AuthenticateSignIn", 0)
            UE_CALL_FUNCTION()
        }
        void FinishCategorie()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:FinishCategorie", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_UI_Button_Discovery_K2Node_ComponentBoundEvent_8_Dispatcher_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_UI_Button_Discovery_K2Node_ComponentBoundEvent_8_Dispatcher_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventOpenDiscoveryPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:Event Open Discovery Page", 0)
            UE_CALL_FUNCTION()
        }
        void OnAllModsReceivedUpdated()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnAllModsReceivedUpdated", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_StoreMenu_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_10_OnPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:BndEvt__UI_StoreMenu_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_10_OnPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ReturnToStoreMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:ReturnToStoreMenu", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshAllAfterCodeRedeem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:RefreshAllAfterCodeRedeem", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_StoreMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:ExecuteUbergraph_UI_StoreMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAllThemeSettings__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:UpdateAllThemeSettings__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnInputDeviceChanged__DelegateSignature(TEnumAsByte<ENUM_InputDevices::Type> device)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnInputDeviceChanged__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<ENUM_InputDevices::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreInitialized__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnCFCoreInitialized__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnModPressed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_StoreMenu.UI_StoreMenu_C:OnModPressed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
