#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SystemMenuWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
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
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UUI_BP_AsyncLoadWrapper_C;
    class UUI_BP_FG_CategoryNavBar_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_LegendItem_C;
    class UUI_BP_Settings_Calibration_C;
    class UUI_BP_Settings_HDRCalibration_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x3D0
    // Size: 0x558 (unaligned: 0x554, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SystemMenu_C : public WSDK::USystemMenuWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3D0
        UWidgetAnimation* ToggleHDRCalibrationScreen{}; // 0x3D8
        UWidgetAnimation* ToggleCalibrationScreen{}; // 0x3E0
        UUI_BP_AsyncLoadWrapper_C* AsyncAccessibility{}; // 0x3E8
        UUI_BP_AsyncLoadWrapper_C* AsyncAudio{}; // 0x3F0
        UUI_BP_AsyncLoadWrapper_C* AsyncConsoleDisplay{}; // 0x3F8
        UUI_BP_AsyncLoadWrapper_C* AsyncDisplay{}; // 0x400
        UUI_BP_AsyncLoadWrapper_C* AsyncGamepadControls{}; // 0x408
        UUI_BP_AsyncLoadWrapper_C* AsyncGameplay{}; // 0x410
        UUI_BP_AsyncLoadWrapper_C* AsyncGraphics{}; // 0x418
        UUI_BP_AsyncLoadWrapper_C* AsyncKeyboardControls{}; // 0x420
        UAsyncWidgetSwitcher* AsyncMenuSwitcher{}; // 0x428
        UUI_BP_AsyncLoadWrapper_C* AsyncUI{}; // 0x430
        UUI_BP_FG_DetailsPanelBack_C* confirmBack{}; // 0x438
        UCanvasPanel* ConfirmGraphicsChangesPopup{}; // 0x440
        UButton* ConfirmPopupClickable{}; // 0x448
        UImage* ConfirmScreenFade{}; // 0x450
        UPhoenixTextBlock* GraphicsAcceptCountdownText{}; // 0x458
        UUI_BP_FG_CategoryNavBar_C* navBar{}; // 0x460
        UUI_BP_Settings_Calibration_C* page_Calibration{}; // 0x468
        UUI_BP_Settings_HDRCalibration_C* Page_HDRCalibration{}; // 0x470
        UPhoenixTextBlock* popupBody{}; // 0x478
        UUI_BP_LegendItem_C* popupLegendItem_Accept{}; // 0x480
        UUI_BP_LegendItem_C* popupLegendItem_Cancel{}; // 0x488
        UPhoenixTextBlock* PopupTitle{}; // 0x490
        UBorder* settingsBorder{}; // 0x498
        UImage* SettingsPageIcon{}; // 0x4A0
        UPhoenixTextBlock* settingsTitle{}; // 0x4A8
        UUserWidget* MainMenu{}; // 0x4B0
        int32 PageIndex{}; // 0x4B8
        bool isInCalibration{}; // 0x4BC
        bool IsInHDRCalibration{}; // 0x4BD
        bool InAcceptGraphicsChangeMode{}; // 0x4BE
        uint8 padding_1[0x1]{}; // 0x4BF
        float AcceptTimeRemaining{}; // 0x4C0
        bool RequiresConfirm{}; // 0x4C4
        uint8 padding_2[0x3]{}; // 0x4C5
        float MinFOVOffset_Console{}; // 0x4C8
        float MaxFOVOffset_Console{}; // 0x4CC
        float MinFOVOffset_PC{}; // 0x4D0
        float MaxFOVOffset_PC{}; // 0x4D4
        TArray<float> DynamicRanges{}; // 0x4D8
        FString CurrentPlatform{}; // 0x4E8
        bool InPageTransition{}; // 0x4F8
        uint8 padding_3[0x7]{}; // 0x4F9
        TArray<FString> MenuTitles{}; // 0x500
        TArray<FText> Categories{}; // 0x510
        FMulticastScriptDelegate BackOutPromptConfirmed{}; // 0x520
        int32 CategoryIndexToGoAfterConfirm{}; // 0x530
        uint8 padding_4[0x4]{}; // 0x534
        FMulticastScriptDelegate HDRScreenToggled{}; // 0x538
        ULegend* ParentLegend{}; // 0x548
        int32 HoveredNavBarIndex{}; // 0x550

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool SettingsNeedExitConfirmed(FString& OutConfirmTitle, FString& OutConfirmDesc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:SettingsNeedExitConfirmed", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConfirmTitle, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutConfirmDesc, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void FilterTabsByPlatform()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:FilterTabsByPlatform", 0)
            UE_CALL_FUNCTION()
        }
        void RequestExitFromTab(FString& PopupTitle, FString& PopupDesc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:RequestExitFromTab", 32)
            UE_COPY_PROPERTY_CUSTOM(PopupTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PopupDesc, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void IsOnKeyMappingTab(bool& IsOnKeyMappingTab, bool& HasUnboundActions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:IsOnKeyMappingTab", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsOnKeyMappingTab, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HasUnboundActions, bool, 0x1)
        }
        void ChangeKeyboardControlTab()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ChangeKeyboardControlTab", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeControlTab(int32 Direction, bool& Handled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:Change Control Tab", 5)
            UE_COPY_PROPERTY_CUSTOM(Direction, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handled, bool, 0x4)
        }
        void DismissConfirmationDialog(bool Accepted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:DismissConfirmationDialog", 1)
            UE_COPY_PROPERTY_CUSTOM(Accepted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetMenuTitle(int32 PageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:SetMenuTitle", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentLegend(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:SetCurrentLegend", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void IsOnPc(bool& IsOnPc)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:IsOnPc", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsOnPc, bool, 0x0)
        }
        void ToggleAcceptGraphicsChangeMode(bool NewAcceptMode, float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:Toggle Accept Graphics Change Mode", 8)
            UE_COPY_PROPERTY_CUSTOM(NewAcceptMode, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void GoToCategoryPage(int32 NewPageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:GoToCategoryPage", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CategorySwitch(int32 NewIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:CategorySwitch", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplaySaveGames()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:DisplaySaveGames", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__AsyncDisplaySettings_K2Node_ComponentBoundEvent_0_AsyncWrapperChildReadyEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BndEvt__AsyncDisplaySettings_K2Node_ComponentBoundEvent_0_AsyncWrapperChildReadyEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowConfirmDialog(float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnShowConfirmDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnShowCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SystemMenu_AsyncConsoleDisplay_K2Node_ComponentBoundEvent_1_AsyncWrapperChildReadyEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BndEvt__UI_BP_SystemMenu_AsyncConsoleDisplay_K2Node_ComponentBoundEvent_1_AsyncWrapperChildReadyEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnShowCalibration_Console()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnShowCalibration_Console", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowHDRCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnShowHDRCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void OnShowHDRCalibration_Console()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnShowHDRCalibration_Console", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SystemMenu_navBar_K2Node_ComponentBoundEvent_2_HoveredCategory__DelegateSignature(int32 ButtonIndex, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BndEvt__UI_BP_SystemMenu_navBar_K2Node_ComponentBoundEvent_2_HoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void GoToPage(TArray<FString>& DestinationStack)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:GoToPage", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestinationStack, TArray<FString>, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BndEvt__KeepFocusOnMe_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BndEvt__KeepFocusOnMe_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SystemMenu_AsyncGameplay_K2Node_ComponentBoundEvent_2_AsyncWrapperChildReadyEvent__DelegateSignature(UUserWidget* ChildObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BndEvt__UI_BP_SystemMenu_AsyncGameplay_K2Node_ComponentBoundEvent_2_AsyncWrapperChildReadyEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(ChildObject, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldEnd(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnLegendItemHoldEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ConfirmPageUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ConfirmPageUp", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmPageDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ConfirmPageDown", 0)
            UE_CALL_FUNCTION()
        }
        void ConfirmBackOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ConfirmBackOut", 0)
            UE_CALL_FUNCTION()
        }
        void ExitPopupDismissed(UPopupScreen* Popup, int32 ResultIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ExitPopupDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResultIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void LeaveFromPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:LeaveFromPage", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SystemMenu_navBar_K2Node_ComponentBoundEvent_3_ChangedCategory__DelegateSignature(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BndEvt__UI_BP_SystemMenu_navBar_K2Node_ComponentBoundEvent_3_ChangedCategory__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActiveWidgetDisplayable(UUserWidget* ActiveWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ActiveWidgetDisplayable", 8)
            UE_COPY_PROPERTY_CUSTOM(ActiveWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void NewLegendRequested(TArray<FLegendItemData>& NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:NewLegendRequested", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewLegend, TArray<FLegendItemData>, 0x0)
        }
        void ExecuteUbergraph_UI_BP_SystemMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:ExecuteUbergraph_UI_BP_SystemMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HDRScreenToggled__DelegateSignature(bool IsShown)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:HDRScreenToggled__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsShown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BackOutPromptConfirmed__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SystemMenu.UI_BP_SystemMenu_C:BackOutPromptConfirmed__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
