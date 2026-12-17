#ifndef UE4SS_SDK_UI_BP_GameOverScreen_HPP
#define UE4SS_SDK_UI_BP_GameOverScreen_HPP

class UUI_BP_GameOverScreen_C : public UGameOverScreenBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UWidgetAnimation* AnimateScreenIn;                                          // 0x0380 (size: 0x8)
    class UUI_BP_FailButton_C* ExitToMainMenu;                                        // 0x0388 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* LoadGameLegend;                          // 0x0390 (size: 0x8)
    class UUI_BP_FailButton_C* LoadSave;                                              // 0x0398 (size: 0x8)
    class UBorder* LoadSaveResultPopup;                                               // 0x03A0 (size: 0x8)
    class UPhoenixTextBlock* LoadSaveResultStr;                                       // 0x03A8 (size: 0x8)
    class UUI_BP_ParallaxWidget_C* menuPopup;                                         // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* MissionTitle;                                            // 0x03B8 (size: 0x8)
    class UWidgetSwitcher* OptionsSwitcher;                                           // 0x03C0 (size: 0x8)
    class UUI_BP_FailButton_C* RestartMission;                                        // 0x03C8 (size: 0x8)
    class UCanvasPanel* SavedGames;                                                   // 0x03D0 (size: 0x8)
    class UUI_BP_LoadMenu_C* SavedGamesMenu;                                          // 0x03D8 (size: 0x8)
    class UPhoenixTextBlock* tryAgainTitle;                                           // 0x03E0 (size: 0x8)
    class UUI_BP_LegendPopout_C* deathToolTip;                                        // 0x03E8 (size: 0x8)
    bool IsLoadingSaveGame;                                                           // 0x03F0 (size: 0x1)
    bool IsInLoadMenu;                                                                // 0x03F1 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void Restart();
    void BndEvt__SavedGamesMenu_K2Node_ComponentBoundEvent_4_OnLoadSave__DelegateSignature(FString Filename, int32 CharacterID);
    void ShowLoadSaveResultPopup(FString ResultMessage, float Duration);
    void BndEvt__LastSave_K2Node_ComponentBoundEvent_2_OnClickEventDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void BndEvt__LoadSave_K2Node_ComponentBoundEvent_1_OnClickEventDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void BndEvt__RestartMission_K2Node_ComponentBoundEvent_0_OnClickEventDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void BndEvt__RestartMission_K2Node_ComponentBoundEvent_3_OnButtonHoverDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void BndEvt__LoadSave_K2Node_ComponentBoundEvent_5_OnButtonHoverDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void BndEvt__ExitToMainMenu_K2Node_ComponentBoundEvent_6_OnButtonHoverDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void Destruct();
    void Construct();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnIntroEnded(const int32 IntroType);
    void CannotAbandonQuest();
    void SetRestartButtonText(FString ButtonText);
    void LoadSaveGameFailed(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_GameOverScreen(int32 EntryPoint);
}; // Size: 0x3F2

#endif
