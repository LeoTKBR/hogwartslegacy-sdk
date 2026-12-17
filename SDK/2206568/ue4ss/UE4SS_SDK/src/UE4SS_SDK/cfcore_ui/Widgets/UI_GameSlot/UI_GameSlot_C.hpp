#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreApiResponsePagination.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/InstalledMod.hpp>
#include <UE4SS_SDK/Script/cfcore/ModsDirInfo.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EGameModsEvent.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UImage;
    class UObject;
    class USizeBox;
    class UTextBlock;
    class UTexture2DDynamic;
    class UUI_Button_UpvoteRate_C;
    class UUI_DownloadSize_C;
    class UUI_Downloads_C;
    class UUI_InstallationStatus_C;
    class UUI_ParentBrowser_C;
    class UUI_Prompt_Uninstall_C;
    class UUI_StoreMenu_C;
    class UWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x268
    // Size: 0xDD8 (unaligned: 0xDD1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_GameSlot_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* OnBeginPlay{}; // 0x270
        UWidgetAnimation* Hover{}; // 0x278
        UWidgetAnimation* FadeIn{}; // 0x280
        UBorder* Boarded_Left{}; // 0x288
        UBorder* Boarder_Right{}; // 0x290
        UBorder* Boarder_Top{}; // 0x298
        UBorder* Border_Down{}; // 0x2A0
        UBorder* BORDER_LowerPart{}; // 0x2A8
        UButton* Button_GoToModPage{}; // 0x2B0
        UUI_Button_UpvoteRate_C* Button_UpvoteRate{}; // 0x2B8
        UImage* Image_137{}; // 0x2C0
        UImage* Image_326{}; // 0x2C8
        UImage* IMG_AddonsIcon{}; // 0x2D0
        UImage* IMG_AddonsIcon_1{}; // 0x2D8
        UImage* IMG_AddonsIcon_2{}; // 0x2E0
        UImage* IMG_Disable{}; // 0x2E8
        UImage* IMG_GameImage{}; // 0x2F0
        UImage* IMG_PaidModBackground{}; // 0x2F8
        USizeBox* SizeBox_PaidPremium{}; // 0x300
        UWidgetSwitcher* Switcher_ModState{}; // 0x308
        UTextBlock* TEXT_AuthorName{}; // 0x310
        UTextBlock* TEXT_BrowseMods{}; // 0x318
        UTextBlock* TEXT_BrowseMods_1{}; // 0x320
        UTextBlock* TEXT_BrowseMods_2{}; // 0x328
        UTextBlock* TEXT_BrowseMods_3{}; // 0x330
        UTextBlock* TEXT_BrowseMods_4{}; // 0x338
        UTextBlock* TEXT_DiscountPercentage{}; // 0x340
        UTextBlock* TEXT_ModName{}; // 0x348
        UTextBlock* TEXT_NewDiscountedPrice{}; // 0x350
        UTextBlock* TEXT_OldOriginalPrice{}; // 0x358
        UTextBlock* TEXT_OriginalPrice{}; // 0x360
        UUI_Downloads_C* UI_Downloads{}; // 0x368
        UUI_DownloadSize_C* UI_DownloadSize_149{}; // 0x370
        UUI_InstallationStatus_C* UI_InstallingStatus{}; // 0x378
        UWidgetSwitcher* WidgetSwitcher_PriceSelectorDiscounter{}; // 0x380
        FMulticastScriptDelegate Like{}; // 0x388
        UUI_Prompt_Uninstall_C* UninstallWB{}; // 0x398
        FMulticastScriptDelegate OnModInstalledComplete{}; // 0x3A0
        FMulticastScriptDelegate OnModInstall{}; // 0x3B0
        FMulticastScriptDelegate OnModUninstalledComplete{}; // 0x3C0
        UUI_StoreMenu_C* StoreMenuRef{}; // 0x3D0
        TArray<int32> GameVersion{}; // 0x3D8
        FMulticastScriptDelegate OnDisableClicked{}; // 0x3E8
        TArray<EGameModsEvent> evts{}; // 0x3F8
        FInstallProgressMod ModInfo{}; // 0x408
        bool ImageFinishedLoading{}; // 0x920
        uint8 padding_1[0x7]{}; // 0x921
        FString ImageURL{}; // 0x928
        UUI_ParentBrowser_C* ParentPage{}; // 0x938
        bool IsStandalone{}; // 0x940
        uint8 padding_2[0x7]{}; // 0x941
        FMulticastScriptDelegate OnModUnInstall{}; // 0x948
        FModsDirInfo ModsDirInfo{}; // 0x958
        FInstalledMod OutInstalledMod{}; // 0x978
        bool DebugScreenshotDownloading{}; // 0xDB8
        bool IsEnableState{}; // 0xDB9
        uint8 padding_3[0x6]{}; // 0xDBA
        TArray<int64> IDofOwnedMods{}; // 0xDC0
        bool AllowContextMenuCreationOnRightClick{}; // 0xDD0

        // Functions.
        bool OnEventBroadcasted(EGameModsEvent evt, TArray<FInstallProgressMod>& ModsList, FCFCoreApiResponsePagination& pagination)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnEventBroadcasted", 41)
            UE_COPY_PROPERTY_CUSTOM(evt, EGameModsEvent, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsList, TArray<FInstallProgressMod>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(pagination, FCFCoreApiResponsePagination, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void SequenceEvent__ENTRYPOINTUI_GameSlot_0(UImage* IMG_GameImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:SequenceEvent__ENTRYPOINTUI_GameSlot_0", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_GameImage, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyDiscountData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:ApplyDiscountData", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePaidPremiumStatus(TArray<int64>& IDsOfOwnedMods)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdatePaidPremiumStatus", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IDsOfOwnedMods, TArray<int64>, 0x0)
        }
        void ChangeSlotEnableState(bool IsEnableState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Change Slot Enable State", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnableState, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayStartingAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:PlayStartingAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void GetDownloadCount(FText& FinalAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:GetDownloadCount", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalAmount, FText, 0x0)
        }
        void UpdateModCard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateModCard", 0)
            UE_CALL_FUNCTION()
        }
        void GetModSize(FText& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:GetModSize", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FText, 0x0)
        }
        void GetAuthors(FString& CombinedAuthorsNames)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:GetAuthors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CombinedAuthorsNames, FString, 0x0)
        }
        void GetModName(FString& Name)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:GetModName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FString, 0x0)
        }
        void ClearAllModsInAllPages()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:ClearAllModsInAllPages", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateModSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateModSize", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateModRating()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateModRating", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateModDownloadCount()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateModDownloadCount", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateLikeStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Update LikeStatus", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateThemeSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateThemeSettings", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateImage", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAuthors()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateAuthors", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateModName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateModName", 0)
            UE_CALL_FUNCTION()
        }
        void TrySetGameVersion()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Try Set Game Version", 0)
            UE_CALL_FUNCTION()
        }
        void FormatDownloadNumber(int64 Downloads, FText& FinalAmount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:FormatDownloadNumber", 32)
            UE_COPY_PROPERTY_CUSTOM(Downloads, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FinalAmount, FText, 0x8)
        }
        UWidget* GenerateModNameToolTipWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:GenerateModNameToolTipWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        UWidget* GenerateAuthorNameToolTipWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:GenerateAuthorNameToolTipWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        void InitModInfo(FInstallProgressMod NewModInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:InitModInfo", 1304)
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
        FEventReply OnMouseButtonDown(FGeometry MyGeometry, FPointerEvent& MouseEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnMouseButtonDown", 352)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MouseEvent, FPointerEvent, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0xA8)
        }
        void OnFail_9D95364741CA1B5428249F8ACB4C6143(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnFail_9D95364741CA1B5428249F8ACB4C6143", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_9D95364741CA1B5428249F8ACB4C6143(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnSuccess_9D95364741CA1B5428249F8ACB4C6143", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFail_B97DCA8245D1E43D54A2A9BEF5BD8D82(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnFail_B97DCA8245D1E43D54A2A9BEF5BD8D82", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSuccess_B97DCA8245D1E43D54A2A9BEF5BD8D82(UTexture2DDynamic* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnSuccess_B97DCA8245D1E43D54A2A9BEF5BD8D82", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnEntryReleased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:BP_OnEntryReleased", 0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemExpansionChanged(bool bIsExpanded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:BP_OnItemExpansionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsExpanded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemSelectionChanged(bool bIsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:BP_OnItemSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnListItemObjectSet(UObject* ListItemObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnListItemObjectSet", 8)
            UE_COPY_PROPERTY_CUSTOM(ListItemObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InstallMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:InstallMod", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateMod", 0)
            UE_CALL_FUNCTION()
        }
        void CallUninstall()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:CallUninstall", 0)
            UE_CALL_FUNCTION()
        }
        void CheckDiskSpaceToInstall()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:CheckDiskSpaceToInstall", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent(FModsDirInfo& ModsDirInfo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:CustomEvent", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModsDirInfo, FModsDirInfo, 0x0)
        }
        void CustomEvent_1(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:CustomEvent_1", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void CancelInstallation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:CancelInstallation", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnUninstallPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Event On Uninstall Pressed", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnUninstallAprroved()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Event On Uninstall Aprroved", 0)
            UE_CALL_FUNCTION()
        }
        void Animation_UpdateModImage(UImage* IMG_GameImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Animation_UpdateModImage", 8)
            UE_COPY_PROPERTY_CUSTOM(IMG_GameImage, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:BndEvt__GameSlot_Button_53_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventViewModPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Event View Mod Page", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInstallSlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:UpdateInstallSlot", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_GameSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:BndEvt__UI_GameSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_GameSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:BndEvt__UI_GameSlot_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void IndividualDownloadImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:IndividualDownloadImage", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void RequestDownloadImage(FString& URLString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:RequestDownloadImage", 16)
            UE_COPY_PROPERTY_CUSTOM(URLString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_GameSlot(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:ExecuteUbergraph_UI_GameSlot", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModUnInstall__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnModUnInstall__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisableClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnDisableClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnModUninstalledComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnModUninstalledComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnModInstall__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnModInstall__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnModInstalledComplete__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:OnModInstalledComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Like__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/UI_GameSlot.UI_GameSlot_C:Like__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
