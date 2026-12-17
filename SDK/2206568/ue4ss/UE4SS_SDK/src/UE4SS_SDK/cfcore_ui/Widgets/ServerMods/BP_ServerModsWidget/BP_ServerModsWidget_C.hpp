#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreSettings.hpp>
#include <UE4SS_SDK/Script/cfcore/File.hpp>
#include <UE4SS_SDK/Script/cfcore/Me.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsDirInfo.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UBP_ServerModsLoading_C;
    class UBP_ServerModsSubMenu_C;
    class UButton;
    class UHorizontalBox;
    class UImage;
    class UOverlay;
    class UScrollBox;
    class USizeBox;
    class USpacer;
    class UTextBlock;
    class UUI_Button_Ark_Global_Back_C;
    class UUI_Button_Ark_Global_Install_C;
    class UUI_GameSlot_C;
    class UUI_Loading_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;
    class UWrapBox;

    // Super Size: 0x268
    // Size: 0x730 (unaligned: 0x729, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_ServerModsWidget_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* FadeOutLoading{}; // 0x270
        UWidgetAnimation* OnLoadedFadeInRestOfPage{}; // 0x278
        UWidgetAnimation* FadeInOnStart{}; // 0x280
        UButton* Button_ExitOptionsMenu{}; // 0x288
        UButton* Button_OptionsMenu{}; // 0x290
        UHorizontalBox* HBOX_NOT_ENOUGH{}; // 0x298
        UImage* Image_3{}; // 0x2A0
        UImage* Image_9{}; // 0x2A8
        UImage* Image_143{}; // 0x2B0
        UImage* Image_145{}; // 0x2B8
        UImage* Image_247{}; // 0x2C0
        UImage* Image_326{}; // 0x2C8
        UImage* Image_NOT_ENOUGH{}; // 0x2D0
        UImage* IMG_AvailableSpace{}; // 0x2D8
        UImage* IMG_BG{}; // 0x2E0
        UImage* IMG_BG_1{}; // 0x2E8
        UImage* IMG_BG_3{}; // 0x2F0
        UImage* IMG_DownloadSize{}; // 0x2F8
        UImage* IMG_LINE{}; // 0x300
        UImage* IMG_LINE_1{}; // 0x308
        UImage* IMG_ModsToDownlaod{}; // 0x310
        UImage* IMG_ModsToDownlaod_1{}; // 0x318
        UImage* IMG_TotalModsonServer{}; // 0x320
        UScrollBox* Mods_Holder{}; // 0x328
        UOverlay* Overlay_PurchaseREquiredTopLeftNotif{}; // 0x330
        UWidgetSwitcher* PageSwitcher{}; // 0x338
        UBP_ServerModsSubMenu_C* ServerModsSubMenu{}; // 0x340
        USizeBox* SizeBox_FailedToLoad{}; // 0x348
        USizeBox* SizeBox_Loading{}; // 0x350
        USizeBox* SizeBox_PurchaseRequiredToCont{}; // 0x358
        USpacer* Spacer_Purchase{}; // 0x360
        UTextBlock* TEXT_FREESPACE{}; // 0x368
        UTextBlock* TEXT_INFO{}; // 0x370
        UTextBlock* TEXT_NEED_DOWNLOAD{}; // 0x378
        UTextBlock* TEXT_Num_ModsToPurchase{}; // 0x380
        UTextBlock* TEXT_RT_4{}; // 0x388
        UTextBlock* TEXT_SERVER_NAME{}; // 0x390
        UTextBlock* TEXT_SIZE{}; // 0x398
        UTextBlock* TEXT_TOTAL{}; // 0x3A0
        UTextBlock* TEXT_YouWillNotBeChargedYet{}; // 0x3A8
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_Back{}; // 0x3B0
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_BackFailed{}; // 0x3B8
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_BackLoading{}; // 0x3C0
        UUI_Button_Ark_Global_Install_C* UI_Button_Ark_Global_Download{}; // 0x3C8
        UUI_Button_Ark_Global_Back_C* UI_Button_Ark_Global_TryAgain{}; // 0x3D0
        UUI_GameSlot_C* UI_GameSlot{}; // 0x3D8
        UUI_GameSlot_C* UI_GameSlot_1{}; // 0x3E0
        UUI_GameSlot_C* UI_GameSlot_2{}; // 0x3E8
        UUI_GameSlot_C* UI_GameSlot_3{}; // 0x3F0
        UUI_GameSlot_C* UI_GameSlot_4{}; // 0x3F8
        UUI_GameSlot_C* UI_GameSlot_5{}; // 0x400
        UUI_GameSlot_C* UI_GameSlot_269{}; // 0x408
        UUI_GameSlot_C* UI_GameSlot_547{}; // 0x410
        UUI_Loading_C* UI_Loading{}; // 0x418
        UWrapBox* WrapBox_ModList{}; // 0x420
        FMulticastScriptDelegate RepotrEvent{}; // 0x428
        FMulticastScriptDelegate FavoriteEvent{}; // 0x438
        FMulticastScriptDelegate JoinEvent{}; // 0x448
        FMulticastScriptDelegate BackEvent{}; // 0x458
        FMe SignInCredentials{}; // 0x468
        bool IsSignedIn{}; // 0x4D0
        uint8 padding_1[0x7]{}; // 0x4D1
        TArray<int64> FilesIds{}; // 0x4D8
        TArray<int64> ModsIds{}; // 0x4E8
        TArray<FInstallProgressMod> ModList{}; // 0x4F8
        TMap<int64, FFile> FilesByModId{}; // 0x508
        TArray<int64> PurchasedModIDs{}; // 0x558
        TMap<float, int32> PricingList{}; // 0x568
        float FullPrice{}; // 0x5B8
        uint8 padding_2[0x4]{}; // 0x5BC
        FText ServerName{}; // 0x5C0
        int64 ServerID{}; // 0x5D8
        FMulticastScriptDelegate StartDownloads{}; // 0x5E0
        TArray<EGameModsEvent> evts{}; // 0x5F0
        UBP_ServerModsLoading_C* UI_ServerModLoading{}; // 0x600
        FMulticastScriptDelegate Error{}; // 0x608
        FModsDirInfo SpaceModsDirInfo{}; // 0x618
        int64 TotalDownloadSize{}; // 0x638
        bool SubMenuVisible{}; // 0x640
        uint8 padding_3[0x7]{}; // 0x641
        FCFCoreSettings CFCoreSettings{}; // 0x648
        bool TESTING_ForceAllModsBought{}; // 0x728

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void WipeTexts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:WipeTexts", 0)
            UE_CALL_FUNCTION()
        }
        void DEBUG_ForceAllModsBought()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:DEBUG_ForceAllModsBought", 0)
            UE_CALL_FUNCTION()
        }
        void CreateModList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:CreateModList", 0)
            UE_CALL_FUNCTION()
        }
        void DebugDiskSizeUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:DebugDiskSizeUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void AddToTotalSize(FInstallProgressMod& ModInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:AddToTotalSize", 1304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModInfo, FInstallProgressMod, 0x0)
        }
        void BP_ServerModsWidget_AutoGenFunc(FKey Key, EViewState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BP_ServerModsWidget_AutoGenFunc", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(State, EViewState, 0x18)
            UE_CALL_FUNCTION()
        }
        bool GetEnoughSpaceToDownloadAllMods()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:GetEnoughSpaceToDownloadAllMods", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetCompleteInstalledModsStatus(bool& AllModsInstalled, int32& TotalInstalledMods, int32& TotalNonInstalledMods, TArray<FInstallProgressMod>& installedMods, TArray<FInstallProgressMod>& NonInstalledModList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:GetCompleteInstalledModsStatus", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AllModsInstalled, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalInstalledMods, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalNonInstalledMods, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(installedMods, TArray<FInstallProgressMod>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(NonInstalledModList, TArray<FInstallProgressMod>, 0x20)
        }
        void UpdatePurchaseButtonEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdatePurchaseButtonEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDownloadButtonEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdateDownloadButtonEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFreeSpaceText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdateFreeSpaceText", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdateInfo", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePurchaseState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdatePurchaseState", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWholePage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdateWholePage", 0)
            UE_CALL_FUNCTION()
        }
        void InitializePageState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:InitializePageState", 0)
            UE_CALL_FUNCTION()
        }
        void Debug_SuccessFileInfosFromIDs(TArray<FFile>& files)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Debug_SuccessFileInfosFromIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(files, TArray<FFile>, 0x0)
        }
        void Debug_RequestFileInfosFromIDs(TArray<int64>& TargetArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Debug_RequestFileInfosFromIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetArray, TArray<int64>, 0x0)
        }
        void CreateFileModToIDList(TArray<FFile>& Array, TArray<int64>& ModsIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:CreateFileModToIDList", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FFile>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsIds, TArray<int64>, 0x10)
        }
        void InitDropdownMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:InitDropdownMenu", 0)
            UE_CALL_FUNCTION()
        }
        void GetAnyPremiumModsExist(bool& Exist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:GetAnyPremiumModsExist", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Exist, bool, 0x0)
        }
        void AnimationPlayFadeInOnInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:AnimationPlayFadeInOnInit", 0)
            UE_CALL_FUNCTION()
        }
        void AnimationPlayFadeInOnStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:AnimationPlayFadeInOnStart", 0)
            UE_CALL_FUNCTION()
        }
        void GetAllModsPurchased(bool& AllModsPurchased, TArray<int64>& NotPurchasedModIDs)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:GetAllModsPurchased", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AllModsPurchased, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NotPurchasedModIDs, TArray<int64>, 0x8)
        }
        void DebugLogin()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:DebugLogin", 0)
            UE_CALL_FUNCTION()
        }
        void CreateModPricingList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:CreateModPricingList", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePageDiskSpaceAvailability()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdatePageDiskSpaceAvailability", 0)
            UE_CALL_FUNCTION()
        }
        void GetServerModsDelegate(FScriptDelegate& JoinEvent, FScriptDelegate& BackEvent, FScriptDelegate& ReportEvent, FScriptDelegate& FavoriteEvent, FScriptDelegate& ErrorEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Get Server Mods Delegate", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JoinEvent, FScriptDelegate, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(BackEvent, FScriptDelegate, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ReportEvent, FScriptDelegate, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(FavoriteEvent, FScriptDelegate, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(ErrorEvent, FScriptDelegate, 0x40)
        }
        void EndDownloadCheck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:EndDownloadCheck", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTexts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:UpdateTexts", 0)
            UE_CALL_FUNCTION()
        }
        void OnError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void BndEvt__BP_ServerModsWidget_ServerModsSubMenu_K2Node_ComponentBoundEvent_4_ReportEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_ServerModsSubMenu_K2Node_ComponentBoundEvent_4_ReportEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsWidget_ServerModsSubMenu_K2Node_ComponentBoundEvent_5_FavoriteEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_ServerModsSubMenu_K2Node_ComponentBoundEvent_5_FavoriteEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void LoadingBackEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:LoadingBackEvent", 0)
            UE_CALL_FUNCTION()
        }
        void CompletedEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:CompletedEvent", 0)
            UE_CALL_FUNCTION()
        }
        void ErrorEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:ErrorEvent", 0)
            UE_CALL_FUNCTION()
        }
        void StartDowloadingMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:StartDowloadingMod", 0)
            UE_CALL_FUNCTION()
        }
        void CalculateFreeSpaceAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:CalculateFreeSpaceAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void OnModsDirInfo(FModsDirInfo& ModsDirInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnModsDirInfo", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsDirInfo, FModsDirInfo, 0x0)
        }
        void OnModsDirInfoError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnModsDirInfoError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_8_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_Back_K2Node_ComponentBoundEvent_8_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_Install_K2Node_ComponentBoundEvent_2_OnClick__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnCFCoreInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event On CFCore Init", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnCFCoreInitError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event On CFCore Init Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventResult(bool is_authenticated)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event Result", 1)
            UE_COPY_PROPERTY_CUSTOM(is_authenticated, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnGetUserInfoFailed(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event On Get User Info Failed", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnGetUserInfo(FMe& Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event On Get User Info", 104)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Me, FMe, 0x0)
        }
        void EventOnSyncInstalledModsError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event On Sync Installed Mods Error", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void EventOnSyncInstalledModsSuccess()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Event On Sync Installed Mods Success", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsWidget_BUTTON_BACK_FROM_SUBMENU_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_BUTTON_BACK_FROM_SUBMENU_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void AuthenticateSignIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:AuthenticateSignIn", 0)
            UE_CALL_FUNCTION()
        }
        void OnSuccessSpaceCheck(FModsDirInfo& ModsDirInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnSuccessSpaceCheck", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsDirInfo, FModsDirInfo, 0x0)
        }
        void OnErrorSpaceCheck(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnErrorSpaceCheck", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void Success(TArray<int64>& modIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Success", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(modIds, TArray<int64>, 0x0)
        }
        void FailedToFindPremium(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:FailedToFindPremium", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void SuccessGetFileInfoByIDs(TArray<FFile>& files)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:SuccessGetFileInfoByIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(files, TArray<FFile>, 0x0)
        }
        void BndEvt__BP_ServerModsWidget_BUTTON_MENU_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_BUTTON_MENU_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:RefreshPage", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void FadeInPageAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:FadeInPageAnim", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_BackFailed_K2Node_ComponentBoundEvent_3_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_BackFailed_K2Node_ComponentBoundEvent_3_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_BackLoading_K2Node_ComponentBoundEvent_6_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_BackLoading_K2Node_ComponentBoundEvent_6_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_TryAgain_K2Node_ComponentBoundEvent_7_OnReleased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BndEvt__BP_ServerModsWidget_UI_Button_Ark_Global_TryAgain_K2Node_ComponentBoundEvent_7_OnReleased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnErrorMatchPlatform(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:OnErrorMatchPlatform", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ExecuteUbergraph_BP_ServerModsWidget(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:ExecuteUbergraph_BP_ServerModsWidget", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Error__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:Error__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void StartDownloads__DelegateSignature(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:StartDownloads__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void BackEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:BackEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void JoinEvent__DelegateSignature(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:JoinEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void FavoriteEvent__DelegateSignature(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:FavoriteEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void RepotrEvent__DelegateSignature(int64 ServerId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsWidget.BP_ServerModsWidget_C:RepotrEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ServerId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
