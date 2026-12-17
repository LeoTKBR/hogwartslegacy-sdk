#ifndef UE4SS_SDK_UI_BP_SavedGameButton_HPP
#define UE4SS_SDK_UI_BP_SavedGameButton_HPP

class UUI_BP_SavedGameButton_C : public USavedGameButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnHover;                                                  // 0x0330 (size: 0x8)
    class UWidgetAnimation* ShowHighlight;                                            // 0x0338 (size: 0x8)
    class UHorizontalBox* ContentsBox;                                                // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* dateText;                                                // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* EmptySlotText;                                           // 0x0350 (size: 0x8)
    class UImage* goldleafBorder;                                                     // 0x0358 (size: 0x8)
    class UImage* highlight;                                                          // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* MissionNameText;                                         // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* placeText;                                               // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* PlayTimeText;                                            // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* SaveTypeText;                                            // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* SaveVersionText;                                         // 0x0388 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0390 (size: 0x8)
    FUI_BP_SavedGameButton_COnSavedButtonClicked OnSavedButtonClicked;                // 0x0398 (size: 0x10)
    void OnSavedButtonClicked(class UUI_BP_SavedGameButton_C* SelectedButton);
    FUI_BP_SavedGameButton_COnSavedButtonHover OnSavedButtonHover;                    // 0x03A8 (size: 0x10)
    void OnSavedButtonHover(class UUI_BP_SavedGameButton_C* Button);
    FUI_BP_SavedGameButton_COnSavedButtonUnhover OnSavedButtonUnhover;                // 0x03B8 (size: 0x10)
    void OnSavedButtonUnhover(class UUI_BP_SavedGameButton_C* Button);
    FString buttonImage;                                                              // 0x03C8 (size: 0x10)
    FString SaveFileName;                                                             // 0x03D8 (size: 0x10)
    FString SaveType;                                                                 // 0x03E8 (size: 0x10)
    FSaveGameInfo SaveInfo;                                                           // 0x03F8 (size: 0x78)
    FUI_BP_SavedGameButton_COnSavedButtonPressed OnSavedButtonPressed;                // 0x0470 (size: 0x10)
    void OnSavedButtonPressed(class UUI_BP_SavedGameButton_C* Button);
    FUI_BP_SavedGameButton_COnSavedButtonReleased OnSavedButtonReleased;              // 0x0480 (size: 0x10)
    void OnSavedButtonReleased(class UUI_BP_SavedGameButton_C* Button);

    void IsIntroSave(bool& bIsIntroSave);
    void SelectTitleText(FString MissionName, FString LocationName, FString FallbackKey, FString& TitleText);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void GetFileName(FString& Filename);
    void setButtonData(FSaveGameInfo SaveGameInfo);
    void BndEvt__theButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__theButton_K2Node_ComponentBoundEvent_42_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__theButton_K2Node_ComponentBoundEvent_53_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_SavedGameButton_theButton_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature();
    void BndEvt__UI_BP_SavedGameButton_theButton_K2Node_ComponentBoundEvent_2_OnButtonReleasedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_SavedGameButton(int32 EntryPoint);
    void OnSavedButtonReleased__DelegateSignature(class UUI_BP_SavedGameButton_C* Button);
    void OnSavedButtonPressed__DelegateSignature(class UUI_BP_SavedGameButton_C* Button);
    void OnSavedButtonUnhover__DelegateSignature(class UUI_BP_SavedGameButton_C* Button);
    void OnSavedButtonHover__DelegateSignature(class UUI_BP_SavedGameButton_C* Button);
    void OnSavedButtonClicked__DelegateSignature(class UUI_BP_SavedGameButton_C* SelectedButton);
}; // Size: 0x490

#endif
