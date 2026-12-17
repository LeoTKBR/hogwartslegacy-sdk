#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SystemMenuWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAsyncWidgetSwitcher;
    class UBorder;
    class UButton;
    class UCanvasPanel;
    class UIconButtonWidget;
    class UImage;
    class ULegend;
    class ULegendItem;
    class UObject;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UUI_BP_AsyncLoadWrapper_C;
    class UUI_BP_FG_CategoryNavBar_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_LegendItem_C;
    class UUI_BP_LoadMenu_C;
    class UUI_BP_SaveMenu_C;
    class UUI_BP_Settings_Calibration_C;
    class UUI_BP_Settings_HDRCalibration_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x3D0
    // Size: 0x590 (unaligned: 0x58C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_SettingsScreen_C : public WSDK::USystemMenuWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3D0
        UWidgetAnimation* ToggleHDRCalibrationScreen{}; // 0x3D8
        UWidgetAnimation* ToggleSaveList{}; // 0x3E0
        UWidgetAnimation* IntroAnim{}; // 0x3E8
        UWidgetAnimation* ToggleCalibrationScreen{}; // 0x3F0
        UWidgetAnimation* ToggleLoadList{}; // 0x3F8
        UUI_BP_AsyncLoadWrapper_C* AsyncAccessibility{}; // 0x400
        UUI_BP_AsyncLoadWrapper_C* AsyncAudio{}; // 0x408
        UUI_BP_AsyncLoadWrapper_C* AsyncConsoleDisplay{}; // 0x410
        UUI_BP_AsyncLoadWrapper_C* AsyncDisplay{}; // 0x418
        UUI_BP_AsyncLoadWrapper_C* AsyncGamepadControls{}; // 0x420
        UUI_BP_AsyncLoadWrapper_C* AsyncGameplay{}; // 0x428
        UUI_BP_AsyncLoadWrapper_C* AsyncGraphics{}; // 0x430
        UUI_BP_AsyncLoadWrapper_C* AsyncKeyboardControls{}; // 0x438
        UAsyncWidgetSwitcher* AsyncMenuSwitcher{}; // 0x440
        UUI_BP_AsyncLoadWrapper_C* AsyncSaveLoad{}; // 0x448
        UUI_BP_AsyncLoadWrapper_C* AsyncUI{}; // 0x450
        UUI_BP_FG_CategoryNavBar_C* categoryNavBar{}; // 0x458
        UCanvasPanel* ConfirmGraphicsChangesPopup{}; // 0x460
        UButton* ConfirmPopupClickable{}; // 0x468
        UImage* ConfirmScreenFade{}; // 0x470
        UPhoenixTextBlock* GraphicsAcceptCountdownText{}; // 0x478
        UBorder* LoadSaveResultPopup{}; // 0x480
        UPhoenixTextBlock* LoadSaveResultStr{}; // 0x488
        UUI_BP_Settings_Calibration_C* page_Calibration{}; // 0x490
        UUI_BP_Settings_HDRCalibration_C* Page_HDRCalibration{}; // 0x498
        UUI_BP_LoadMenu_C* page_LoadGame{}; // 0x4A0
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x4A8
        UPhoenixTextBlock* popupBody{}; // 0x4B0
        UUI_BP_LegendItem_C* popupLegendItem_Accept{}; // 0x4B8
        UUI_BP_LegendItem_C* popupLegendItem_Cancel{}; // 0x4C0
        UPhoenixTextBlock* PopupTitle{}; // 0x4C8
        UBorder* settingsBorder{}; // 0x4D0
        UImage* SettingsPageIcon{}; // 0x4D8
        UPhoenixTextBlock* settingsTitle{}; // 0x4E0
        UUI_BP_SaveMenu_C* UI_BP_SaveMenu{}; // 0x4E8
        bool IsInLoadMenu{}; // 0x4F0
        uint8 padding_1[0x7]{}; // 0x4F1
        UUserWidget* MainMenu{}; // 0x4F8
        bool isInCalibration{}; // 0x500
        bool IsInHDRCalibration{}; // 0x501
        bool InAcceptGraphicsChangeMode{}; // 0x502
        uint8 padding_2[0x1]{}; // 0x503
        float AcceptTimeRemaining{}; // 0x504
        bool RequiresConfirm{}; // 0x508
        bool HideSaveLoadPage{}; // 0x509
        uint8 padding_3[0x2]{}; // 0x50A
        float MinFOVOffset_Console{}; // 0x50C
        float MaxFOVOffset_Console{}; // 0x510
        float MinFOVOffset_PC{}; // 0x514
        float MaxFOVOffset_PC{}; // 0x518
        uint8 padding_4[0x4]{}; // 0x51C
        TArray<float> DynamicRanges{}; // 0x520
        FString CurrentPlatform{}; // 0x530
        bool InPageTransition{}; // 0x540
        bool IsLoadingSaveGame{}; // 0x541
        uint8 padding_5[0x6]{}; // 0x542
        TArray<FString> MenuTitles{}; // 0x548
        TArray<FText> Categories{}; // 0x558
        bool IsInSaveMenu{}; // 0x568
        uint8 padding_6[0x7]{}; // 0x569
        FDateTime LastSaveStartTime{}; // 0x570
        float MinActiveSaveBannerDuration{}; // 0x578
        int32 CategoryIndexToGoAfterConfirm{}; // 0x57C
        ULegend* ParentLegend{}; // 0x580
        int32 HoveredNavBarIndex{}; // 0x588

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        void SetParentLegend(ULegend* Legend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:SetParentLegend", 8)
            UE_COPY_PROPERTY_CUSTOM(Legend, ULegend*, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool SettingsNeedExitConfirmed(FString& OutConfirmTitle, FString& OutConfirmDesc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:SettingsNeedExitConfirmed", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConfirmTitle, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConfirmDesc, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void RequestExitFromTab(FString& PopupTitle, FString& PopupDesc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:RequestExitFromTab", 32)
            UE_COPY_PROPERTY_CUSTOM(PopupTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PopupDesc, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void IsOnKeyMappingTab(bool& IsOnKeyMappingTab, bool& HasUnboundActions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:IsOnKeyMappingTab", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsOnKeyMappingTab, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HasUnboundActions, bool, 0x1)
        }
        void InitLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:InitLegend", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeKeyboardControlTab()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ChangeKeyboardControlTab", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeControlTab(int32 Direction, bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:Change Control Tab", 5)
            UE_COPY_PROPERTY_CUSTOM(Direction, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x4)
        }
        void DismissConfirmationDialog(bool Accepted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:DismissConfirmationDialog", 1)
            UE_COPY_PROPERTY_CUSTOM(Accepted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetMenuTitle(int32 PageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:SetMenuTitle", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentLegend(TArray<FLegendItemData>& CurrentPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:SetCurrentLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentPage, TArray<FLegendItemData>, 0x0)
        }
        void IsOnPc(bool& IsOnPc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:IsOnPc", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsOnPc, bool, 0x0)
        }
        void ToggleSaveLoadPage(bool HideSaveLoad)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ToggleSaveLoadPage", 1)
            UE_COPY_PROPERTY_CUSTOM(HideSaveLoad, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleAcceptGraphicsChangeMode(bool NewAcceptMode, float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ToggleAcceptGraphicsChangeMode", 8)
            UE_COPY_PROPERTY_CUSTOM(NewAcceptMode, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void CategorySwitch(int32 NewIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:CategorySwitch", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplaySaveGames()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:DisplaySaveGames", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnShowCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowLoadList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnShowLoadList", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__AsyncSaveLoad_K2Node_ComponentBoundEvent_3_AsyncWrapperEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__AsyncSaveLoad_K2Node_ComponentBoundEvent_3_AsyncWrapperEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveButtonClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnSaveButtonClicked", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_AsyncConsoleDisplay_K2Node_ComponentBoundEvent_8_AsyncWrapperChildReadyEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_AsyncConsoleDisplay_K2Node_ComponentBoundEvent_8_AsyncWrapperChildReadyEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowCalibration_Console()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnShowCalibration_Console", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowHDRCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnShowHDRCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowHDRCalibration_Console()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnShowHDRCalibration_Console", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_AsyncAudio_K2Node_ComponentBoundEvent_10_AsyncWrapperChildReadyEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_AsyncAudio_K2Node_ComponentBoundEvent_10_AsyncWrapperChildReadyEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRestartFromLastSaveFail()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnRestartFromLastSaveFail", 0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void GoToPage(TArray<FString>& DestinationStack)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:GoToPage", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationStack, TArray<FString>, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__KeepFocusOnMe_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__KeepFocusOnMe_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ShowLoadSaveResultPopup(FString& ResultMessage, float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ShowLoadSaveResultPopup", 20)
            UE_COPY_PROPERTY_CUSTOM(ResultMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void BndEvt__page_LoadGame_K2Node_ComponentBoundEvent_2_OnLoadSave__DelegateSignature(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__page_LoadGame_K2Node_ComponentBoundEvent_2_OnLoadSave__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnShowConfirmDialog(float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnShowConfirmDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_categoryNavBar_K2Node_ComponentBoundEvent_3_ChangedCategory__DelegateSignature(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_categoryNavBar_K2Node_ComponentBoundEvent_3_ChangedCategory__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldEnd(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnLegendItemHoldEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_6_StartStopDelete__DelegateSignature(bool Start, int32 LegendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_6_StartStopDelete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Start, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LegendIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_1_StartStopOverwrite__DelegateSignature(bool Start, int32 LegendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_1_StartStopOverwrite__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Start, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LegendIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_0_OnGameSaved__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_0_OnGameSaved__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_4_OnSaveStarted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_4_OnSaveStarted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_5_OnSaveFailed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_5_OnSaveFailed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__AsyncDisplaySettings_K2Node_ComponentBoundEvent_0_AsyncWrapperChildReadyEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__AsyncDisplaySettings_K2Node_ComponentBoundEvent_0_AsyncWrapperChildReadyEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ConfirmPageUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ConfirmPageUp", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmPageDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ConfirmPageDown", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmBackOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ConfirmBackOut", 0)
            UE_CALL_FUNCTION()
        }
        void ExitPopupDismissed(UPopupScreen* Popup, int32 ResultIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ExitPopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResultIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void LeaveFromPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:LeaveFromPage", 0)
            UE_CALL_FUNCTION()
        }
        void ActiveWidgetDisplayable(UUserWidget* ActiveWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ActiveWidgetDisplayable", 8)
            UE_COPY_PROPERTY_CUSTOM(ActiveWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FG_SettingsScreen_categoryNavBar_K2Node_ComponentBoundEvent_8_HoveredCategory__DelegateSignature(int32 ButtonIndex, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:BndEvt__UI_BP_FG_SettingsScreen_categoryNavBar_K2Node_ComponentBoundEvent_8_HoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadSaveGameFailed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:LoadSaveGameFailed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_SettingsScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Settings/UI_BP_FG_SettingsScreen.UI_BP_FG_SettingsScreen_C:ExecuteUbergraph_UI_BP_FG_SettingsScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
