#ifndef UE4SS_SDK_UI_BP_Settings_SaveLoad_HPP
#define UE4SS_SDK_UI_BP_Settings_SaveLoad_HPP

class UUI_BP_Settings_SaveLoad_C : public USaveLoadSettingsWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0410 (size: 0x8)
    class UWidgetAnimation* hideDetails;                                              // 0x0418 (size: 0x8)
    class UWidgetAnimation* showDetails;                                              // 0x0420 (size: 0x8)
    class UWidgetAnimation* ToLoadList;                                               // 0x0428 (size: 0x8)
    class UUI_BP_MenuTextButton_C* button_exit;                                       // 0x0430 (size: 0x8)
    class UUI_BP_MenuTextButton_C* button_exitToMain;                                 // 0x0438 (size: 0x8)
    class UUI_BP_MenuTextButton_C* button_hoverDrone;                                 // 0x0440 (size: 0x8)
    class UUI_BP_MenuTextButton_C* button_load;                                       // 0x0448 (size: 0x8)
    class UUI_BP_MenuTextButton_C* button_restart;                                    // 0x0450 (size: 0x8)
    class UUI_BP_MenuTextButton_C* button_save;                                       // 0x0458 (size: 0x8)
    class UUI_BP_SettingsDetails_C* detailsPanel;                                     // 0x0460 (size: 0x8)
    class UUI_BP_ScrollingTextTestButton_C* scrollingTextTestButton;                  // 0x0468 (size: 0x8)
    TArray<UUI_BP_MenuTextButton_C*> ButtonArray;                                     // 0x0470 (size: 0x10)
    bool isButtonHovered;                                                             // 0x0480 (size: 0x1)
    float CurrentHoverTime;                                                           // 0x0484 (size: 0x4)
    float RequiredHoverTime;                                                          // 0x0488 (size: 0x4)
    bool isDetailsShowing;                                                            // 0x048C (size: 0x1)
    FString HoveredButtonText;                                                        // 0x0490 (size: 0x10)
    FUI_BP_Settings_SaveLoad_CRestartFromLastSaveFail RestartFromLastSaveFail;        // 0x04A0 (size: 0x10)
    void RestartFromLastSaveFail();

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void SequenceEvent__ENTRYPOINTUI_BP_Settings_SaveLoad_0();
    void ResetTooltipShowing();
    void Initialize();
    void InEditorPostConstruct();
    void SetParent(class UUserWidget* Parent);
    void Construct();
    void BndEvt__button_restart_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void BndEvt__button_load_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void BndEvt__button_exitToMain_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void BndEvt__button_exit_K2Node_ComponentBoundEvent_4_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void BndEvt__button_hoverDrone_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void MenuButtonHovered(class UUI_BP_MenuTextButton_C* Button);
    void MenuButtonUnhovered(class UUI_BP_MenuTextButton_C* Button);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BndEvt__UI_BP_Settings_SaveLoad_button_save_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void OnSavePopup(class UPopupScreen* PopupScreen, int32 CompletionActionIndex);
    void OnExitGamePopupClosed(class UPopupScreen* PopupScreen, int32 CompletionActionIndex);
    void OnRestartPopupClosed(class UPopupScreen* PopupScreen, int32 CompletionActionIndex);
    void LoadSaveGameFailed(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_Settings_SaveLoad(int32 EntryPoint);
    void RestartFromLastSaveFail__DelegateSignature();
}; // Size: 0x4B0

#endif
