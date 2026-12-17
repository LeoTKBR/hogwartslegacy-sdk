#ifndef UE4SS_SDK_UI_BP_LoadMenu_HPP
#define UE4SS_SDK_UI_BP_LoadMenu_HPP

class UUI_BP_LoadMenu_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* showDetailsPanel;                                         // 0x0330 (size: 0x8)
    class UUI_BP_LoadSaveDetails_C* detailPanel;                                      // 0x0338 (size: 0x8)
    class UVerticalBox* SaveItems;                                                    // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* Title;                                                   // 0x0348 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox;                            // 0x0350 (size: 0x8)
    bool IsSaveMenu;                                                                  // 0x0358 (size: 0x1)
    FUI_BP_LoadMenu_COnLoadSave OnLoadSave;                                           // 0x0360 (size: 0x10)
    void OnLoadSave(FString Filename, int32 CharacterID);
    int32 CharacterID;                                                                // 0x0370 (size: 0x4)
    int32 DetailsDirection;                                                           // 0x0374 (size: 0x4)
    class UUI_BP_SavedGameButton_C* ClickedLoadButton;                                // 0x0378 (size: 0x8)
    class ULegend* ParentLegend;                                                      // 0x0380 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void OnLoadConfirmPopupClosed(class UPopupScreen* PopupScreen, int32 CompletionActionIndex);
    void MenuButtonUnhovered(class UUI_BP_SavedGameButton_C* Button);
    void MenuButtonHovered(class UUI_BP_SavedGameButton_C* Button);
    void MenuButtonSelected(class UUI_BP_SavedGameButton_C* Button);
    void SetLoadSaveData(int32 CharacterID);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_LoadMenu(int32 EntryPoint);
    void OnLoadSave__DelegateSignature(FString Filename, int32 CharacterID);
}; // Size: 0x388

#endif
