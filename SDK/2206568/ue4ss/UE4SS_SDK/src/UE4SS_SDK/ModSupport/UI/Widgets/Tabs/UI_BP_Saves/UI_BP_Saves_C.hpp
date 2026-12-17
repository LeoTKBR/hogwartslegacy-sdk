#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/ModSupport/UI/Data/E_SaveTabMode/E_SaveTabMode.hpp>
#include <UE4SS_SDK/ModSupport/UI/Widgets/UI_BP_ModSearchParentPage/UI_BP_ModSearchParentPage_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/ModSupport/UIModConfig.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>
#include <UE4SS_SDK/Script/cfcore/Me.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UOverlay;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UScaleBox;
    class UUI_BP_AutoSave_C;
    class UUI_BP_ContentCard_C;
    class UUI_BP_LoadMenu_C;
    class UUI_BP_ModCharacterSelectButton_C;
    class UUI_BP_ModDetails_C;
    class UUI_BP_OfflineMessage_C;
    class UUI_BP_Saves_LeftColumn_C;
    class UUI_BP_Saves_ModCards_C;
    class UUI_BP_Saves_RightColumn_C;
    class UUI_BP_SettingsDropDownButton_C;
    class UWidgetAnimation;

    // Super Size: 0x380
    // Size: 0x518 (unaligned: 0x518, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Saves_C : public WSDK::UUI_BP_ModSearchParentPage_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* Transition_LoadMenu{}; // 0x388
        UUI_BP_Saves_ModCards_C* ActiveCardsList{}; // 0x390
        UPhoenixTextBlock* Header_First{}; // 0x398
        UPhoenixTextBlock* Header_Second{}; // 0x3A0
        UPhoenixTextBlock* Header_Separator{}; // 0x3A8
        UUI_BP_ContentCard_C* InactiveCardPreview{}; // 0x3B0
        UUI_BP_Saves_LeftColumn_C* leftColumn{}; // 0x3B8
        UUI_BP_AutoSave_C* LoadingSpinner{}; // 0x3C0
        UBorder* LoadMenuBorder{}; // 0x3C8
        UOverlay* O_Disclaimer{}; // 0x3D0
        UUI_BP_OfflineMessage_C* OfflineMessage{}; // 0x3D8
        UOverlay* OverlayCards{}; // 0x3E0
        UOverlay* OverlayMainColumns{}; // 0x3E8
        UUI_BP_Saves_RightColumn_C* rightColumn{}; // 0x3F0
        UUI_BP_SettingsDropDownButton_C* SavesSortingDropdown{}; // 0x3F8
        UScaleBox* ScaleBoxDetailsPanel{}; // 0x400
        UPhoenixTextBlock* T_DisclaimerBody{}; // 0x408
        UPhoenixTextBlock* T_DisclaimerTitle{}; // 0x410
        UUI_BP_LoadMenu_C* UI_BP_LoadMenu{}; // 0x418
        UUI_BP_ModDetails_C* UI_BP_ModDetails{}; // 0x420
        bool PromoLoaded{}; // 0x428
        TEnumAsByte<E_SaveTabMode::Type> Mode{}; // 0x429
        bool isInEditingMode{}; // 0x42A
        bool isEditingActiveMods{}; // 0x42B
        bool isModHighlighted{}; // 0x42C
        uint8 padding_1[0x3]{}; // 0x42D
        TArray<int64> InstalledModIds{}; // 0x430
        bool isInCharCreation{}; // 0x440
        uint8 padding_2[0x7]{}; // 0x441
        TArray<EUMGInputAction> AllowedActionsInLoadMenu{}; // 0x448
        FMargin DefaultMainColumnsPosition{}; // 0x458
        FString LoadGameSaveSlot{}; // 0x468
        bool DisplayingLoadSlots{}; // 0x478
        uint8 padding_3[0x7]{}; // 0x479
        TMap<int64, FUIModConfig> LockedRightColumnConfigs{}; // 0x480
        UUI_BP_ModCharacterSelectButton_C* LockedCharacterButton{}; // 0x4D0
        float LoadMenuTransitionSpeed{}; // 0x4D8
        uint8 padding_4[0x4]{}; // 0x4DC
        TArray<FLegendItemData> EmptyLegendArray{}; // 0x4E0
        FVector2D LastKnownCursorPosition{}; // 0x4F0
        int64 MeId{}; // 0x4F8
        bool CanInstallHoveredMod{}; // 0x500
        bool CanUpdateHoveredMod{}; // 0x501
        uint8 padding_5[0x6]{}; // 0x502
        TArray<int64> RepairingModIds{}; // 0x508

        // Functions.
        void WasModDisabled(bool& WasDisabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:WasModDisabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WasDisabled, bool, 0x0)
        }
        void SetLoadMenuVisibility(bool SetVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLoadMenuVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(SetVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AsyncTryInstallMod(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:AsyncTryInstallMod", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleGetModError(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleGetModError", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void TryInstallMod(FCFCoreMod& CFCoreMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:TryInstallMod", 504)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CFCoreMod, FCFCoreMod, 0x0)
        }
        void GetStageButtonHoverLegendItemData(bool IsStaged, int64 modId, TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetStageButtonHoverLegendItemData", 32)
            UE_COPY_PROPERTY_CUSTOM(IsStaged, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x10)
        }
        void TryUpdateMod(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:TryUpdateMod", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleInputUpdate(bool& Processed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleInputUpdate", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Processed, bool, 0x0)
        }
        void HandleInputInstall(bool& Processed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleInputInstall", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Processed, bool, 0x0)
        }
        void HandleGetMeResults(FMe& Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleGetMeResults", 104)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Me, FMe, 0x0)
        }
        void ClosePopupAndSetCursorPositionToLastKnown(UPopupScreen* PopupScreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ClosePopupAndSetCursorPositionToLastKnown", 8)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleInstallProgressPopupCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleInstallProgressPopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void CacheCursorPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:CacheCursorPosition", 0)
            UE_CALL_FUNCTION()
        }
        void RepairWarnings(TArray<int64>& CharacterActiveModIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:RepairWarnings", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterActiveModIds, TArray<int64>, 0x0)
        }
        void RepairErrors(TArray<int64>& CharacterActiveModIds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:RepairErrors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterActiveModIds, TArray<int64>, 0x0)
        }
        void InitiateRepairFlow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:InitiateRepairFlow", 0)
            UE_CALL_FUNCTION()
        }
        void HandleRepairWarningPopupCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleRepairWarningPopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleRepairErrorPopupCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleRepairErrorPopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowRepairWarningPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowRepairWarningPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowRepairErrorPopup(bool HasWarnings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowRepairErrorPopup", 1)
            UE_COPY_PROPERTY_CUSTOM(HasWarnings, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowInstallProgressPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowInstallProgressPopup", 0)
            UE_CALL_FUNCTION()
        }
        void IsEnabledModInstalling(int32 CharacterID, bool& isInstalling)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:IsEnabledModInstalling", 5)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isInstalling, bool, 0x4)
        }
        void HandleCharacterButtonHovered(bool IsCreateNew, bool IsModded, TEnumAsByte<HouseIds> House, int32 SlotNumber, FString& CharacterName, FString& PlayedTime, FString& PlatformSaveTime, FString& CurrentMap, int32 ErrorCount, int32 WarningCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleCharacterButtonHovered", 80)
            UE_COPY_PROPERTY_CUSTOM(IsCreateNew, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsModded, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(House, TEnumAsByte<HouseIds>, 0x2)
            UE_COPY_PROPERTY_CUSTOM(SlotNumber, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayedTime, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PlatformSaveTime, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(CurrentMap, FString, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ErrorCount, int32, 0x48)
            UE_COPY_PROPERTY_CUSTOM(WarningCount, int32, 0x4C)
            UE_CALL_FUNCTION()
        }
        void HandleRepairComplete(bool IsSuccess, int32 AffectedModsCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleRepairComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(IsSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AffectedModsCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleBackConfirmationPopupCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleBackConfirmationPopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleCharacterButtonPressed(bool IsNewCharacter, bool isModdedSlot, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleCharacterButtonPressed", 8)
            UE_COPY_PROPERTY_CUSTOM(IsNewCharacter, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isModdedSlot, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleCopyPopUpCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleCopyPopUpCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandlePlayPopupCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandlePlayPopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleStageButtonUnhovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleStageButtonUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void HandleStageButtonHovered(int64 modId, bool IsStaged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleStageButtonHovered", 9)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsStaged, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetupWidget", 0)
            UE_CALL_FUNCTION()
        }
        void SetAndShowDisclaimer(bool isError, FString& TitleTextKey, FString& BodyTextKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetAndShowDisclaimer", 40)
            UE_COPY_PROPERTY_CUSTOM(isError, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleTextKey, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BodyTextKey, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void CheckDisclaimer(int64 modId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:CheckDisclaimer", 8)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetLoadingWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ResetLoadingWidget", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckIfNonEmptyMod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:CheckIfNonEmptyMod", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IsRootMenuInputAllowed(bool& InputValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:IsRootMenuInputAllowed", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InputValid, bool, 0x0)
        }
        void GetRightColumnModConfigs(TMap<int64, FUIModConfig>& ModConfigs)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetRightColumnModConfigs", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModConfigs, UE_WITH_OUTER(TMap, int64, FUIModConfig), 0x0)
        }
        void ResetLoadMenuState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ResetLoadMenuState", 0)
            UE_CALL_FUNCTION()
        }
        void GetBackLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetBackLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void GetCopyCharacterLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetCopyCharacterLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void GetNewCharacterLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetNewCharacterLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void GetEditMenuLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetEditMenuLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void AddLegendItemsToCurrentMode(TArray<FLegendItemData>& AdditionalLegendItems)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:AddLegendItemsToCurrentMode", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AdditionalLegendItems, TArray<FLegendItemData>, 0x0)
        }
        void SetLegend_LoadMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLegend_LoadMenu", 0)
            UE_CALL_FUNCTION()
        }
        void SetLegend_CopyUnmodded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLegend_CopyUnmodded", 0)
            UE_CALL_FUNCTION()
        }
        void SetLegend_NewCharacter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLegend_NewCharacter", 0)
            UE_CALL_FUNCTION()
        }
        void HasModConfigForCurrentCharacterChanged(bool& changed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HasModConfigForCurrentCharacterChanged", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(changed, bool, 0x0)
        }
        void TryShowBackConfirmationPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:TryShowBackConfirmationPopup", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCopyPopup(bool IsModdedCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowCopyPopup", 1)
            UE_COPY_PROPERTY_CUSTOM(IsModdedCharacter, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveToolTip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:RemoveToolTip", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInstalledModIds()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:UpdateInstalledModIds", 0)
            UE_CALL_FUNCTION()
        }
        void IsModInstalled(int64 modId, bool& Installed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:IsModInstalled", 9)
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Installed, bool, 0x8)
        }
        void ClearStageButtonList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ClearStageButtonList", 0)
            UE_CALL_FUNCTION()
        }
        void SetLegend_Back()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLegend_Back", 0)
            UE_CALL_FUNCTION()
        }
        void SetLegend_EditMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLegend_EditMenu", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:UpdateLegend", 0)
            UE_CALL_FUNCTION()
        }
        void OnModeChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnModeChanged", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUIElementVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:UpdateUIElementVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void GetCurrentCharacterButton(UUI_BP_ModCharacterSelectButton_C*& CurrentModCharacterButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:GetCurrentCharacterButton", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentModCharacterButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
        }
        void SetLegend_Empty()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SetLegend_Empty", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCharacterDetailPanel(bool Show)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowCharacterDetailPanel", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowModConfigForCharacter(int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowModConfigForCharacter", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToAvatarCreator()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ToAvatarCreator", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCreateCharacterMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowCreateCharacterMenu", 0)
            UE_CALL_FUNCTION()
        }
        void ShowEditCharacterMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowEditCharacterMenu", 0)
            UE_CALL_FUNCTION()
        }
        void ShowMainCharacterMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowMainCharacterMenu", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPlayPopup(bool IsNewCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowPlayPopup", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNewCharacter, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCharacterPinState(int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:Toggle Character Pin State", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyChanges()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ApplyChanges", 0)
            UE_CALL_FUNCTION()
        }
        void HandleApplyChangesPopupCompleted(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleApplyChangesPopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowApplyChangesPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:Show Apply Changes Popup", 0)
            UE_CALL_FUNCTION()
        }
        void HasModConfigChanged(int32 CharacterID, bool& changed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HasModConfigChanged", 5)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(changed, bool, 0x4)
        }
        void HandleCharacterDeleted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleCharacterDeleted", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDeletePopupCompleted(UPopupScreen* Popup, int32 Response)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:HandleDeletePopupCompleted", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Response, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowDeletePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ShowDeletePopup", 0)
            UE_CALL_FUNCTION()
        }
        void OnUMGInput(EUMGInputAction InputAction, bool& Processed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnUMGInput", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Processed, bool, 0x1)
        }
        void SwitchToMainCharacterMenu(bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SwitchToMainCharacterMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x0)
        }
        void SwitchToNewCharacterMenu(bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SwitchToNewCharacterMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x0)
        }
        void SwitchToEditMenu(bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:SwitchToEditMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x0)
        }
        void TryPlay(bool SkipRepair)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:TryPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(SkipRepair, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateModdedCharacterFromExistingCharacter(int32 SourceCharacterId, bool& Success, FString& OutNewSlotName, int32& OutNewCharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:CreateModdedCharacterFromExistingCharacter", 28)
            UE_COPY_PROPERTY_CUSTOM(SourceCharacterId, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewSlotName, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewCharacterID, int32, 0x18)
        }
        void UpdateStageButtonList(TMap<int64, FUIModConfig> ModConfig)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:Update Stage Button List", 80)
            UE_COPY_PROPERTY_CUSTOM(ModConfig, TMap<int64, FUIModConfig>, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitCharacterSlotButtons()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:InitCharacterSlotButtons", 0)
            UE_CALL_FUNCTION()
        }
        void StartGameWithCharacter(UUI_BP_ModCharacterSelectButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:StartGameWithCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_ModCharacterSelectButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFullGameNotInstalledPopupClosed_Event(bool continueToGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnFullGameNotInstalledPopupClosed_Event", 1)
            UE_COPY_PROPERTY_CUSTOM(continueToGame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTabShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnTabShown", 0)
            UE_CALL_FUNCTION()
        }
        void OnQueryInstalledModResult()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnQueryInstalledModResult", 0)
            UE_CALL_FUNCTION()
        }
        void OnInstalledModUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnInstalledModUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void OnQueryInstalledModResult_Init()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnQueryInstalledModResult_Init", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Saves_UI_BP_LoadMenu_K2Node_ComponentBoundEvent_0_OnLoadSave__DelegateSignature(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:BndEvt__UI_BP_Saves_UI_BP_LoadMenu_K2Node_ComponentBoundEvent_0_OnLoadSave__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnCFCoreUIError(FCFCoreError CFCoreError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnCFCoreUIError", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CFCoreError.isError, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECFCoreErrorCodes, CFCoreError.code, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FCFCoreApiResponseError, CFCoreError.apiError, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CFCoreError.Description, 0x0, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnGetModInfoByIdFail(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:OnGetModInfoByIdFail", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void DelayedRefreshStatuses()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:DelayedRefreshStatuses", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Saves(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Tabs/UI_BP_Saves.UI_BP_Saves_C:ExecuteUbergraph_UI_BP_Saves", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
