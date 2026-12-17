#ifndef UE4SS_SDK_UI_BP_SaveMenu_HPP
#define UE4SS_SDK_UI_BP_SaveMenu_HPP

class UUI_BP_SaveMenu_C : public USaveGameWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0338 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton0;                                 // 0x0340 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton1;                                 // 0x0348 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton2;                                 // 0x0350 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton3;                                 // 0x0358 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton4;                                 // 0x0360 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton5;                                 // 0x0368 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton6;                                 // 0x0370 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton7;                                 // 0x0378 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton8;                                 // 0x0380 (size: 0x8)
    class UUI_BP_SavedGameButton_C* SavedGameButton9;                                 // 0x0388 (size: 0x8)
    class UVerticalBox* SaveList;                                                     // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* Title;                                                   // 0x0398 (size: 0x8)
    FUI_BP_SaveMenu_COnGameSaved OnGameSaved;                                         // 0x03A0 (size: 0x10)
    void OnGameSaved();
    class UWidgetAnimation* DetailsAnimation;                                         // 0x03B0 (size: 0x8)
    int32 DetailsDirection;                                                           // 0x03B8 (size: 0x4)
    TArray<UUI_BP_SavedGameButton_C*> buttons;                                        // 0x03C0 (size: 0x10)
    FUI_BP_SaveMenu_COnLegendRequested OnLegendRequested;                             // 0x03D0 (size: 0x10)
    void OnLegendRequested(TArray<FLegendItemData>& LegendData);
    class UUI_BP_SavedGameButton_C* HoveredSlot;                                      // 0x03E0 (size: 0x8)
    FUI_BP_SaveMenu_CStartStopOverwrite StartStopOverwrite;                           // 0x03E8 (size: 0x10)
    void StartStopOverwrite(bool Start, int32 LegendIndex);
    FUI_BP_SaveMenu_CStartStopDelete StartStopDelete;                                 // 0x03F8 (size: 0x10)
    void StartStopDelete(bool Start, int32 LegendIndex);
    FUI_BP_SaveMenu_COnSaveStarted OnSaveStarted;                                     // 0x0408 (size: 0x10)
    void OnSaveStarted();
    FUI_BP_SaveMenu_COnSaveFailed OnSaveFailed;                                       // 0x0418 (size: 0x10)
    void OnSaveFailed();
    class ULegend* ParentLegend;                                                      // 0x0428 (size: 0x8)
    bool AudioIsHoveredSlotInUse;                                                     // 0x0430 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void InitSlotButtons();
    void SaveToSlot(class UUI_BP_SavedGameButton_C* SaveButton);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RefreshButtons(TArray<FSaveGameInfo>& SaveInfo);
    void OverwriteHoveredSave();
    void DeleteHoveredSave();
    void MenuButtonClicked(class UUI_BP_SavedGameButton_C* Button);
    void MenuButtonUnhovered(class UUI_BP_SavedGameButton_C* Button);
    void MenuButtonHovered(class UUI_BP_SavedGameButton_C* Button);
    void MenuButtonReleased(class UUI_BP_SavedGameButton_C* Button);
    void MenuButtonPressed(class UUI_BP_SavedGameButton_C* Button);
    void Construct();
    void RefreshListAfterSave(const TArray<FSaveGameInfo>& SaveData);
    void BlueprintFocusAcquired();
    void Destruct();
    void RefreshListAfterSaveFailed();
    void ExecuteUbergraph_UI_BP_SaveMenu(int32 EntryPoint);
    void OnSaveFailed__DelegateSignature();
    void OnSaveStarted__DelegateSignature();
    void StartStopDelete__DelegateSignature(bool Start, int32 LegendIndex);
    void StartStopOverwrite__DelegateSignature(bool Start, int32 LegendIndex);
    void OnLegendRequested__DelegateSignature(TArray<FLegendItemData>& LegendData);
    void OnGameSaved__DelegateSignature();
}; // Size: 0x431

#endif
